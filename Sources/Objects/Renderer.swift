import Base

public class Renderer: Updatable {
    private var rawRenderer: Base.Renderer

    public init(window: inout Base.Window) {
        rawRenderer = Base.Renderer(&window)
    }

    public func update() {

    }
}
