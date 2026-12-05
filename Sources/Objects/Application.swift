import Base

public class Application: Host {
    public func run() {
        createWindow()

        while shouldRun {
            update()
        }
    }

    public override func quit() {
        shouldRun = false
    }

    private var shouldRun: Bool = true
    private let session = Base.Session()
}
