//
//  BNDriveRouteProtocol.h
//  BNDriverPageKit
//
//  Created by linbiao on 2019/5/8.
//  Copyright © 2019年 Chen,Xintao. All rights reserved.
//

#ifndef BNDriveRouteProtocol_h
#define BNDriveRouteProtocol_h 
#import "BNNaviMessageInfo.h"
#import "BNLongJourneyManagerProtocol.h"
#import "BNSearchPoiManagerProtocol.h"
/// margin结构体
typedef struct BNMargin {
    CGFloat top, left, bottom, right;
} BNMargin;

#import <Foundation/Foundation.h>
@class BNCarRouteModel;
@class BNRouteLayerDetailModel;
@protocol BNDriveRouteManagerDelegate;


/// 驾车页模块接口
@protocol BNDriveRouteProtocol <NSObject>

/**
 路线结果页面相关事件回调的delegate
 */
@property (nonatomic, weak) id<BNDriveRouteManagerDelegate> delegate;

/**
 全览路线
 
 @param margin 需要显示的路线范围的margin
 @param animated 全览是否需要动画
 */
- (void)showRouteViewAll:(BNMargin)margin animated:(BOOL)animated;

/**
 选中路线，调用该接口后，同时会高亮该路线
 
 @param routeIndex 路线序号（从0开始）
 */
- (void)selectRouteAtIndex:(NSUInteger)routeIndex;

/**
 驾车路线页即将显示，在viewWillAppear中调用
 
 @param parentView mapView的父view
 */
- (void)viewWillAppear:(UIView*)parentView;

/**
 驾车路线页即将消失，在viewWillDisAppear中调用
 
 @param parentView mapView的父view
 */
- (void)viewWillDisAppear:(UIView*)parentView;

/*
 打开定位，驾车页算路成功后需要打开定位才能显示车标
 */
- (void)startUpdateLocation;

/*
 关闭定位
 */
- (void)stopUpdateLocation;

/*
 获取当前路线信息
 
 @return 当前路线信息 包含城市信息(cityname,citycode)
 */
- (BNCarRouteModel *)getCurrentCarRouteData;

/**
 销毁BNDriveRouteManager相关资源
 */
- (void)destory;


/// 长途路线管理类
-(id<BNLongJourneyManagerProtocol>)longJourneyManager;

/// 路线页沿途搜管理类
-(id<BNSearchPoiManagerProtocol>)searchPoiManager;
@end


/// 驾车页模块回调
@protocol BNDriveRouteManagerDelegate <NSObject>

/**
 用户在地图上点击了某条路线（如果需要高亮该路线，要调用selectRouteAtIndex:接口）
 
 @param routeIndex 路线序号（从0开始）
 */
- (void)onHandleTouchRouteAtIndex:(NSUInteger)routeIndex;

/**
 回调车点
 
 @param positionInfo 车点信息
 */
- (void)onHandleUpdateCurrentCarPositionInfo:(NSDictionary *)positionInfo;
/**
 点击路线ugc回调
 */
- (void)onHandlePoiLayerInfo:(BNRouteLayerDetailModel *)data;

/// 途经点删除事件回调。
/// 当用户在路线页地图中对某个途经点执行删除操作时调用。
/// @param poi 被删除的途经点节点对象
- (void)onHandleDeleteViaNode:(BNRoutePlanNode *)poi;
@end

#endif /* BNDriveRouteProtocol_h */
