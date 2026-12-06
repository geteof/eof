import SwiftUI
import UniformTypeIdentifiers

/// Files dropped on the editor area open in this window. The target appears only while a file is
/// dragged over it. The editor itself takes no drops, so a file is never pasted into the text.
/// Dropping at the side of the screen instead opens a window of its own, in the system's Split View.
struct EditorDropZone: ViewModifier {
    @EnvironmentObject private var model: AppModel
    @EnvironmentObject private var window: WindowState
    @State private var isTargeted = false

    func body(content: Content) -> some View {
        content
            .overlay {
                if isTargeted {
                    target
                        .transition(.opacity)
                }
            }
            .onDrop(of: FileDrag.droppableTypes, delegate: Delegate(isTargeted: $isTargeted) { providers in
                FileDrag.open(providers, model: model, window: window)
            })
            .animation(.easeOut(duration: 0.15), value: isTargeted)
    }

    private var target: some View {
        RoundedRectangle(cornerRadius: 18, style: .continuous)
            .fill(Color.accentColor.opacity(0.22))
            .overlay {
                RoundedRectangle(cornerRadius: 18, style: .continuous)
                    .strokeBorder(Color.accentColor.opacity(0.9), lineWidth: 2)
            }
            .overlay {
                Label(String(localized: "Open Here"), systemImage: "doc.text")
                    .font(.headline)
                    .foregroundStyle(.tint)
            }
            .padding(16)
            .background(.ultraThinMaterial)
            .allowsHitTesting(false)
    }

    private struct Delegate: DropDelegate {
        @Binding var isTargeted: Bool
        let perform: ([NSItemProvider]) -> Void

        func validateDrop(info: DropInfo) -> Bool {
            FileDrag.canOpen(info.itemProviders(for: FileDrag.droppableTypes))
        }

        func dropEntered(info: DropInfo) {
            isTargeted = true
        }

        func dropUpdated(info: DropInfo) -> DropProposal? {
            DropProposal(operation: .copy)
        }

        func dropExited(info: DropInfo) {
            isTargeted = false
        }

        func performDrop(info: DropInfo) -> Bool {
            isTargeted = false
            perform(info.itemProviders(for: FileDrag.droppableTypes))
            return true
        }
    }
}
