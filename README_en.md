## SudMGPWrapper

SudMGPWrapper is a wrapper based on the SudMGP SDK designed to simplify interaction with the SDK. Users can choose between the standard version SDK, which supports more games, or the Lite version SDK, which only supports certain games. For detailed information on supported games, please refer to the [detailed game support list](https://docs.sud.tech/en-US/app/Client/StartUp.html).

## Install SudGIPWrapper via Swift Package Manager

`SudGIPWrapper` supports iOS 11.0 or later and automatically adds the standard `SudGIP` 1.6.10 SDK and `MJExtension`.

1. In Xcode, choose **File > Add Package Dependencies…** and enter `https://github.com/SudTechnology/SudMGPWrapper.git`.
2. Set **Dependency Rule** to **Exact Version** and enter `1.6.6`.
3. Add the `SudGIPWrapper` product to your app target.

```swift
import SudGIPWrapper
```

```objc
@import SudGIPWrapper;
```

When migrating from CocoaPods, remove the `SudGIPWrapper` and `SudGIP` pod dependencies from the same app target. Check whether CocoaPods also brings in `MJExtension` to avoid linking it twice.

To install via CocoaPods, add the following dependencies to your  `Podfile`  according to the version you wish to use:

For the standard version of the SudMGP SDK:
```ruby
pod 'SudMGPWrapper', '~> 1.3.7'
```
For the Lite version of the SudMGP SDK:
```ruby
pod 'SudMGPWrapper_Lite', '~> 1.3.7'
```
