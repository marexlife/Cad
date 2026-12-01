// swift-tools-version: 6.4
// The swift-tools-version declares the minimum version of Swift required to build this package.

import PackageDescription

let package = Package(
    name: "Cad",
    products: [
        // Products define the executables and libraries a package produces, making them visible to other packages.
        .executable(
            name: "Cad",
            targets: ["Cad"]
        )
    ],
    targets: [
        .executableTarget(
            name: "Cad",
            swiftSettings: [
            ]
        ),
    ]
)
