// swift-tools-version:5.3
import PackageDescription

let package = Package(
    name: "SudGIPWrapper",
    platforms: [.iOS("11.0")],
    products: [
        .library(name: "SudGIPWrapper", targets: ["SudGIPWrapper"])
    ],
    dependencies: [
        .package(url: "https://github.com/SudTechnology/sud-mgp-ios.git", .exact("1.6.10")),
        .package(url: "https://github.com/CoderMJLee/MJExtension.git", .upToNextMinor(from: "3.4.1"))
    ],
    targets: [
        .target(
            name: "SudGIPWrapper",
            dependencies: [
                .product(name: "SudGIP", package: "sud-mgp-ios"),
                .product(name: "MJExtension", package: "MJExtension")
            ],
            path: "SudGIPWrapper",
            exclude: ["LICENSE"],
            publicHeadersPath: ".",
            cSettings: [
                .headerSearchPath("Model"),
                .headerSearchPath("State")
            ]
        )
    ]
)
