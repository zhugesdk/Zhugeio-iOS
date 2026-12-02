# 更新记录

All notable changes to this project will be documented in this file.

The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.0.0/),
and this project adheres to [Semantic Versioning](https://semver.org/spec/v2.0.0.html).

此项目的所有值得注意的更改都将记录在此文件中。

格式基于[更新记录](https://keepachangelog.com/en/1.0.0/).
符合[语义版本化2.0](https://semver.org/spec/v2.0.0.html).

# zhugeio-ios-sdk
### [4.4.0]

2026-11-26

##### 更新

- 同步标品分支 4.0-nogm 源码，版本号提升到 4.4.0
- 最低支持系统提升到 **iOS 13.0**（原 9.0）
- **GMEncrypt 国密子模块不再依赖 `GMOpenSSL` 外部 pod**：改为自带一份符号前缀为 `ZHUGEIO_` 的 OpenSSL 1.1.1w（`Zhugeio/ThirdParty/OpenSSL/OpenSSL_prefixed.xcframework`），可与宿主 App 已集成的其他 OpenSSL（如 CFCA / PowerEnter 1.1.0g）共存，避免符号冲突
- 头文件改为模块化引用（`#import <ZhugeioAnalytics/...>`），移除 `ZhugeHeaders.h` 汇总头
- 移除 `ZhugeSwizzle.h/.m`，统一使用 `ZASwizzle` 做方法交换
- 全埋点：`UIViewController` 新增 `zhugeioAttributesInfo` / `zhugeioAttributesPageName`，页面级附加属性可被子节点继承，并自动合并进 pv（页面浏览）/ click（点击）/ dr（页面时长）事件
- 数据库：改用 `sqlite3_open_v2` 并使用 rollback journal（`journal_mode=DELETE`）+ 关闭 mmap，避免 Data Protection 为 `NSFileProtectionComplete` 时锁屏/后台访问触发 SIGBUS；事件总数改为内存缓存，减少查询开销
- 其他稳定性修复：`UIApplication+Zhuge`、`ZADelegateProxy`、`ZhugeAutoTrackUtils`、`ZGVisualizationManager`、`ZGABTestDesignerConnection`、`ZGUtils`

### [3.7.6]

2025-4-15

##### 更新

- 移除遗留的location代码


### [3.7.4]

2025-2-25

##### 更新

- 全埋点忽略指定view问题修复
- 默认上传地址修改为su.zhugeio.com


### [3.7.3]

2025-1-23

##### 更新

- 全埋点问题修复


### [3.7.2]

2024-10-23

##### 更新

- 自定义上传地址去除apipool后缀自动拼接

### [3.7.0]

2024-2-23

##### 更新

- 删除deepShare功能，修改部分命名冲突代码

### [3.6.0]

2024-1-17

##### 更新

- 添加国密加密支持

### [3.5.5]

2023-9-25

##### 更新

- 移除pod接入添加的无用flag

### [3.5.3]

2023-9-25

##### 更新

- 时长事件兼容修改
- xcode 16适配，移除adClient

### [3.5.1]

2023-9-24

##### 更新

- 文件命名冲突修改

### [3.5.0]

2023-4-17

##### 更新

- 增加可视化埋点

### [3.4.27]

2022-11-9

##### 更新

- 增加可选广告id采集

### [3.4.25]

2022-10-17

##### 更新

- pod更新适配，修复安装问题

### [3.4.23]

2021-9-18

##### 更新

- 埋点增加初始化判断

### [3.4.19]

2021-7-21

##### 更新

- 全埋点增加全局属性
- 曝光采集实现方案修复

### [3.4.12]

2021-4-29

##### 更新

- 更改deepShare设备id规则

### [3.4.11]

2021-4-28

##### 更新

- 去除广告id

### [3.4.10]

2021-1-12

##### 更新

- 删除webView全埋点支持


### [3.4.8]

2020-8-3

##### 更新

- 添加获取sid接口

### [3.4.7]

2020-6-5

##### 更新

- 适配ios 13
- 修复revenue API空指针问题

### [3.4.6]

2020-3-27

##### 更新

- 全埋点UITableView点击问题修复，修改本地默认缓存事件数量

### [3.4.5]

2020-3-25

##### 更新

- 删除UIWebview支持

### [3.4.4]

2020-3-15

##### 更新

- UITableview UICollectionView全埋点bug修复

### [3.4.3]

2020-3-11

##### 更新

- 修复utm参数丢失问题，更新全埋点

### [3.4.2]

2019-12-26

##### 更新

- 添加setUtm接口

### [3.4.1]

2019-12-25

##### 更新

- 移动项目至ZhugeioAnalytics项目