import Base

public class Session: Object {
    public func create() -> Window {
        let window = Window()

        windows[Guid()] = window
        return window
    }

    var windows: [Guid: Window] = [:]

    private var session = Raw.Session()

    public func quit() {

    }

    public func removeChild() {

    }
}
