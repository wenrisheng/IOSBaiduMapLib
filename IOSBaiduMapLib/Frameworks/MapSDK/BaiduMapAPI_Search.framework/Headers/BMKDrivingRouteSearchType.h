//
//  BMKDrivingRouteSearchType.h
//  SearchComponent
//
//  Created by zhangbaojin on 2026/1/8.
//  Copyright © 2026 Baidu. All rights reserved.
//
//  驾车路线检索类型定义
//  包含驾车服务相关的所有枚举和类型定义

#import <Foundation/Foundation.h>
#import <CoreLocation/CoreLocation.h>

NS_ASSUME_NONNULL_BEGIN

#pragma mark - 路况状态

/// 路况状态
typedef NS_ENUM(NSInteger, BMKDrivingRouteSearchTrafficStatus) {
    BMK_DRIVING_ROUTE_SEARCH_TRAFFIC_NONE = 0,        /// 无路况
    BMK_DRIVING_ROUTE_SEARCH_TRAFFIC_SMOOTH = 1,       /// 畅通
    BMK_DRIVING_ROUTE_SEARCH_TRAFFIC_SLOW = 2,        /// 缓行
    BMK_DRIVING_ROUTE_SEARCH_TRAFFIC_CONGESTED = 3,    /// 拥堵
    BMK_DRIVING_ROUTE_SEARCH_TRAFFIC_SEVERELY_CONGESTED = 4 /// 非常拥堵
};

#pragma mark - 道路类型

/// 道路类型
typedef NS_ENUM(NSInteger, BMKDrivingRouteSearchRoadType) {
    BMK_DRIVING_ROUTE_SEARCH_ROAD_TYPE_HIGHWAY = 0,           /// 高速路
    BMK_DRIVING_ROUTE_SEARCH_ROAD_TYPE_URBAN_HIGHWAY = 1,     /// 城市高速路
    BMK_DRIVING_ROUTE_SEARCH_ROAD_TYPE_NATIONAL = 2,          /// 国道
    BMK_DRIVING_ROUTE_SEARCH_ROAD_TYPE_PROVINCIAL = 3,        /// 省道
    BMK_DRIVING_ROUTE_SEARCH_ROAD_TYPE_COUNTY = 4,            /// 县道
    BMK_DRIVING_ROUTE_SEARCH_ROAD_TYPE_TOWNSHIP = 5,          /// 乡镇村道
    BMK_DRIVING_ROUTE_SEARCH_ROAD_TYPE_OTHER = 6,             /// 其他道路
    BMK_DRIVING_ROUTE_SEARCH_ROAD_TYPE_LEVEL_NINE = 7,        /// 九级路
    BMK_DRIVING_ROUTE_SEARCH_ROAD_TYPE_FERRY = 8,             /// 航线(轮渡)
    BMK_DRIVING_ROUTE_SEARCH_ROAD_TYPE_PEDESTRIAN = 9         /// 行人道路
};

#pragma mark - 驾车路线专用类型

/// 驾车路线检索策略（对应API的tactics参数）
/// 参考：https://lbsyun.baidu.com/faq/api?title=webapi/webservice-direction/dirve
typedef NS_ENUM(NSInteger, BMKDrivingRouteSearchTactics) {
    BMK_DRIVING_ROUTE_SEARCH_TACTICS_DEFAULT = 0,              /// 默认策略
    BMK_DRIVING_ROUTE_SEARCH_TACTICS_DISTANCE_SHORTEST = 2,     /// 距离最短（只返回一条路线，不考虑限行和路况，距离最短且稳定，用于估价场景）
    BMK_DRIVING_ROUTE_SEARCH_TACTICS_NO_HIGHWAY = 3,           /// 不走高速
    BMK_DRIVING_ROUTE_SEARCH_TACTICS_HIGHWAY_FIRST = 4,        /// 高速优先
    BMK_DRIVING_ROUTE_SEARCH_TACTICS_AVOID_CONGESTION = 5,      /// 躲避拥堵
    BMK_DRIVING_ROUTE_SEARCH_TACTICS_LESS_TOLL = 6,            /// 少收费
    BMK_DRIVING_ROUTE_SEARCH_TACTICS_AVOID_CONGESTION_HIGHWAY = 7,  /// 躲避拥堵 & 高速优先
    BMK_DRIVING_ROUTE_SEARCH_TACTICS_AVOID_CONGESTION_NO_HIGHWAY = 8, /// 躲避拥堵 & 不走高速
    BMK_DRIVING_ROUTE_SEARCH_TACTICS_AVOID_CONGESTION_LESS_TOLL = 9,  /// 躲避拥堵 & 少收费
    BMK_DRIVING_ROUTE_SEARCH_TACTICS_AVOID_CONGESTION_NO_HIGHWAY_LESS_TOLL = 10, /// 躲避拥堵 & 不走高速 & 少收费
    BMK_DRIVING_ROUTE_SEARCH_TACTICS_NO_HIGHWAY_LESS_TOLL = 11, /// 不走高速 & 少收费
    BMK_DRIVING_ROUTE_SEARCH_TACTICS_DISTANCE_PRIORITY = 12,    /// 距离优先（考虑限行和路况，距离相对短且不一定稳定）
    BMK_DRIVING_ROUTE_SEARCH_TACTICS_TIME_PRIORITY = 13        /// 时间优先
};

/// 是否返回备选路线
typedef NS_ENUM(NSInteger, BMKDrivingRouteSearchAlternatives) {
    BMK_DRIVING_ROUTE_SEARCH_ALTERNATIVES_SINGLE = 0,   /// 返回一条推荐路线
    BMK_DRIVING_ROUTE_SEARCH_ALTERNATIVES_MULTIPLE = 1  /// 返回1-3条路线供选择
};

/// 车辆类型
typedef NS_ENUM(NSInteger, BMKDrivingRouteSearchCarType) {
    BMK_DRIVING_ROUTE_SEARCH_CAR_TYPE_NORMAL = 0,      /// 普通汽车
    BMK_DRIVING_ROUTE_SEARCH_CAR_TYPE_ELECTRIC = 1     /// 纯电动汽车
};

/// 起点绑路策略
typedef NS_ENUM(NSInteger, BMKDrivingRouteSearchOriginBindStrategy) {
    BMK_DRIVING_ROUTE_SEARCH_ORIGIN_BIND_KEEP_CLOSED = 0,  /// 起点绑路不剔除封闭道路
    BMK_DRIVING_ROUTE_SEARCH_ORIGIN_BIND_REMOVE_CLOSED = 1 /// 起点绑路剔除封闭道路
};

/// 终点绑路策略
typedef NS_ENUM(NSInteger, BMKDrivingRouteSearchDestBindStrategy) {
    BMK_DRIVING_ROUTE_SEARCH_DEST_BIND_KEEP_CLOSED = 0,    /// 终点绑路不剔除封闭道路
    BMK_DRIVING_ROUTE_SEARCH_DEST_BIND_REMOVE_CLOSED = 1   /// 终点绑路剔除封闭道路
};

/// 起点道路类型
typedef NS_ENUM(NSInteger, BMKDrivingRouteSearchOriginRoadType) {
    BMK_DRIVING_ROUTE_SEARCH_ORIGIN_ROAD_TYPE_NORMAL = 0,  /// 普通道路（默认。绑路策略不参考此入参）
    BMK_DRIVING_ROUTE_SEARCH_ORIGIN_ROAD_TYPE_OVERHEAD = 1, /// 高架上
    BMK_DRIVING_ROUTE_SEARCH_ORIGIN_ROAD_TYPE_UNDERGROUND = 2, /// 高架下
    BMK_DRIVING_ROUTE_SEARCH_ORIGIN_ROAD_TYPE_MAIN_ROAD = 3,   /// 主路
    BMK_DRIVING_ROUTE_SEARCH_ORIGIN_ROAD_TYPE_SIDE_ROAD = 4    /// 辅路
};


NS_ASSUME_NONNULL_END
