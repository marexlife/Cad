import Base

public class Window: Updatable {
    var rawWindow: RawWindow

    public init(title: String, width: Int32, height: Int32) {
        rawWindow = RawWindow(title, width, height)
    }

    public func update(parent: Parent) {
        rawWindow.update()

        if rawWindow.getIsQuitRequested() {
            parent.quit()
        }
    }
}
