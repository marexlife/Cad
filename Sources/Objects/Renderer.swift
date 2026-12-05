import Hierarchy
import Media

public class Renderer {
    private var rawRenderer: Media.Renderer

    public init(window: inout Media.Window) {
        rawRenderer = Media.Renderer(&window)
    }

    public func update() {

    }
}
