import Base

public class Renderer: Updatable {
    private var rawRenderer: Media.Renderer

    public init(window: inout Media.Window) {
        rawRenderer = Media.Renderer(&window)
    }

    public func update() {

    }
}
