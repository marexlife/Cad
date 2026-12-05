import Hierarchy
import Media

public class Application {
    public func run() {
        while shouldRun {
        }
    }

    public func quit() {
        shouldRun = false
    }

    private var shouldRun: Bool = true
    private let session = Media.Session()
}
