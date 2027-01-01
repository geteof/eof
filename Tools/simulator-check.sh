#!/bin/bash
# Installs a Debug build on a simulator, runs the Debug launch checks (App/Sources/DebugFeedbackCheck.swift,
# App/Sources/DebugLaunch.swift) and saves their reports and screenshots.
# Usage: Tools/simulator-check.sh <derived data> <output folder>
set -u
dd="$1"
out="$2"
mkdir -p "$out"
app=$(find "$dd/Build/Products" -maxdepth 2 -name EOF.app | head -1)
bid=moe.luoling.eof

udid=$(xcrun simctl list devices available -j | python3 -c '
import json, sys
devices = [d for runtime, list in json.load(sys.stdin)["devices"].items() if "iOS" in runtime for d in list]
phones = [d for d in devices if d["name"].startswith("iPhone") and "Pro" in d["name"] and "Max" not in d["name"]] or [d for d in devices if d["name"].startswith("iPhone")]
print(phones[-1]["udid"])')
xcrun simctl list devices | grep "$udid" | tee "$out/device.txt"
xcrun simctl boot "$udid"
xcrun simctl bootstatus "$udid" -b > /dev/null
xcrun simctl install "$udid" "$app"
docs="$(xcrun simctl get_app_container "$udid" "$bid" data)/Documents"
mkdir -p "$docs"
cp -R Samples/* "$docs/"

run() { # name, seconds, arguments…
  local name="$1" wait="$2"
  shift 2
  xcrun simctl terminate "$udid" "$bid" 2> /dev/null
  xcrun simctl launch "$udid" "$bid" "$@" > /dev/null
  sleep "$wait"
  xcrun simctl io "$udid" screenshot "$out/$name.png" > /dev/null 2>&1
}

# Waits for a check's report instead of a fixed time: a slow runner can take several seconds
# longer to launch, and a fixed wait then reads no report, or the previous run's.
await_report() { # file, seconds
  local waited=0
  while [ ! -s "$docs/$1" ] && [ "$waited" -lt "$2" ]; do sleep 1; waited=$((waited + 1)); done
  cp "$docs/$1" "$out/" 2> /dev/null
}
rm -f "$docs"/preview.txt "$docs"/crashwrite.txt "$docs"/crash.txt

xcrun simctl ui "$udid" appearance light
run 01-feedbackcheck 30 -open life/life.html -feedbackcheck
cp "$docs/feedback.txt" "$out/" 2> /dev/null
run 02-restore-early 1.5 -restorecheck
sleep 14
xcrun simctl io "$udid" screenshot "$out/03-restore-done.png" > /dev/null 2>&1
cp "$docs/restore.txt" "$out/" 2> /dev/null
run 04-script-prompt 8 -open life/life.html -preview
# A single-file web app that uses storage, IndexedDB and the history API at start: blank before.
run 04b-html-app 9 -open web/app.html -preview -previewJS YES -previewcheck
await_report preview.txt 30
run 05-settings-light 8 -settings
xcrun simctl ui "$udid" appearance dark
run 06-settings-dark 8 -settings
xcrun simctl ui "$udid" appearance light
run 07-close-prompt 8 -closeprompt
# Edits with autosave off survive a crash: type, kill the app, relaunch.
run 08-crash-write 10 -open project/src/app.js -crashwrite
# The app kills itself right after writing this report, as a crash would.
await_report crashwrite.txt 40
run 09-crash-restore 12 -crashrestore
await_report crash.txt 40
run 10-short-file 6 -open project/src/app.js -selftest
cp "$docs/selftest.txt" "$out/" 2> /dev/null
xcrun simctl terminate "$udid" "$bid" 2> /dev/null

xcrun simctl shutdown "$udid" 2> /dev/null

# Settings on an iPad as well: its sheet is shorter for its width than a phone's screen.
ipad=$(xcrun simctl list devices available -j | python3 -c '
import json, sys
devices = [d for runtime, list in json.load(sys.stdin)["devices"].items() if "iOS" in runtime for d in list]
pads = [d for d in devices if d["name"].startswith("iPad")]
print(pads[-1]["udid"] if pads else "")')
if [ -n "$ipad" ]; then
  udid="$ipad"
  xcrun simctl list devices | grep "$udid" >> "$out/device.txt"
  xcrun simctl boot "$udid"
  xcrun simctl bootstatus "$udid" -b > /dev/null
  xcrun simctl install "$udid" "$app"
  docs="$(xcrun simctl get_app_container "$udid" "$bid" data)/Documents"
  mkdir -p "$docs"
  cp -R Samples/* "$docs/"
  xcrun simctl ui "$udid" appearance dark
  run 11-ipad-settings-dark 10 -settings
  xcrun simctl terminate "$udid" "$bid" 2> /dev/null
  xcrun simctl shutdown "$udid" 2> /dev/null
fi

for f in "$out"/*.txt; do echo "== $f"; cat "$f"; echo; done
grep -q "RESULT ALL PASSED" "$out/feedback.txt" && grep -q "RESULT ALL PASSED" "$out/restore.txt" \
  && grep -q "RESULT ALL PASSED" "$out/crashwrite.txt" && grep -q "RESULT ALL PASSED" "$out/crash.txt" \
  && grep -q "RESULT ALL PASSED" "$out/preview.txt"
