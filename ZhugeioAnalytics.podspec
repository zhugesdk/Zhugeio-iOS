Pod::Spec.new do |s|
  s.name         = "ZhugeioAnalytics"
  s.version      = "4.4.0"
  s.summary      = "iOS tracking library for Zhugeio Analytics, The function is all ready finishing."
  s.homepage     = "http://zhugeio.com"
  s.license      = "MIT"
  s.author       = { "Zhugeio,Inc" => "info@zhugeio.com" }
  s.platform     = :ios, "13.0"
  s.source       = { :git => "https://github.com/zhugesdk/Zhugeio-iOS.git", :tag => s.version }
  s.requires_arc = true
  s.static_framework = true

  s.frameworks = 'UIKit', 'Foundation', 'Security'
  s.default_subspecs = 'Core'

  # 隐私清单资源
  s.resource_bundles = {
    'ZhugeioAnanlytics' => ['Zhugeio/Resources/PrivacyInfo.xcprivacy']
  }

  s.subspec 'Core' do |ss|
    ss.source_files = 'Zhugeio/Classes/ZGCore/**/*.{m,h}'
    ss.public_header_files = [
      'Zhugeio/Classes/ZGCore/Zhuge.h',
      'Zhugeio/Classes/ZGCore/ZhugeJS.h',
      'Zhugeio/Classes/ZGCore/ZhugeConfig.h',
      'Zhugeio/Classes/ZGCore/ZhugeConstants.h',
      'Zhugeio/Classes/ZGCore/ZhugeEventProperty.h',
      'Zhugeio/Classes/ZGCore/AutoTrack/ZAViews.h',
      'Zhugeio/Classes/ZGCore/Log/ZGLogManager.h'
    ]
  end

  s.subspec 'GMEncrypt' do |ss|
    ss.source_files = 'Zhugeio/Classes/GMEncrypt/**/*.{m,h}'
    ss.public_header_files = 'Zhugeio/Classes/GMEncrypt/**/*.h'

    # GMEncrypt links against a self-contained copy of OpenSSL 1.1.1w whose
    # symbols are all prefixed with ZHUGEIO_, so it can co-exist with whatever
    # OpenSSL the host App already ships (e.g. CFCA / PowerEnter 1.1.0g).
    # The framework is built by scripts/build_gm_prefixed.sh.
    ss.vendored_frameworks = 'Zhugeio/ThirdParty/OpenSSL/OpenSSL_prefixed.xcframework'
    ss.preserve_paths = [
      'Zhugeio/ThirdParty/OpenSSL/include/**',
      'Zhugeio/ThirdParty/OpenSSL/ZHUGEIO_GMPrefix.h'
    ]

    ss.pod_target_xcconfig = {
      'GCC_PREPROCESSOR_DEFINITIONS' => '$(inherited) ZHUGE_SDK_DEBUG=1',
      # Private OpenSSL headers: pod target only, never exposed to the App.
      # opensslconf.h pulls in the generated ZHUGEIO_ prefix map, so the macros
      # only reach translation units that actually include OpenSSL (GMEncrypt).
      'HEADER_SEARCH_PATHS' => '"$(PODS_TARGET_SRCROOT)/Zhugeio/ThirdParty/OpenSSL/include"'
    }
  end
end
