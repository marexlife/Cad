import Base

public class Application {
    var running: Bool = true
    var objects: [Updatable] = []

    public init(objects: [Updatable]) {
        self.objects = objects
    }

    public func run() {
        while running {
            updateObjects()
        }
    }

    public func updateObjects() {
        for updatableObject in objects {
            updatableObject.update()
        }
    }
}
