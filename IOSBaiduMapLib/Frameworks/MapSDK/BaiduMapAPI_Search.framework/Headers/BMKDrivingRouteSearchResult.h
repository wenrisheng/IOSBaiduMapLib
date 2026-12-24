//
//  BMKDrivingRouteSearchResult.h
//  SearchComponent
//
//  Created by zhangbaojin on 2026/1/8.
//  Copyright © 2026 Baidu. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <CoreLocation/CoreLocation.h>
#import "BMKDrivingRouteSearchType.h"
#import "BMKRouteSearchType.h"

NS_ASSUME_NONNULL_BEGIN

@class BMKDrivingRouteSearchRestrictionInfo;
@class BMKSearchDrivingRouteWalkInfo;
@class BMKPlanNode;

/// 新驾车路线检索结果类  since 7.0.1
/// 参考：https://lbsyun.baidu.com/faq/api?title=webapi/webservice-direction/dirve
@interface BMKDrivingRouteSearchResult : NSObject

/// 限行结果提示信息。若无限行路线，则返回空；若无法规避限行，则返回限行提示信息
@property (nonatomic, copy, nullable) NSString *restriction;

/// 返回方案的总数
@property (nonatomic, assign) NSInteger total;

/// 返回的方案集，成员类型为BMKDrivingRouteLine
@property (nonatomic, copy, nullable) NSArray<BMKDrivingRouteLine *> *routes;

/// 终点步导路线
@property (nonatomic, copy, nullable) NSArray<BMKSearchDrivingRouteWalkInfo *> *endWalk;

/// 起点步导路线
@property (nonatomic, copy, nullable) NSArray<BMKSearchDrivingRouteWalkInfo *> *startWalk;

/// 起点
@property (nonatomic, strong, nullable) BMKPlanNode *origin;

/// 终点
@property (nonatomic, strong, nullable) BMKPlanNode *destination;

/// 途经点列表
@property (nonatomic, copy, nullable) NSArray<BMKPlanNode *> *waypoints;

@end

/// 步导路线信息类
@interface BMKSearchDrivingRouteWalkInfo : NSObject

/// 步导路线距离，单位：米
@property (nonatomic, assign) NSInteger distance;

/// 步导路线坐标点（字符串格式，多个坐标点用分号分隔，格式为"lng,lat;lng,lat;..."）
@property (nonatomic, copy, nullable) NSString *pts;

@end

/// 限行信息类
@interface BMKDrivingRouteSearchRestrictionInfo : NSObject

/// 限行状态。取值范围【0,3】 0:无限行 1:已规避限行，路线合法 2:无法规避限行，路线非法 3：疫情相关的信息
@property (nonatomic, assign) NSInteger status;

/// 限行提示语。当限行status为1或2时，会有相应的限行描述信息
/// 若该路线有多条提示信息，则以英文竖线分隔符分隔
@property (nonatomic, copy, nullable) NSString *desc;

@end

NS_ASSUME_NONNULL_END
