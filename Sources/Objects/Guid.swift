public struct Guid: Hashable {
  var value: Int64 = 0

  public mutating func next() {
    value += 1
  }

  private func findFree(keys: [Guid]) -> Guid {
    var result = Guid()

    for usedId: Guid in keys {
      if usedId != result {
        break
      }

      result.next()
    }

    return result
  }
}
