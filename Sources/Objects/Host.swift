public class Host: Object, Updatable {
    public init() {}

    public func createWindow() {
        let guid = Guid()
        let window = Window(host: self, guid: guid)
        windows[guid] = window
    }

    public func update() {
        for window in windows.values {
            window.update()
        }
    }

    public func quit() {
        windows.removeAll()
    }

    public func removeWindow(target: Guid) {
        windows.removeValue(forKey: target)
    }

    private var windows: [Guid: Window] = [:]
}
