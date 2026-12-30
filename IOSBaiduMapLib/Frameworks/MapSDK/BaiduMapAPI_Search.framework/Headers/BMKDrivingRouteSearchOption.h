//
//  BMKDrivingRouteSearchOption.h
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

/// 新驾车路线检索选项类 since 7.0.1
/// 参考：https://lbsyun.baidu.com/faq/api?title=webapi/webservice-direction/dirve
@interface BMKDrivingRouteSearchOption : NSObject

/// 起点节点信息，必填。
/// 注意：v2 API只支持经纬度坐标(pt)入参形式，其他字段（cityName、name等）将被忽略
/// 在已知起点POI的uid情况下，请尽量填写uid，将提升路线规划的准确性
@property (nonatomic, strong) BMKPlanNode *origin;

/// 终点节点信息，必填。
/// 注意：v2 API只支持经纬度坐标(pt)入参形式，其他字段（cityName、name等）将被忽略
/// 在已知终点POI的uid情况下，请尽量填写uid，将提升路线规划的准确性
@property (nonatomic, strong) BMKPlanNode *destination;

/// 途径点节点信息数组，支持18个以内的有序途径点
/// 注意：v2 API只支持经纬度坐标(pt)入参形式，其他字段（cityName、name等）将被忽略
/// 在已知途经点POI的uid情况下，请尽量填写uid，将提升路线规划的准确性
@property (nonatomic, copy, nullable) NSArray<BMKPlanNode *> *waypoints;

/// 路线策略，默认使用BMK_DRIVING_ROUTE_SEARCH_TACTICS_DEFAULT
@property (nonatomic, assign) BMKDrivingRouteSearchTactics tactics;

/// 是否返回备选路线，默认返回一条推荐路线
@property (nonatomic, assign) BMKDrivingRouteSearchAlternatives alternatives;

/// 车辆类型，区分车辆是普通燃油车或纯电动汽车，默认普通汽车
@property (nonatomic, assign) BMKDrivingRouteSearchCarType carType;

/// 车牌号，用于规避车牌号限行路段。如：京A00022
@property (nonatomic, copy, nullable) NSString *plateNumber;

/// 设置出发时间（支持未来7天），UNIX时间戳。该字段将影响duration字段的返回，用于返回未来驾车路线耗时
/// 取值范围：当前时间之后7天*24小时内任意时刻（超出时间范围将预估路线）
@property (nonatomic, assign) NSTimeInterval departureTime;

/// 更多出发时间，UNIX时间戳。该字段将影响ext_duration字段的返回，用于返回驾车路线历史耗时
/// 目前支持输入过去7天内一个或多个出发时间戳（不超过12个），多个时间戳之间用","英文半角逗号隔开
@property (nonatomic, copy, nullable) NSString *extDepartureTime;

/// 预期的到达时间，UNIX时间戳。该字段将影响suggest_departure_time字段的返回，用于返回建议出发时间
/// 取值范围：当前时间之后15分钟的任意时刻（小于这个时间则不做处理）
@property (nonatomic, assign) NSTimeInterval expectArrivalTime;

/// 起点的车头方向。取值范围：0-359。车头方向为与正北方向顺时针夹角
/// 该参数用于辅助判断起点所在正逆向车道，提高算路准确率
/// 当speed大于1.5米/秒且gpsDirection存在时，采用该方向
@property (nonatomic, assign) NSInteger gpsDirection;

/// 起点的定位精度，取值范围[0,2000]，配合gpsDirection字段使用
@property (nonatomic, assign) CGFloat radius;

/// 起点车辆的行驶速度，单位：米/秒，配合gpsDirection字段使用
/// 当speed大于1.5米/秒且gpsDirection存在时，采用gpsDirection的方向
@property (nonatomic, assign) CGFloat speed;

/// 传入多个途经点，综合考虑路况、交规限行、途经点的相对位置以及路线整体的绕路成本等，支持智能调整途经点顺序，给出最优路线
/// 可选值：0（默认值）：不执行途经点智能规划；1：执行途经点智能规划
@property (nonatomic, assign) NSInteger intelligentPlan;

/// 起终点步导路线。1 表示下发起终点步导路线；0 不下发起终点步导路线；默认值为0
@property (nonatomic, assign) NSInteger walkInfo;

/// 是否下发step详情。1：下发step详情；0：不下发step详情
@property (nonatomic, assign) NSInteger stepsInfo;

/// 起点绑路策略。0-起点绑路不剔除封闭道路；1-起点绑路剔除封闭道路
@property (nonatomic, assign) BMKDrivingRouteSearchOriginBindStrategy originBindStrategy;

/// 终点绑路策略。0-终点绑路不剔除封闭道路；1-终点绑路剔除封闭道路
@property (nonatomic, assign) BMKDrivingRouteSearchDestBindStrategy destBindStrategy;

/// 起点道路类型。0 普通道路[默认。绑路策略不参考此入参]；1高架上；2高架下；3主路；4辅路
@property (nonatomic, assign) BMKDrivingRouteSearchOriginRoadType originRoadType;

/// 指定起点绑路使用AOI引导点
/// 默认NO，不走AOI引导
/// YES 使用AOI引导点
@property (nonatomic, assign) BOOL isOriginBindAoi;
@end

NS_ASSUME_NONNULL_END
