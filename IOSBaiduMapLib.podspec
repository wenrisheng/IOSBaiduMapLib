#
# Be sure to run `pod lib lint IOSBaiduMapLib.podspec' to ensure this is a
# valid spec before submitting.
#
# Any lines starting with a # are optional, but their use is encouraged
# To learn more about a Podspec see https://guides.cocoapods.org/syntax/podspec.html
#
# 子模块划分与依赖参考百度官方 BaiduNaviKit-All 8.0.0 podspec，
# 所有二进制（framework / .a / .bundle）均来自 IOSBaiduMapLib/Frameworks 本地目录。
#

Pod::Spec.new do |s|
  s.name             = 'IOSBaiduMapLib'
  s.version          = '0.1.0'
  s.summary          = '百度导航 iOS SDK 私有 Pod（本地集成 Base/Map/Navi/WalkNavi/Location/TTS/Search/Utils）'

  s.description      = <<-DESC
  百度导航 iOS SDK 私有 Pod，对应 BaiduNaviKit-All 8.0.0，并内置百度定位 SDK BMKLocationKit 2.1.5。
  将 MapSDK、NaviSDK、BMKWalkNaviTTS、BMKLocationKit 下的 framework/xcframework、静态库与资源包以 vendored 方式本地集成，
  并内置 Masonry、OpenCV 依赖，无需访问百度 CDN 或额外第三方 Pod 源。
                       DESC

  s.homepage         = 'https://lbsyun.baidu.com/index.php?title=ios-navsdk'
  s.license          = { :type => 'Copyright', :text => 'Copyright (c) 2020 BaiduLBS' }
  s.author           = { 'wrs' => '252797991@qq.com' }
  s.source           = { :git => 'https://github.com/wrs/IOSBaiduMapLib.git', :tag => s.version.to_s }

  s.ios.deployment_target = '8.0'
  s.requires_arc     = true
  s.static_framework = true

  # 百度 SDK 静态库中的 arm64 切片为 iOS 真机编译，不可用于 arm64 模拟器，
  # 因此按官方 podspec 在模拟器环境下排除 arm64，仅使用 x86_64 模拟器切片。
  s.pod_target_xcconfig = {
    'ENABLE_BITCODE' => 'NO',
    'OTHER_LDFLAGS'  => '$(inherited) -w',
    'EXCLUDED_ARCHS[sdk=iphonesimulator*]' => 'arm64',
    'VALID_ARCHS[sdk=iphonesimulator*]'    => 'x86_64'
  }

  s.user_target_xcconfig = {
    'OTHER_LDFLAGS' => '$(inherited) -w',
    'ENABLE_BITCODE' => 'NO',
    'EXCLUDED_ARCHS[sdk=iphonesimulator*]' => 'arm64'
  }

  s.frameworks = [
    'Accelerate',
    'AdSupport',
    'AssetsLibrary',
    'UserNotifications',
    'MediaPlayer',
    'CoreLocation',
    'CoreBluetooth',
    'CoreTelephony',
    'CoreMotion',
    'WebKit',
    'MapKit',
    'AVFAudio',
    'SystemConfiguration',
    'Security'
  ]

  s.libraries = ['sqlite3.0', 'c++', 'iconv', 'z']

  # 默认集成：Base、Map、Navi、WalkNavi（与百度官方一致）+ Location（百度定位 SDK）
  # 可选子模块：TTS、Search、Utils
  s.default_subspecs = ['Base', 'Map', 'Navi', 'WalkNavi', 'Location']

  # 注意：存在 subspec 时不要在根节点设置 source_files，
  # 否则会被各 subspec 继承导致重复编译。

  s.subspec 'Base' do |ss|
    ss.ios.vendored_frameworks = 'IOSBaiduMapLib/Frameworks/MapSDK/BaiduMapAPI_Base.framework'
    ss.ios.vendored_libraries  = 'IOSBaiduMapLib/Frameworks/MapSDK/thirdlibs/*.a'
    ss.ios.source_files        = 'IOSBaiduMapLib/Frameworks/MapSDK/BaiduMapAPI_Base.framework/Headers/*.h'
    ss.ios.public_header_files = 'IOSBaiduMapLib/Frameworks/MapSDK/BaiduMapAPI_Base.framework/Headers/*.h'
  end

  s.subspec 'Map' do |ss|
    ss.dependency 'IOSBaiduMapLib/Base'

    ss.ios.resources           = 'IOSBaiduMapLib/Frameworks/MapSDK/BaiduMapAPI_Map.framework/*.bundle'
    ss.ios.vendored_frameworks = 'IOSBaiduMapLib/Frameworks/MapSDK/BaiduMapAPI_Map.framework'
    ss.ios.source_files        = 'IOSBaiduMapLib/Frameworks/MapSDK/BaiduMapAPI_Map.framework/Headers/*.h'
    ss.ios.public_header_files = 'IOSBaiduMapLib/Frameworks/MapSDK/BaiduMapAPI_Map.framework/Headers/*.h'
  end

  s.subspec 'Navi' do |ss|
    ss.dependency 'IOSBaiduMapLib/Map'

#    ss.ios.source_files        = 'IOSBaiduMapLib/Frameworks/NaviSDK/inc/*.{h}'
#    ss.ios.public_header_files = 'IOSBaiduMapLib/Frameworks/NaviSDK/inc/*.{h}'
#    ss.ios.vendored_libraries  = 'IOSBaiduMapLib/Frameworks/NaviSDK/libbaiduNaviOpenSDK.a'
    ss.ios.vendored_frameworks = 'IOSBaiduMapLib/Frameworks/NaviSDK/BaiduNaviSDK.framework'
    ss.ios.source_files        = 'IOSBaiduMapLib/Frameworks/NaviSDK/BaiduNaviSDK.framework/Headers/*.h'
    ss.ios.public_header_files = 'IOSBaiduMapLib/Frameworks/NaviSDK/BaiduNaviSDK.framework/Headers/*.h'
    ss.ios.resources           = ['IOSBaiduMapLib/Frameworks/NaviSDK/NaviResource/baiduNaviSDK.bundle']
  end

  s.subspec 'WalkNavi' do |ss|
    ss.dependency 'IOSBaiduMapLib/Map'

    # 官方 8.0.0 中 WalkNavi 依赖 Masonry ~> 1.1.0 与 OpenCV ~> 3.4.0，
    # 此处直接使用本地 Frameworks 中自带的静态 framework，避免外部 Pod 依赖。
    ss.ios.vendored_frameworks = [
      'IOSBaiduMapLib/Frameworks/MapSDK/BaiduMapAPI_WalkNavi.framework',
      'IOSBaiduMapLib/Frameworks/MapSDK/Masonry.framework',
      'IOSBaiduMapLib/Frameworks/MapSDK/opencv/opencv2.framework'
    ]
    ss.ios.resources           = 'IOSBaiduMapLib/Frameworks/MapSDK/BaiduMapAPI_WalkNavi.framework/*.bundle'
    ss.ios.source_files        = 'IOSBaiduMapLib/Frameworks/MapSDK/BaiduMapAPI_WalkNavi.framework/Headers/*.h'
    ss.ios.public_header_files = 'IOSBaiduMapLib/Frameworks/MapSDK/BaiduMapAPI_WalkNavi.framework/Headers/*.h'
  end

  s.subspec 'Location' do |ss|
    # 百度 iOS 定位 SDK BMKLocationKit 2.1.5，提供 BMKLocationAuth / BMKLocationManager 等接口
    ss.ios.vendored_frameworks = 'IOSBaiduMapLib/Frameworks/BMKLocationKit.xcframework'
  end

  s.subspec 'TTS' do |ss|
    ss.dependency 'IOSBaiduMapLib/Navi'

    ss.ios.source_files        = 'IOSBaiduMapLib/Frameworks/BMKWalkNaviTTS/inc/*.{h}'
    ss.ios.public_header_files = 'IOSBaiduMapLib/Frameworks/BMKWalkNaviTTS/inc/*.{h}'
    ss.ios.vendored_libraries  = 'IOSBaiduMapLib/Frameworks/BMKWalkNaviTTS/libBNOpenTTSComponent.a'
    ss.ios.resources           = ['IOSBaiduMapLib/Frameworks/BMKWalkNaviTTS/baiduTTSSDK.bundle']
  end

  s.subspec 'Search' do |ss|
    ss.dependency 'IOSBaiduMapLib/Base'

    ss.ios.vendored_frameworks = 'IOSBaiduMapLib/Frameworks/MapSDK/BaiduMapAPI_Search.framework'
    ss.ios.source_files        = 'IOSBaiduMapLib/Frameworks/MapSDK/BaiduMapAPI_Search.framework/Headers/*.h'
    ss.ios.public_header_files = 'IOSBaiduMapLib/Frameworks/MapSDK/BaiduMapAPI_Search.framework/Headers/*.h'
  end

  s.subspec 'Utils' do |ss|
    ss.dependency 'IOSBaiduMapLib/Base'

    ss.ios.vendored_frameworks = 'IOSBaiduMapLib/Frameworks/MapSDK/BaiduMapAPI_Utils.framework'
    ss.ios.source_files        = 'IOSBaiduMapLib/Frameworks/MapSDK/BaiduMapAPI_Utils.framework/Headers/*.h'
    ss.ios.public_header_files = 'IOSBaiduMapLib/Frameworks/MapSDK/BaiduMapAPI_Utils.framework/Headers/*.h'
  end
end
