# OpenSSL (vendored, symbol-prefixed)

GMEncrypt 需要的 OpenSSL **1.1.1w**，由 `GMOpenSSL` 3.1.2 的静态
`OpenSSL.xcframework` 转换而来，**所有导出的 C 符号都加上了 `ZHUGEIO_` 前缀**，
因此可以和宿主 App 自带的 OpenSSL（例如 CFCA / PowerEnter 的 1.1.0g）共存。

| 项目 | 值 |
|---|---|
| 上游 | https://github.com/muzipiao/GMOpenSSL 标签 `3.1.2` |
| OpenSSL 版本 | 1.1.1w（含国密 `sm2/sm3/sm4` 补丁） |
| 前缀 | `ZHUGEIO_`（例：`RSA_new` → `ZHUGEIO_RSA_new`） |
| 形态 | 静态 xcframework（无 `Headers/`、无 `Modules/`、无代码签名） |
| slice | `ios-arm64`、`ios-arm64_x86_64-simulator`、`ios-arm64_x86_64-maccatalyst`、`macos-arm64_x86_64` |

```
OpenSSL_prefixed.xcframework/   # 只有二进制 + Info.plist + PrivacyInfo
  <slice>/OpenSSL_prefixed.framework/OpenSSL_prefixed
include/openssl/*.h             # 108 个上游私有头 + 生成的 zhugeio_gm_prefix.h
ZHUGEIO_GMPrefix.h              # 宏映射的参考副本（自动生成）
```

> framework 名必须是 `OpenSSL_prefixed`：CocoaPods 对 `vendored_frameworks` 生成的链接参数是
> `-framework <xcframework 文件名>`，所以 xcframework 与内部 framework 同名。

## 重新生成

```bash
# 1) 取上游产物
git clone --depth 1 --branch 3.1.2 https://github.com/muzipiao/GMOpenSSL.git /tmp/GMOpenSSL

# 2) 生成前缀版 xcframework（默认读取上面的路径）
scripts/build_gm_prefixed.sh

# 3) 重新生成 ZHUGEIO_GMPrefix.h（需要 Xcode 的 iOS SDK）
DEVELOPER_DIR=/Applications/Xcode.app/Contents/Developer scripts/gen_gm_prefix_header.sh
```

两个脚本都会在结束前做自检：不允许存在未加前缀的导出符号、不允许 GMEncrypt 残留
裸 OpenSSL 引用、归档成员数量必须与上游一致。

## 实现说明

- 直接改写 Mach-O 对象文件 `nlist_64` 的 `n_strx`，把新符号名追加到字符串表末尾，
  **保持符号顺序不变**，所以重定位全部有效（等价于 `llvm-objcopy --redefine-syms`，
  但后者不在 Xcode 工具链里，LIEF 1.0 写出的 Mach-O 对象会损坏）。
- 只改符号名，不改任何代码，SM4 已知答案向量与 SM2 加解密/签名验签均已回归通过。
- 重新打包用 `libtool -static`（Darwin 归档格式），保证 `ld64` 能读符号表。
- 前缀宏不通过 `-include` 注入，而是由 `include/openssl/opensslconf.h`（所有 OpenSSL
  公共头都会包含它）引入 `zhugeio_gm_prefix.h`：只有真正 include OpenSSL 头的编译单元
  （也就是 GMEncrypt 的 `.m`）会看到这些宏，Core 等其它源文件完全不受影响。
- 私有头只通过 `pod_target_xcconfig` 的 `HEADER_SEARCH_PATHS` 作用于 `GMEncrypt`
  pod target，不会进入 App 的 user target，也不会出现在 App 的 header search path 里。

## 许可

- OpenSSL：Apache License 2.0，见 `LICENSE-OpenSSL.txt`
- GMOpenSSL（构建脚本/补丁）：MIT，见 `LICENSE-GMOpenSSL.txt`
