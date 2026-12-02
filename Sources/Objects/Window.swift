import Base

public class Window: Updatable {
    var rawWindow: RawWindow

    public init(title: String, x: Int32, y: Int32, width: Int32, height: Int32) {
        rawWindow = RawWindow(title, x, y, width, height)
    }

    public func update() {

    }
}
