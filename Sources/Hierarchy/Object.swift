open class Object: Host, Child {
    public var host: Host
    public var guid: Guid

    public required init(host: Host, guid: Guid) {
        self.host = host
        self.guid = guid
    }
}
