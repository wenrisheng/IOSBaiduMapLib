//
//  BNLongJourneyManagerProtocol.h
//  NaviDemo
//
//  Created by v_lisisi on 2026/3/2.
//  Copyright © 2026 v_qinruiguang. All rights reserved.
//

#import <Foundation/Foundation.h>
@protocol BNLongJourneyManagerDelegate <NSObject>

@optional

/// 当用户在长途服务区或者检查站气泡中点击[途径点]按钮后，会回调poi上的坐标。
/// - Parameter poi: 坐标点
- (void)onHandleAddViaNode:(BNRoutePlanNode *)poi;

@end
 

@protocol BNLongJourneyManagerProtocol <NSObject>

@property (nonatomic, weak) id<BNLongJourneyManagerDelegate>delegate;


/// 根据长途检索类型，查询沿途 POI 数据，
/// 并将查询结果以气泡（Marker / Bubble）的形式展示在地图上。
/// @param type 长途 POI 检索类型
///                 error:如有值则代表搜索失败
- (NSError *)showPoiLayerWithType:(BNLongJourneySearchType)type;

/// 长途搜索沿途天气
/// @param completion success==YES 就是请求到天气数据。NO则没有天气数据。
- (void)fetchLongJourneyWeatherWithCompletion:(void (^)(BOOL success))completion;

/// 展示天气气泡POI
/// 接口使用需要在 fetchLongJourneyWeatherWithCompletion 回调成功后有数据才能使用。
/// 接口返回error有值 则无法展示POI图层。
- (NSError *)showWeatherLayer;

///清除地图上长途数据（长途沿途 POI 查询所展示的 POI 气泡）。
/// 在路线页算路成功、退出路线页、进导航、不再需要使用长途poi数据展示时需要调用此接口移除涂层和长途数据。
/// 不影响其他业务模块在地图上的展示内容。
-(void)clearLongJourneyLayer;

@end
