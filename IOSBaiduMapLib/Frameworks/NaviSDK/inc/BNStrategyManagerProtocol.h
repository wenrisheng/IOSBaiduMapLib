//
//  BNStrategyManagerProtocol.h
//  baiduNaviSDK
//
//  Created by Baidu on 11/10/13.
//  Copyright (c) 2013 baidu. All rights reserved.
//

/**
 *  导航策略管理器协议,包含导航过程中的设置项、电子狗的设置策略以及导航入口记录
 *
 */

#ifndef baiduNaviSDK_BNStrategyManagerProtocol_h
#define baiduNaviSDK_BNStrategyManagerProtocol_h

#import "BNCommonDef.h"
#import "BMTruckInfoModel.h"
#import "BNMotorInfoModel.h"


/// 策略管理接口
@protocol BNStrategyManagerProtocol

@required
#pragma mark - 基础设置


/// 导航日夜模式配置。
@property (nonatomic, assign) BNDayNight_CFG_Type dayNightType;

/// 实际生效的日夜模式（白天或夜间）。
@property (nonatomic, assign) BNDayNight_Type realDayNightType;

/// 导航语音播报。
@property (nonatomic, assign) BN_SpeakMode_Real_Enum naviSpeakMode;
/// 是否显示放大图。默认 YES。
@property (nonatomic, assign) BOOL showLiveExpandRoadMap;

/// 智能比例尺功能开关。默认 YES。
@property (nonatomic, assign) BOOL autoLevelShow;

/// 是否显示终点红线。默认 YES。
@property (nonatomic, assign) BOOL redLineShow;

/// 是否显示地图小窗。默认 NO。
@property (nonatomic, assign) BOOL showMapTinyView;

/// 是否启用多路线算路。需在算路前设置。默认 YES。
@property (nonatomic, assign) BOOL enableMultiRoute;

/// 是否支持“更多设置”功能。默认 YES。
@property (nonatomic, assign) BOOL supportMoreSettings;

/// 进入导航页面时是否显示“已连接蓝牙...” Toast。仅内部 TTS 模式下生效。默认 YES。
@property (nonatomic, assign) BOOL showBluetoothToast;

/// 是否显示当前路名。默认 YES。
@property (nonatomic, assign) BOOL showCurrentRoadName;

/// 是否显示区间测速面板。默认 YES。
@property (nonatomic, assign) BOOL showIntervalSpeedView;

/// 是否显示高速信息面板。默认 YES。
@property (nonatomic, assign) BOOL showHighwayInfoPanel;

/// 是否显示平行路切换按钮（桥上/桥下、主/辅路、隧道）。默认 YES。
@property (nonatomic, assign) BOOL showParallelRoadButtn;

/// 是否展示货车限行提示视图。默认 YES。
@property (nonatomic, assign) BOOL supportTruckRestrictionView;

/// 全览按钮与底部 ETA 的顶部间距。范围 0～50，默认 0。
@property (nonatomic, assign) CGFloat toolBarViewTopSpace;

/// ETA 面板到屏幕底部的高度。范围 0～70，默认 0。
@property (nonatomic, assign) CGFloat bottomButtonHeight;

/// 底部 ETA 面板的 Y 值（只读）。
@property (nonatomic, assign, readonly) CGFloat carBottomButtonTop;

/// 车标显示位置的偏移量。正数车标会往上。负数车标会往下。
@property (nonatomic, assign) CGFloat naviLocationOffset;

#pragma mark - 模拟器相关

/// 是否显示模拟器中的速度控制按钮。默认 YES。
@property (nonatomic, assign) BOOL supportSimulatorSpeedControl;

/// 模拟导航到达终点后是否弹出提示框。默认 YES。
@property (nonatomic, assign) BOOL shouldShowArrivalAlert;

/// 模拟器速度模式。
@property (nonatomic, assign) BNSimulatorSpeedMode simulatorSpeedMode;

/// 是否显示模拟器暂停按钮。默认 YES。
@property (nonatomic, assign) BOOL supportSimulatorPauseButton;

#pragma mark - TTS 相关
/// 退出导航的时候 设置是否 销毁TTS默认NO。设置YES会销毁TTS。 设置为NO TTS会 占用部分内存不释放。需要开发者自己手动释放内存
@property (nonatomic, assign) BOOL exitNaviDestroyTTS;

/// 是否使用 iOS 系统自带 TTS。默认 NO。如果设置为YES，可以去掉导航SDK自带的TTS库。
@property (nonatomic, assign) BOOL useSystemTTS;


#pragma mark - 消息显示

/// 是否显示通知型消息。默认 YES。
@property (nonatomic, assign) BOOL supportNoticeMessage;

/// 是否显示干预型消息。默认 YES。
@property (nonatomic, assign) BOOL supportInterveneMessage;


#pragma mark - 路线/算路相关

/// 是否启用途经点偏好算路。需在算路前设置。默认 NO。
@property (nonatomic, assign) BOOL multiplePreferenceEnable;

/// 偏航后是否回到用户指定路线。货车导航使用。
/// 0：默认策略
/// 1：由偏航路线 API 决定
/// 2：回到进入导航时选择的路线
@property (nonatomic, assign) int yawSpecifiedRouteNavigation;

/// 路况条在可避开拥堵时是否显示“避开”标识。默认 YES。
@property (nonatomic, assign) BOOL showAvoidJamEnable;

/// 是否支持后台模拟导航。需在算路前设置。默认 NO。
@property (nonatomic, assign) BOOL supportBackgroundSimulatedNavi;

/// 是否在路线中显示气泡。需在算路前设置。默认 YES。
@property (nonatomic, assign) BOOL showRouteBubble;

/// 红绿灯显示开关。需开通红绿灯高级权限后并在算路前设置。默认 NO。
@property (nonatomic, assign) BOOL trafficLightSwitch;

/// 设置当前导航语言类型。需在算路前使用。
@property (nonatomic, assign) BNaviLanguageType naviLanguageType;

/// 是否弹出退出导航确认面板。默认 YES。
@property (nonatomic, assign) BOOL showExitPrompt;

// 语音播报时音乐控制设置
@property (nonatomic, assign) BNNaviSettingAudioCategoryOption audioCategoryOption;
#pragma mark - 接口方法

/**
 * 设置路况显示开关（需联网）。
 *
 * @param showTraffic 是否显示路况。
 * @param success 成功回调。
 * @param fail 失败回调。
 */
- (void)trySetShowTrafficInNavi:(BOOL)showTraffic
                        success:(void (^)(void))success
                           fail:(void (^)(void))fail;

/**
 * 设置驾车辆车牌信息（普通车/新能源）。
 *
 * @param carModel 车牌模型。
 */
- (void)syncCarModel:(BMCarInfoModel *)carModel;

/// 获取驾车辆车牌信息。
- (BMCarInfoModel *)getCarModel;

/**
 * 设置货车信息。
 *
 * @param model 货车信息模型。
 */
- (void)syncTruckInfoModel:(BMTruckInfoModel *)model;

/// 获取货车信息模型。
- (BMTruckInfoModel *)getTruckInfoModel;

/**
 * 设置货车用途。
 * 需开通高级权限，并在算路前设置。
 * 设置前需先同步车牌信息。
 *
 * @param truckUse 货车用途类型。
 */
- (void)syncTruckUse:(BNaviTruckUse)truckUse;

/**
 * 设置摩托车车牌信息。
 * 不进行持久化保存，仅本次导航生效。需在算路前设置。
 *
 * @param model 摩托车车牌信息模型。
 */
- (void)syncMotorInfoModel:(BNMotorInfoModel *)model;

#pragma mark - 已废弃接口方法
/// 恢复到默认策略
- (void)reset;  __deprecated_msg("废弃(空实现),功能已下线");
/// 诱导面板模式
@property (nonatomic, assign) BN_Simple_Guide_Mode simpleGuideMode; __deprecated_msg("废弃接口(空实现),自7.0.0起废弃,不支持诱导面板切换");
/// 显示viaduct桥区
@property (nonatomic, assign) BOOL showViaduct; __deprecated_msg("废弃(空实现),功能已下线");
/// 横屏开启
@property (nonatomic, assign) BOOL canLandscape; __deprecated_msg("废弃(空实现),自6.2.0起废弃,功能已下线");

/// 是否支持手势旋转，需要在引擎初始化成功后调用，默认YES
@property (nonatomic, assign) BOOL supportRotation; __deprecated_msg("废弃(空实现),自6.2.0起废弃,功能已下线");

/// 对底图操作是否需要惯性，需要在引擎初始化成功后调用，默认YES
@property (nonatomic, assign) BOOL operationInertia;  __deprecated_msg("废弃(空实现),自6.2.0起废弃,功能已下线");
/// 导航设置面板是否开放路线偏好功能入口，默认YES
@property (nonatomic, assign) BOOL supportPreference; __deprecated_msg("废弃");

/// 导航设置面板是否开放沿途检索功能入口，默认YES
@property (nonatomic, assign) BOOL supportPoiSearch;  __deprecated_msg("废弃");

/// 导航设置面板是否开放横屏导航功能入口，默认YES
@property (nonatomic, assign) BOOL supportLandscape; __deprecated_msg("废弃");
/// 是否支持蓝牙设置功能，默认YES，使用内部TTS播报时有效，否则返回NO
@property (nonatomic, assign) BOOL supportBluetoothSettings; __deprecated_msg("废弃");

/// 是否支持UGC上报功能，默认YES  已废弃 ⚠️  
@property (nonatomic, assign) BOOL supportUGCReportButton __deprecated_msg("废弃(空实现),自8.0.0起废弃,功能已下线");
/// 是否显示车道线
@property (nonatomic, assign) BOOL showLanesView;   __deprecated_msg("废弃");

/// 是否显示出口方向面板
@property (nonatomic, assign) BOOL showExitDirectionPanel;  __deprecated_msg("废弃");
/// 是否显示导航工具箱
@property (nonatomic, assign) BOOL showNaviToolbox; __deprecated_msg("废弃");

/// 是否显示路况开关
@property (nonatomic, assign) BOOL showRoadConditionButton;  __deprecated_msg("废弃");

///// 是否显示声音模式选择  已废弃 ⚠️  请使用[BNaviService_NaviSet setBroadcastButtonHidden:YES];
@property (nonatomic, assign) BOOL showMuteButton __deprecated_msg("废弃。请使用BNaviService_NaviSet中的 broadcastButtonHidden");
//
///// 是否显示路线刷新  已废弃 ⚠️  [BNaviService_NaviSet setRefreshButtonHidden:YES];
@property (nonatomic, assign) BOOL showRrefreshRouteButton __deprecated_msg("废弃。请使用BNaviService_NaviSet中的refreshButtonHidden");
/// 是否显示缩放按钮
@property (nonatomic, assign) BOOL showZoomButton;   __deprecated_msg("废弃");

/// 模拟器路况条(barchartView)
@property (nonatomic, assign) BOOL supportRoadConditionBar; __deprecated_msg("废弃");

/// 全览按钮
@property (nonatomic, assign) BOOL supportViewAllButton __deprecated_msg("废弃");

//是否允许点击路况条。YES-允许，NO-不允许,默认允许
@property (nonatomic, assign) BOOL tapBarChartViewEnable;  __deprecated_msg("废弃");
/**
 * 开关导航声音
 * @param turnOn 是否开启导航声音
 * @return 开关导航声音是否成功
 */
- (BOOL)soundTurnOn:(BOOL)turnOn;  __deprecated_msg("废弃(空实现),功能已下线");

@end

#endif
