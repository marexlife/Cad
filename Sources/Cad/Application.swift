class Application {
    var running: Bool = true
    var objects: [Updatable] = []

    init(objects: [Updatable]) {
        self.objects = objects
    }

    func run() {
        while running {
            updateObjects()
        }
    }

    func updateObjects() {
        for updatableObject in objects {
            updatableObject.update()
        }
    }
}
