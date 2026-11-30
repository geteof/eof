#include "eof_grammar_tables.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#if defined(__APPLE__)
#include <CoreFoundation/CoreFoundation.h>
#include <compression.h>
#endif

/// The resource's bytes: on Apple platforms from the main bundle, elsewhere (host tests) from
/// $EOF_GRAMMAR_DIR/<name>.grammar, which the test has already inflated.
static uint8_t *read_resource(const char *name, size_t *length) {
  char path[4096];
#if defined(__APPLE__)
  CFStringRef cfName = CFStringCreateWithCString(NULL, name, kCFStringEncodingUTF8);
  CFURLRef url = CFBundleCopyResourceURL(CFBundleGetMainBundle(), cfName, CFSTR("grammar"), CFSTR("Grammars"));
  if (!url) url = CFBundleCopyResourceURL(CFBundleGetMainBundle(), cfName, CFSTR("grammar"), NULL);
  CFRelease(cfName);
  if (!url) return NULL;
  Boolean ok = CFURLGetFileSystemRepresentation(url, true, (UInt8 *)path, sizeof(path));
  CFRelease(url);
  if (!ok) return NULL;
#else
  const char *dir = getenv("EOF_GRAMMAR_DIR");
  if (!dir) return NULL;
  snprintf(path, sizeof(path), "%s/%s.grammar", dir, name);
#endif
  FILE *file = fopen(path, "rb");
  if (!file) return NULL;
  fseek(file, 0, SEEK_END);
  long size = ftell(file);
  fseek(file, 0, SEEK_SET);
  uint8_t *bytes = size > 8 ? malloc((size_t)size) : NULL;
  if (bytes && fread(bytes, 1, (size_t)size, file) != (size_t)size) {
    free(bytes);
    bytes = NULL;
  }
  fclose(file);
  *length = (size_t)size;
  return bytes;
}

/// The blob inside a .grammar file. Takes ownership of `packed`.
static uint8_t *unpack(uint8_t *packed, size_t length, uint64_t *raw_length) {
#if defined(__APPLE__)
  memcpy(raw_length, packed, 8);
  uint8_t *raw = *raw_length > 8 && *raw_length < ((uint64_t)1 << 32) ? malloc(*raw_length) : NULL;
  if (raw && compression_decode_buffer(raw, *raw_length, packed + 8, length - 8, NULL, COMPRESSION_ZLIB) != *raw_length) {
    free(raw);
    raw = NULL;
  }
  free(packed);
  return raw;
#else
  // Host tests hand over the blob already inflated.
  *raw_length = length;
  return packed;
#endif
}

const uint8_t *eof_grammar_tables(const char *name, uint32_t table_count) {
  size_t length = 0;
  uint8_t *packed = read_resource(name, &length);
  if (!packed) return NULL;
  uint64_t raw_length = 0;
  uint8_t *raw = unpack(packed, length, &raw_length);
  if (!raw) return NULL;
  uint32_t count = 0;
  if (raw_length >= 8 + 16 * (uint64_t)table_count) memcpy(&count, raw + 4, 4);
  if (memcmp(raw, "EOFG", 4) != 0 || count != table_count) {
    free(raw);
    return NULL;
  }
  // Every table must lie inside the blob.
  for (uint32_t i = 0; i < count; i++) {
    uint64_t entry[2];
    memcpy(entry, raw + 8 + 16 * i, 16);
    if (entry[0] % 16 != 0 || entry[0] > raw_length || entry[1] > raw_length - entry[0]) {
      free(raw);
      return NULL;
    }
  }
  return raw;
}
