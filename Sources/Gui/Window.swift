import Hierarchy
import Media

public class Window: Object {
    public required init(host: Host, guid: Guid) {
        frame = Frame("Window")
        renderer = Renderer(&frame)

        super.init(host: host, guid: guid)
    }

    public override func update() {

    }

    private var frame: Frame
    private var renderer: Renderer
}
