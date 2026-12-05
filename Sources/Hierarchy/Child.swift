open class Child: Controlling, Updating {
    var host: Host
    var guid: Guid

    public init(host: Host, guid: Guid) {
        self.host = host
        self.guid = guid
    }

    open func update() {

    }

    open func quit() {

    }
}
