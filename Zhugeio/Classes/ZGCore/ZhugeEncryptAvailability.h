#ifndef ZGEncryptAvailability_h
#define ZGEncryptAvailability_h

#ifdef __has_include

// ------------------------------
// 1️⃣ Pod / Framework 模式（headers 扁平化，无子目录）
// ------------------------------
#if __has_include(<ZhugeioAnalytics/ZGGMSm4Utils.h>)
    #import <ZhugeioAnalytics/ZGGMSm4Utils.h>
    #import <ZhugeioAnalytics/ZGGMSm2Utils.h>
    #import <ZhugeioAnalytics/ZGGMSm2Bio.h>
    #import <ZhugeioAnalytics/ZGGMSm3Utils.h>
    #import <ZhugeioAnalytics/ZGGMUtils.h>
    #import <ZhugeioAnalytics/ZGGMObjCDef.h>
    #define ZG_HAS_ENCRYPT_MODULE 1

// ------------------------------
// 2️⃣ 直接源码引入模式（相对路径）
// ------------------------------
#elif __has_include("ZGGMSm4Utils.h")
    #import "ZGGMSm4Utils.h"
    #import "ZGGMSm2Utils.h"
    #import "ZGGMSm2Bio.h"
    #import "ZGGMUtils.h"
    #import "ZGGMSm3Utils.h"
    #import "ZGGMObjCDef.h"
    #define ZG_HAS_ENCRYPT_MODULE 2

// ------------------------------
// 3️⃣ 模块不存在
// ------------------------------
#else
    #define ZG_HAS_ENCRYPT_MODULE 0

#endif

#else
// 不支持 __has_include 的旧编译器
#define ZG_HAS_ENCRYPT_MODULE 0
#endif

#endif /* ZGEncryptAvailability_h */
