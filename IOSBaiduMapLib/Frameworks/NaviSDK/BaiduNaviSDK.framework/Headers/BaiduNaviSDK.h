//
//  BaiduNaviSDK.h
//  BaiduNaviSDK
//
//  Umbrella header for the BaiduNaviSDK Clang module.
//

#ifndef BaiduNaviSDK_h
#define BaiduNaviSDK_h

// BNRoutePlanNode 被多个协议头文件直接引用，但部分头文件未自行导入其定义，
// 因此在 umbrella header 中优先导入以规避头文件顺序依赖。
#import "BNRoutePlanModel.h"

#import "BMTruckInfoModel.h"
#import "BNBackgroundNavigationViewManagerProtocol.h"
#import "BNCarRouteData.h"
#import "BNCommonDef.h"
#import "BNCustomYellowTips.h"
#import "BNDigitDogManagerProtocol.h"
#import "BNDriveLimitLineManagerProtocol.h"
#import "BNDriveRouteProtocol.h"
#import "BNDriverYellowTipsProtocol.h"
#import "BNGuideViewModel.h"
#import "BNKMainMapView.h"
#import "BNKMapViewDelegate.h"
#import "BNLightNaviManagerProtocol.h"
#import "BNLightRoutesModel.h"
#import "BNLocation.h"
#import "BNLocationManagerProtocol.h"
#import "BNLongJourneyManagerProtocol.h"
#import "BNMapOverlayProtocol.h"
#import "BNMotorInfoModel.h"
#import "BNMultiMapManagerProtocol.h"
#import "BNMultipleMapAuthTestProtocol.h"
#import "BNNaviCoreLogicManagerProtocol.h"
#import "BNNaviMessageInfo.h"
#import "BNNaviProtocol.h"
#import "BNNaviSettingDataManagerProtocol.h"
#import "BNNaviSettingDef.h"
#import "BNRoutePlanManagerProtocol.h"
#import "BNRoutePreviewManagerProtocol.h"
#import "BNRouteYellowTipsDataModel.h"
#import "BNSearchPoiManagerProtocol.h"
#import "BNSoundProtocol.h"
#import "BNStrategyManagerProtocol.h"
#import "BNUIManagerProtocol.h"
#import "BNUtility.h"
#import "BNaviExpandGuideModel.h"
#import "BNaviFinishPageModel.h"
#import "BNaviIndoorLocationProtocol.h"
#import "BNaviLanesIconModel.h"
#import "BNaviModel.h"
#import "BNaviService.h"

#endif /* BaiduNaviSDK_h */
