public protocol Child: Controlling, Updating {
    init(host: Host, guid: Guid)
}
