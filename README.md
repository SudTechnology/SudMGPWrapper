[Endglish](README_en.md)
## SudMGPWrapper

SudMGPWrapper是居于SudMGP SDK的封装，便于与SudMGP SDK进行交互

## 怎么选择使用哪个版本SDK？
标准版本SDK支持更多游戏；Lite版本SDK只支持部分游戏. [详细支持游戏列表](https://docs.sud.tech/zh-CN/app/Client/StartUp.html)

## 通过 Swift Package Manager 安装 SudGIPWrapper

`SudGIPWrapper` 支持 iOS 11.0 及以上，会自动引入标准版 `SudGIP` 1.6.10 和 `MJExtension`。

1. 在 Xcode 中选择 **File > Add Package Dependencies…**，输入 `https://github.com/SudTechnology/SudMGPWrapper.git`。
2. 将 **Dependency Rule** 设为 **Exact Version**，输入 `1.6.6`。
3. 将 `SudGIPWrapper` 产品添加到 App target。

```swift
import SudGIPWrapper
```

```objc
@import SudGIPWrapper;
```

从 CocoaPods 迁移时，移除同一个 App target 的 `SudGIPWrapper`、`SudGIP` Pod 依赖，并检查 `MJExtension` 是否也由 CocoaPods 引入，以免重复链接。

## 通过 CocoaPods方式安装

在工程目录中的`Podfile`文件中键入以下依赖项：
#### 依赖标准版本SudMGP SDK
```ruby
pod 'SudMGPWrapper', '~> 1.3.7'

```
#### 依赖Lite版本SudMGP SDK
```ruby
pod 'SudMGPWrapper_Lite', '~> 1.3.7'
```
