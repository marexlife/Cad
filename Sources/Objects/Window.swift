import Hierarchy
import Media

public class Window {
    public init() {
        rawWindow = Media.Window(windowName)
    }

    public func update() {
    }

    private var rawWindow: Media.Window
    private let windowName = "Window"
}
