//
//  BNaviService.h
//  
//
//  Created by chenxintao on 2017/11/21.
//

#ifndef BNaviService_h
#define BNaviService_h

#import <Foundation/Foundation.h>
#import "BNMapOverlayProtocol.h"
#import "BNRoutePlanManagerProtocol.h"
#import "BNStrategyManagerProtocol.h"
#import "BNUIManagerProtocol.h"
#import "BNLocationManagerProtocol.h"
#import "BNSoundProtocol.h"
#import "BNDigitDogManagerProtocol.h"
#import "BNDriveRouteProtocol.h"
#import "BNLightNaviManagerProtocol.h"
#import "BNDriverYellowTipsProtocol.h"
#import <BaiduMapAPI_Map/BMKMapView.h>
#import <BaiduMapAPI_Map/BMKBackgroundNavigationView.h>
#import "BNNaviSettingDataManagerProtocol.h"
#import "BNaviIndoorLocationProtocol.h"
#import "BNMultiMapManagerProtocol.h"
#import "BNBackgroundNavigationViewManagerProtocol.h"
#import "BNNaviCoreLogicManagerProtocol.h"
#import "BNDriveLimitLineManagerProtocol.h"
#import "BNRoutePreviewManagerProtocol.h"
#import "BNMultipleMapAuthTestProtocol.h"
#import "BNKMainMapView.h"
//调用者可以直接使用这部分宏

#define BNaviService_Instance           ([BNaviService getInstance])
#define BNaviService_MapOverlay          ([BNaviService_Instance mapOverlayManager])
#define BNaviService_UI                 ([BNaviService_Instance uiManager])
#define BNaviService_RoutePlan          ([BNaviService_Instance routePlanManager])
#define BNaviService_Strategy           ([BNaviService_Instance strategyManager])
#define BNaviService_Location           ([BNaviService_Instance locationManager])
#define BNaviService_Sound              ([BNaviService_Instance soundManager])
#define BNaviService_DigitDog           ([BNaviService_Instance digitDogManager])
#define BNaviService_DriveRoute         ([BNaviService_Instance driveRouteManager])
#define BNaviService_LightNavi          ([BNaviService_Instance lightNaviManager])
#define BNaviService_YellowTips         ([BNaviService_Instance yellowTipsManager])

#define BNGetNaviVC ((UINavigationController*)[BNaviService_UI navigationController])
#define BNGetTopVC [BNGetNaviVC topViewController]

#define BNaviService_NaviSet        ([BNaviService_Instance  naviSettingDataManager])

#define BNaviService_NaviIndoorLocation       ([BNaviService_Instance naviIndoorLocationManager])

#define BNaviService_MultMap             ([BNaviService_Instance naviMultiMapManager])

#define BNaviService_backgroundManager             ([BNaviService_Instance naviBackgroundNavigationManager])
#define BNaviService_naviCoreLogicManager            ([BNaviService_Instance naviCoreLogicManager])
#define BNaviService_DriverLimitLineManager        ([BNaviService_Instance driverLimitLineManager])
#define BNaviService_RoutePreviewManager       ([BNaviService_Instance routePreviewManager])

/// 导航SDK核心服务类，通过该类调用SDK的各种接口
@interface BNaviService : NSObject

/**
 获取导航整体服务单例对象
 
 @return 导航整体服务单例对象
 */
+ (BNaviService *)getInstance;


/**
 获取SDK版本号
 
 @return sdk的版本号
 */
+ (NSString*)sdkVersion;

///设置是否同意隐私政策 请务必在初始化前调用。没有同意将无法使用导航的算路功能。
+(void)setAgreePrivacy:(BOOL)isAgree;
//导航SDK的mapView
@property (nonatomic, strong, readonly) BNKMainMapView *naviMapView;

/**
 初始化导航SDK
 
 @param params 初始化参数
 @param succes 成功回调
 @param fail 失败回调
 */
- (void)initNaviService:(NSDictionary*)params
                success:(dispatch_block_t)succes
                   fail:(dispatch_block_t)fail;

/**
 导航SDK鉴权
 
 @param appKey 地图开放平台上注册的ak
 @param completion 回调
 */
- (void)authorizeNaviAppKey:(NSString *)appKey
                 completion:(void (^)(BOOL suc))completion;
/**
 license鉴权
 必传参数 @"ak" @"device_id"
 @param completion 回调
 requestError：为 nil 代表有权限。
    code ：BNNetworkErrorCode 类型。
    domain：错误描述 。
 */
- (void)authorizeLicenseNaviAK:(NSString *)ak
                    deviceID:(NSString *)deviceId
                 completion:(void (^)(NSError *requestError))completion;
/**
 license鉴权
 必传参数 @"ak" @"device_id"
 action: YES激活。 NO不激活。如第一次传YES后，后续传NO都会是激活状态。因之前激活过。
 @param completion 回调
 requestError：为 nil 代表有权限。
    code ：BNNetworkErrorCode 类型。
    domain：错误描述 。
 */
- (void)authorizeLicenseNaviAK:(NSString *)ak
                    deviceID:(NSString *)deviceId
                    needAction:(BOOL)action
                    completion:(void (^)(NSError *requestError))completion;

/**
 TTS SDK鉴权（需要到http://yuyin.baidu.com/app注册app）
 
 @param appId appId
 @param apiKey apiKey
 @param secretKey secretKey
 @param completion 回调
 */
- (void)authorizeTTSAppId:(NSString*)appId
                   apiKey:(NSString*)apiKey
                secretKey:(NSString*)secretKey
               completion:(void (^)(BOOL suc))completion;

/**
 *  查询引擎是否初始化完成
 *
 *  @return 是否初始化完成
 */
- (BOOL)isServicesInited;


#pragma mark - 获取提供各种服务的实体对象
/**
 *  获取到导航过程页管理器，用于进入退出导航过程页
 *
 *
 *  @return 导航过程页管理器
 */
- (id<BNUIManagerProtocol>)uiManager;

/**
 *  获取路径规划管理器，用于路径规划
 *
 *  @return 路径规划管理器
 */
- (id<BNRoutePlanManagerProtocol>)routePlanManager;

/**
 *  获取策略管理器，用于调整在离线策略、白天黑夜策略、横竖向切换策略等等
 *
 *  @return 策略管理器
 */
- (id<BNStrategyManagerProtocol>)strategyManager;

/**
 *  获取定位服务器，用于获取当前定位
 *
 *  @return 定位服务器
 */
- (id<BNLocationManagerProtocol>)locationManager;

/**
 获取语音播报管理对象
 
 @return 语音播报管理对象
 */
- (id<BNSoundProtocol>)soundManager;


/**
 电子狗模块管理对象
 
 @return 电子狗模块管理对象
 */
- (id<BNDigitDogManagerProtocol>)digitDogManager;

/**
 驾车路线管理器
 
 @return 驾车路线管理器
 */
- (id<BNDriveRouteProtocol>)driveRouteManager;


/**
 轻导航管理器
 
 @return 轻导航管理器
 */
- (id<BNLightNaviManagerProtocol>)lightNaviManager;


/**
 获取图层管理实例对象

 @return 图层管理实例对象
 */
- (id<BNMapOverlayProtocol>)mapOverlayManager;
/**
 小黄条管理器
 */
- (id<BNDriverYellowTipsProtocol>)yellowTipsManager;

/**
 导航中设置项 管理模块
 */
- (id<BNNaviSettingDataManagerProtocol>)naviSettingDataManager;

/**
 室内导航定位模块
 */
- (id<BNaviIndoorLocationProtocol>)naviIndoorLocationManager;

/// 导航多底图管理类
- (id<BNMultiMapManagerProtocol>)naviMultiMapManager;

/// 导航后台渲染管理类
- (id<BNBackgroundNavigationViewManagerProtocol>)naviBackgroundNavigationManager;

///专业导航逻辑管理类
- (id<BNNaviCoreLogicManagerProtocol>)naviCoreLogicManager;
/// 限行面管理类
- (id<BNDriveLimitLineManagerProtocol>)driverLimitLineManager;

/// 路线详解管理类
- (id<BNRoutePreviewManagerProtocol>)routePreviewManager;

- (id<BNMultipleMapAuthTestProtocol>)testManager; __deprecated_msg("⚠️测试代码");
@end

#endif /* BNaviService_h */
