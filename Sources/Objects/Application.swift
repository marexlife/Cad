import Base

public class Application: Host {
    public func run() {
        addWindow()

        while shouldRun {
            update()
        }
    }

    public override func quit() {
        shouldRun = false
    }

    private var shouldRun: Bool = true
    private let session = Media.Session()
}
