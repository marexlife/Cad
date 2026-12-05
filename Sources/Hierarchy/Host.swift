public class Host {
    public func nextGuid() -> Guid {
        return Guid(keys: children)
    }

    public func addChild(object: Child, guid: Guid) {
        children[guid] = object
    }

    public func update() {
        for child in children.values {
            child.update()
        }
    }

    public func quit() {
        children.removeAll()
    }

    public func remove(target: Guid) {
        children.removeValue(forKey: target)
    }

    private var children: [Guid: Child] = [:]
}
