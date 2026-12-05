import Hierarchy
import Media

public class GuiApp: Host {
    public func run() {
        while shouldRun {
            update()
        }
    }

    public override func update() {
    }

    public override func quit() {
        shouldRun = false
    }

    private var session: Session = Session()
    private var shouldRun: Bool = true
}
