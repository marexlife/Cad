import Hierarchy
import Media

public class Application: Controlling, Updating {
    public init() {
        session = Session()
    }

    public func run() {
        while shouldRun {
            update()
        }
    }

    public func update() {
        session.update()
    }

    public func quit() {
        shouldRun = false
    }

    private var session: Session
    private var shouldRun: Bool = true
}
