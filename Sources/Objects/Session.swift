import Hierarchy
import Media

public class Session: Host {
    public override init() {
        session = Media.Session()
    }

    public override func update() {

    }

    private let session: Media.Session
}
