open class Host: Controlling, Updating {
    public init() {
        children = [:]
    }

    public func nextGuid() -> Guid {
        return Guid(keys: children)
    }

    public func addChild(object: Child, guid: Guid) {
        children[guid] = object
    }

    open func update() {
        for child in children.values {
            child.update()
        }
    }

    open func quit() {
        children.removeAll()
    }

    public func remove(target: Guid) {
        children.removeValue(forKey: target)
    }

    private var children: [Guid: Child]
}
