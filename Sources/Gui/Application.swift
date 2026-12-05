import Hierarchy
import Media

public class Application: Host {
    public override init() {
        session = Media.Session()
    }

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

    private var session: Media.Session
    private var shouldRun: Bool = true
}
