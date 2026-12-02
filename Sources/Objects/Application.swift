import Base

public class Application: Parent {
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
            updatableObject.update(parent: self)
        }
    }

    public func quit() {
        running = false
    }
}
