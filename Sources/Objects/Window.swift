import Base

public class Window: Host {
    private var rawWindow: Base.Window
    private var guid: Guid
    private var host: Host

    public init(host: Host, guid: Guid, title: String = "Window") {
        rawWindow = Base.Window(title)
        self.guid = guid
        self.host = host
    }

    public override func update() {
        host.removeWindow(target: guid)
    }
}
