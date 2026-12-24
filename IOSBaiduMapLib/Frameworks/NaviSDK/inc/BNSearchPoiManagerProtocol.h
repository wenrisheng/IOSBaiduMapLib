//
//  BNSearchPoiManagerProtocol.h
//  NaviDemo
//
//  Created by v_qinruiguang on 2021/4/20.
//  Copyright © 2021 Baidu. All rights reserved.
//

#ifndef BNSearchPoiManagerProtocol_h
#define BNSearchPoiManagerProtocol_h
typedef NS_ENUM(NSInteger, BNSearchPoiType) {
    BNSearchPoiType_Station = 0,   ///加油站
    BNSearchPoiType_Charging = 1,   ///充电桩
    BNSearchPoiType_Toilet = 2,   ///厕所
    BNSearchPoiType_BankATM = 3,   ///银行ATM
    BNSearchPoiType_Hotel = 4,   ///酒店住宿
    BNSearchPoiType_Food = 5,   ///餐饮美食
};
@interface BNSearchPoiInfo : NSObject
///坐标点 类型 wgs84ll： BNCoordinate_OriginalGPS
@property(nonatomic, assign)CLLocationCoordinate2D guidePoint;
///区域编号
@property(nonatomic, assign)NSInteger nDistrictID;
/// 名称
@property(nonatomic, copy)NSString* strName;
///地址
@property(nonatomic, copy)NSString* strDiscription;
///POI距中心点或者起点的直线距离 单位:米
@property(nonatomic, assign) NSInteger unCurPosDistance;
/// poi标签 如最近 、推荐 、最顺路
@property(nonatomic,copy)NSString* usPoiTag;
// 绕行代价
@property(nonatomic,copy)NSString* routeCost;
// 沿途检索 poi 类型
@property (nonatomic, assign) BNSearchPoiType searchPoiType;
@end

@protocol BNSearchPoiManagerDelegate <NSObject>
// 沿途搜气泡被点击的回调
- (void)onHandleWaySearchAddViaNode:(BNRoutePlanNode *)poiNode;

@end
@protocol BNSearchPoiManagerProtocol <NSObject>
@property (nonatomic, weak) id<BNSearchPoiManagerDelegate>delegate;

/// 通过沿途类型搜索沿途结果
/// - Parameters:
///   - poiType: 沿途搜类型
///   - completion:poiArray 沿途搜数据。error 如没有沿途搜
-(void)searchPoiWithType:(BNSearchPoiType)poiType completion:(void(^)(NSArray<BNSearchPoiInfo *> *poiArray, NSError *error))completion;

/// 展示沿途搜气泡
-(void)showPoiLayer:(NSArray<BNSearchPoiInfo *>*)searchPoiArray;

/// 隐藏沿途搜气泡
-(void)hidePoiLayer;
@end


#endif /* BNSearchPoiStrategyProtocl_h */
