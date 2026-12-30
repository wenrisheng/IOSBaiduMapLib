/*
 *  BMKRouteSearchType.h
 *	BMapKit
 *
 *  Copyright 2011 Baidu Inc. All rights reserved.
 *
 */

#import <CoreLocation/CoreLocation.h>
#import <Foundation/Foundation.h>
#import "BMKPoiSearchType.h"
#import <BaiduMapAPI_Base/BMKTypes.h>


typedef enum {
    BMK_BUSROUTETYPE_TRANSIT                 = 0, /// 同城公交
    BMK_BUSROUTETYPE_MASSTRANSIT             = 1, /// 跨城公交
} BMKBusRouteType;


/// 路段类型枚举
typedef enum {
    BMK_BUSLINE                 = 0, /// 公交
	BMK_SUBWAY                  = 1, /// 地铁
 	BMK_WAKLING                 = 2  /// 步行
} BMKTransitStepType;

/// 同城交通方式枚举
typedef enum {
    BMK_CITY_TRANSIT_BUS                    = 0, /// 普通公交
    BMK_CITY_TRANSIT_SUBWAY                 = 1, /// 地铁轻轨
    BMK_CITY_TRANSIT_PLANE_BUS              = 2, /// 机场巴士
    BMK_CITY_TRANSIT_TRAM                   = 3, /// 有轨电车
    BMK_CITY_TRANSIT_PLANE_BUS_TURN_BACK    = 4, /// 机场巴士（从机场返回）
    BMK_CITY_TRANSIT_TOURIST_BUS            = 5, /// 旅游线路车
    BMK_CITY_TRANSIT_NIGHT_TRAIN            = 6,  /// 夜班车
    BMK_CITY_TRANSIT_PLANE_BUS_PLANE        = 7, /// 机场巴士（机场之间）
    BMK_CITY_TRANSIT_FERRY                  = 8, /// 轮渡
    BMK_CITY_TRANSIT_OTHER                  = 9, /// 其他
    BMK_CITY_TRANSIT_FAST_TRAIN             = 10, /// 快车
    BMK_CITY_TRANSIT_SLOW_TRAIN             = 11, /// 慢车
    BMK_CITY_TRANSIT_PLANE_SUBWAY_GO_TO     = 12, /// 机场快轨（前往机场）
    BMK_CITY_TRANSIT_PLANE_SUBWAY_TURN_BACK = 13, /// 机场快轨（从机场返回）
    BMK_CITY_TRANSIT_PLANE_SUBWAY_LOOP      = 14, /// 机场轨道交通环路
} BMKTransitType;

/// 跨城交通方式枚举
typedef enum {
    BMK_TRANSIT_SUBWAY        = 0, /// 地铁
    BMK_TRANSIT_TRAIN         = 1, /// 火车
    BMK_TRANSIT_PLANE         = 2, /// 飞机
    BMK_TRANSIT_BUSLINE       = 3, /// 公交
    BMK_TRANSIT_DRIVING       = 4, /// 驾车
    BMK_TRANSIT_WAKLING       = 5, /// 步行
    BMK_TRANSIT_COACH         = 6, /// 大巴
    BMK_TRANSIT_RIDE          = 7, /// 骑行
    BMK_TRANSIT_TAXI          = 8, /// 出租车
} BMKMassTransitType;

/// 步行类型
typedef enum {
    BMK_Walk_NONE             = -1,/// 无步行信息
    BMK_Walk_NORMAL           = 0, /// 普通步行
    BMK_Walk_IN_SUBWAY        = 1, /// 地铁站内换乘
    BMK_Walk_OUT_SUBWAY       = 2, /// 地铁站外换乘
    BMK_Walk_SAME_STATION     = 3, /// 公交同站换乘
    BMK_Walk_DIFF_STATION     = 4, /// 公交异站换乘
} BMKMassWalkType;

/// 室内路线结点类型
typedef enum {
    BMK_INDOOR_STEP_NODE_TYPE_ELEVATOR        = 1, /// 直梯
    BMK_INDOOR_STEP_NODE_TYPE_ESCALATOR       = 2, /// 扶梯
    BMK_INDOOR_STEP_NODE_TYPE_STAIR           = 3, /// 楼梯
    BMK_INDOOR_STEP_NODE_TYPE_SECURITY_CHECK  = 4  /// 安检
} BMKIndoorStepNodeType;


typedef enum {
	BMK_TRANSIT_TIME_FIRST = 3,		/// 较快捷(公交)
	BMK_TRANSIT_TRANSFER_FIRST = 4,	/// 少换乘(公交)
	BMK_TRANSIT_WALK_FIRST = 5,		/// 少步行(公交)
	BMK_TRANSIT_NO_SUBWAY = 6 		/// 不坐地铁
} BMKTransitPolicy;


/// 公共交通：市内公交换乘策略
typedef enum {
    BMK_MASS_TRANSIT_INCITY_RECOMMEND         = 0, /// 推荐
    BMK_MASS_TRANSIT_INCITY_TRANSFER_FIRST    = 1, /// 少换乘
    BMK_MASS_TRANSIT_INCITY_WALK_FIRST        = 2, /// 少步行
    BMK_MASS_TRANSIT_INCITY_NO_SUBWAY         = 3, /// 不坐地铁
    BMK_MASS_TRANSIT_INCITY_TIME_FIRST        = 4, /// 较快捷
    BMK_MASS_TRANSIT_INCITY_SUBWAY_FIRST      = 5  /// 地铁优先
} BMKMassTransitIncityPolicy;


/// 公共交通：跨城公交换乘策略
typedef enum {
    BMK_MASS_TRANSIT_INTERCITY_TIME_FIRST    = 0, ///较快捷
    BMK_MASS_TRANSIT_INTERCITY_START_EARLY   = 1, ///出发早
    BMK_MASS_TRANSIT_INTERCITY_PRICE_FIRST   = 2  ///价格低
} BMKMassTransitIntercityPolicy;


/// 公共交通：跨城交通方式策略
typedef enum {
    BMK_MASS_TRANSIT_INTERCITY_TRANS_TRAIN_FIRST    = 0, ///火车优先
    BMK_MASS_TRANSIT_INTERCITY_TRANS_PLANE_FIRST    = 1, ///飞机优先
    BMK_MASS_TRANSIT_INTERCITY_TRANS_BUS_FIRST      = 2, ///大巴优先
    BMK_MASS_TRANSIT_INTERCITY_ALL                  = 3  ///火车飞机大巴融合方案
} BMKMassTransitIntercityTransPolicy;

/// 公交：跨城路线偏好
/// 默认为：BMK_BUS_ROUTE_PLAN_POLICY_RECOMMEND
typedef enum {
    BMK_BUS_ROUTE_PLAN_POLICY_LESS_TIME         = 3, ///全程时间由少到多
    BMK_BUS_ROUTE_PLAN_POLICY_MORE_TIME         = 4, ///全程时间由多到少
    BMK_BUS_ROUTE_PLAN_POLICY_EARLY_TIME        = 5, ///按发车时间从早到晚
    BMK_BUS_ROUTE_PLAN_POLICY_LATE_TIME         = 6, ///按发车时间从晚到早
    BMK_BUS_ROUTE_PLAN_POLICY_LOW_PRICE         = 7, ///按价格从低到高
    BMK_BUS_ROUTE_PLAN_POLICY_HIGH_PRICE        = 8, ///按价格从高到低
    BMK_BUS_ROUTE_PLAN_POLICY_NEAREST_STATION   = 9, ///按离我最近的站点（大巴专用）
    BMK_BUS_ROUTE_PLAN_POLICY_RECOMMEND         = 10, ///推荐方案（跨城方案融合专用）
} BMKBusRoutePlanPolicy;


typedef enum {
    BMK_DRIVING_BLK_FIRST = -1, /// 躲避拥堵(自驾)
	BMK_DRIVING_TIME_FIRST = 0,	/// 最短时间(自驾)
	BMK_DRIVING_DIS_FIRST = 1,	/// 最短路程(自驾)
	BMK_DRIVING_FEE_FIRST		/// 少走高速(自驾)
} BMKDrivingPolicy;



typedef enum {
    BMK_DRIVING_REQUEST_TRAFFICE_TYPE_NONE = 0,                 /// 不带路况
    BMK_DRIVING_REQUEST_TRAFFICE_TYPE_PATH_AND_TRAFFICE = 1    /// 道路和路况
}BMKDrivingRequestTrafficType;

@class BMKTrafficCondition;
@class BMKDrivingRouteSearchRestrictionInfo;

NS_ASSUME_NONNULL_BEGIN
///打车信息类
@interface BMKTaxiInfo : NSObject
///路线打车描述信息
@property (nonatomic, copy) NSString *desc;
///总路程，单位： 米
@property (nonatomic, assign) int distance;
///总耗时，单位： 秒
@property (nonatomic, assign) int duration;
///每千米单价(白天)，单位 元
@property (nonatomic, assign) CGFloat perKMPrice;
///起步价(白天)，单位 元
@property (nonatomic, assign) CGFloat startPrice;
///总价(预估) , 单位： 元
@property (nonatomic, assign) int totalPrice;
///备注信息
@property (nonatomic, copy) NSString *remark;
@end


/// 路线换乘方案里的交通工具信息类
@interface BMKVehicleInfo : NSObject
/// 该交通路线的标识
@property (nonatomic, copy) NSString *uid;
/// 该交通路线的名称
@property (nonatomic, copy) NSString *title;
/// 该交通路线的所乘站数
@property (nonatomic, assign) int passStationNum;
/// 该交通路线的全程价格
@property (nonatomic, assign) int totalPrice;
/// 该交通路线的所乘区间的区间价格
@property (nonatomic, assign) int zonePrice;
/// 公交路线首班车时间
@property (nonatomic, copy) NSString *startTime;
/// 公交路线末班车时间
@property (nonatomic, copy) NSString *endTime;
/// 间隔时间
@property (nonatomic, copy) NSString *headway;
/// 行驶方向
@property (nonatomic, copy) NSString *directText;
@end


/// 此类代表一个时间段，每个属性都是一个时间段。
@interface BMKTime : NSObject
/// 时间段，单位（天）
@property (nonatomic, assign) int dates;
/// 时间段，单位（小时）
@property (nonatomic, assign) int hours;
/// 时间段，单位（分）
@property (nonatomic, assign) int minutes;
/// 时间段，单位（秒）
@property (nonatomic, assign) int seconds;
@end


/// 此类表示路线中的一节点，节点包括：路线起终点，公交站点等
@interface BMKRouteNode : NSObject
/// 该节点uid
@property (nonatomic, copy) NSString *uid;
/// 该节点的名称
@property (nonatomic, copy) NSString *title;
/// 该节点的坐标
@property (nonatomic, assign) CLLocationCoordinate2D location;
@end

/// 此类表示公交途径的换乘路线信息
@interface BMKBusSubways : NSObject

/// 包含起终点的线路名
@property (nonatomic, copy) NSString *name;
/// 背景颜色
@property (nonatomic, copy) NSString *backgroundColor;
@end

/// 此类表示公交的换乘信息包含线路uid
@interface BMKBusTransfer : NSObject

/// 可换乘的地铁线路名称
@property (nonatomic, copy) NSString *name;
/// 可换乘的地铁线路的uid
@property (nonatomic, copy) NSString *uid;
@end

/// 此类表示公交站点信息
@interface BMKBusStation : BMKRouteNode

/// 可换乘地铁信息
@property (nonatomic, strong) NSArray<BMKBusSubways *> *subways;
/// 可换乘地铁信息包含uid，同一条线路的两个方向组成一个数组
@property (nonatomic, strong) NSArray<NSArray<BMKBusTransfer *>*> *transfer;

@end




/// 此类表示路线中的一个路段（基类）
@interface BMKRouteStep : NSObject

/// 路段长度 单位： 米
@property (nonatomic, assign) int distance;

/// 路段耗时 单位： 秒
@property (nonatomic, assign) int duration;

/// 路段所经过的地理坐标集合
@property (nonatomic) BMKMapPoint *points;

/// 路段所经过的地理坐标集合内点的个数
@property (nonatomic, assign) int pointsCount;

@end


///此类表示公交线路中的一个路段
@interface BMKBusStep : BMKRouteStep
@end


/// 此类表示公交换乘路线中的一个路段
@interface BMKTransitStep : BMKRouteStep
/// 路段入口信息
@property (nonatomic, strong) BMKRouteNode *entrace;
/// 路段出口信息
@property (nonatomic, strong) BMKRouteNode *exit;
/// 路段换乘说明
@property (nonatomic, copy) NSString *instruction;
/// 路段类型
@property (nonatomic, assign) BMKTransitStepType stepType;
/// 当路段为公交路段或地铁路段时，可以获取交通工具信息
@property (nonatomic, strong) BMKVehicleInfo *vehicleInfo;
@end


/// 公共交通方案里的交通工具信息基类类
@interface BMKBaseVehicleInfo : NSObject
/// 该交通路线的名称
@property (nonatomic, copy) NSString *name;
/// 出发站
@property (nonatomic, copy) NSString *departureStation;
/// 到达站
@property (nonatomic, copy) NSString *arriveStation;
/// 出发时间(BMKBusVehicleInfo时departureTime为空)
@property (nonatomic, copy) NSString *departureTime;
/// 到达时间(BMKBusVehicleInfo时arriveTime为空)
@property (nonatomic, copy) NSString *arriveTime;
@end


/// 公共交通方案里的交通工具信息类- 公交车、地铁
@interface BMKBusVehicleInfo : BMKBaseVehicleInfo
/// 该交通路线的行驶方向
@property (nonatomic, copy) NSString *directText;
/// 该交通路线的所乘站数
@property (nonatomic, assign) NSInteger passStationNum;
/// 该交通路线的途径站点
@property (nonatomic, strong) NSArray <BMKBusStation *> *passStationList;
/// 上车点站uid
@property (nonatomic, copy) NSString *startUid;
/// 下车点站uid
@property (nonatomic, copy) NSString *endUid;
/// 公交线路id
@property (nonatomic, copy) NSString *lineUid;
/// 始发车发车时间
@property (nonatomic, copy) NSString *firstTime;
/// 末班车发车时间
@property (nonatomic, copy) NSString *lastTime;

@end


/// 公共交通方案里的交通工具信息类 - 飞机
@interface BMKPlaneVehicleInfo : BMKBaseVehicleInfo
/// 价格（单位：元）
@property (nonatomic, assign) CGFloat price;
/// 折扣
@property (nonatomic, assign) CGFloat discount;
/// 航空公司
@property (nonatomic, copy) NSString *airlines;
/// 订票网址
@property (nonatomic, copy) NSString *bookingUrl;
@end


/// 公共交通方案里的交通工具信息类 - 火车
@interface BMKTrainVehicleInfo : BMKBaseVehicleInfo
/// 价格（单位：元）
@property (nonatomic, assign) CGFloat price;
/// 订票电话
@property (nonatomic, copy) NSString *booking;
@end

/// 公共交通方案里的交通工具信息类 - 大巴
@interface BMKCoachVehicleInfo : BMKBaseVehicleInfo
/// 价格（单位：元）
@property (nonatomic, assign) CGFloat price;
/// 订票网址
@property (nonatomic, copy) NSString *bookingUrl;
/// 合作方名称
@property (nonatomic, copy) NSString *providerName;
/// 合作方官网
@property (nonatomic, copy) NSString *providerUrl;
@end



@class BMKMassTransitSubStep;


/// 此类表示公共交通路线中的路段
@interface BMKMassTransitStep : NSObject
/// steps中是方案还是子路段，YES:steps是BMKMassTransitStep的子路段（A到B需要经过多个steps）;NO:steps是多个方案（A到B有多个方案选择）
@property (nonatomic, assign) BOOL isSubStep;
/// 本BMKMassTransitStep中的有几个方案或几个子路段，成员类型为BMKMassTransitSubStep
@property (nonatomic, copy) NSArray <BMKMassTransitSubStep *> *steps;
@end


/// 此类表示公共交通路线中的一个路段
@interface BMKMassTransitSubStep : BMKRouteStep
/// 路段入口经纬度
@property (nonatomic, assign) CLLocationCoordinate2D entraceCoor;
/// 路段出口经纬度
@property (nonatomic, assign) CLLocationCoordinate2D exitCoor;
/// 路段说明
@property (nonatomic, copy) NSString *instructions;
/// 步行类型
@property (nonatomic, assign) BMKMassWalkType walkType;
/// 路段类型
@property (nonatomic, assign) BMKMassTransitType stepType;
/// 该路段交通工具信息（当stepType为公交地铁时，BMKBusVehicleInfo对象；stepType为大巴时，BMKCoachVehicleInfo对象；stepType为飞机时，BMKPlaneVehicleInfo对象；stepType为火车时，BMKTrainVehicleInfo对象；其它为nil）
@property (nonatomic, strong) BMKBaseVehicleInfo *vehicleInfo;
@end


/// 此类表示驾车路线中的一个路段
@interface BMKDrivingStep : BMKRouteStep
/// 路段入口的指示信息
@property (nonatomic, copy) NSString *entraceInstruction __deprecated_msg("since 7.0.1");
/// 路段出口指示信息
@property (nonatomic, copy) NSString *exitInstruction __deprecated_msg("since 7.0.1");
/// 路段需要转弯数
@property (nonatomic, assign) int numTurns __deprecated_msg("since 7.0.1");
/// 路段的路况信息，成员为NSNumber。0：无数据；1：畅通；2：缓慢；3：拥堵 4:严重拥堵
@property (nonatomic, copy, nullable) NSArray <NSNumber *> *traffics __deprecated_msg("since 7.0.1, use trafficCondition instead");

/// 该路段起点方向值
@property (nonatomic, assign) int direction;

/// 路段入口信息
@property (nonatomic, strong) BMKRouteNode *entrace;

/// 路段出口信息
@property (nonatomic, strong) BMKRouteNode *exit;

/// 路段总体指示信息
@property (nonatomic, copy) NSString *instruction;

/// 路段是否有路况信息
@property (nonatomic, assign) BOOL hasTrafficsInfo;

/// 路段的路况详情信息 since 7.0.1
@property (nonatomic, copy, nullable) NSArray<BMKTrafficCondition *> *trafficCondition;

/// 道路类型(Since 5.1.0)
/// 枚举值：返回0-9之间的值
/// 0：高速路  1：城市高速路  2:   国道  3：省道   4：县道    5：乡镇村道
/// 6：其他道路  7：九级路  8：航线(轮渡)  9：行人道路
@property (nonatomic, assign) int roadLevel;

/// 道路名称 Since 6.3.0
@property (nonatomic, copy) NSString *roadName;

/// since 7.0.1 途径点序号
/// 途径点序号为从0开始的整数，用于标识step所属的途径点路段如：若该step属于起点至第一个途径中的路段，则其leg_index为0
@property (nonatomic, assign) NSInteger legIndex;

/// since 7.0.1 分段道路收费，单位：元
@property (nonatomic, assign) NSInteger toll;

/// since 7.0.1 分段道路收费路程，单位：米
@property (nonatomic, assign) NSInteger tollDistance;

/// since 7.0.1 收费站名称
@property (nonatomic, copy, nullable) NSString *tollGateName;

/// since 7.0.1 收费站位置
@property (nonatomic, strong, nullable) BMKRouteNode *tollGateLocation;

/// since 7.0.1 分段途经的城市编码
@property (nonatomic, copy, nullable) NSString *adcodes;

@end


/// 路况详情信息类 since 7.0.1
@interface BMKTrafficCondition : NSObject

/// 路况指数。0: 无路况 1: 畅通 2: 缓行 3: 拥堵 4: 非常拥堵
@property (nonatomic, assign) NSInteger status;

/// 从当前坐标点开始，path中路况相同的坐标点个数
@property (nonatomic, assign) NSInteger geoCnt;

/// 距离，从当前坐标点开始path中路况相同的距离，单位:米
@property (nonatomic, assign) CGFloat distance;

@end

///室内路线结点
@interface BMKIndoorStepNode : NSObject
/// 坐标
@property (nonatomic, assign) CLLocationCoordinate2D coordinate;
/// 类型
@property (nonatomic, assign) BMKIndoorStepNodeType type;
/// 描述
@property (nonatomic, copy) NSString *desc;
@end


/// 此类表示室内路线的一个路段
@interface BMKIndoorRouteStep : BMKRouteStep
/// 入口信息
@property (nonatomic, strong) BMKRouteNode *entrace;
/// 出口信息
@property (nonatomic, strong) BMKRouteNode *exit;
/// 路段指示信息
@property (nonatomic, copy) NSString *instructions;
/// 建筑物id
@property (nonatomic, copy) NSString *buildingid;
/// 室内楼层id
@property (nonatomic, copy) NSString *floorid;
/// 结点数组，成员类型为：BMKIndoorStepNode
@property (nonatomic, copy) NSArray <BMKIndoorStepNode *> *indoorStepNodes;
@end


/// 此类表示步行路线中的一个路段
@interface BMKWalkingStep : BMKRouteStep
/// 该路段起点方向值
@property (nonatomic, assign) int direction;
/// 路段入口信息
@property (nonatomic, strong) BMKRouteNode *entrace;
/// 获取该路段入口指示信息
@property (nonatomic, copy) NSString *entraceInstruction;
/// 路段出口信息
@property (nonatomic, strong) BMKRouteNode *exit;
/// 获取该路段出口指示信息
@property (nonatomic, copy) NSString *exitInstruction;
/// 获取该路段指示信息
@property (nonatomic, copy) NSString *instruction;
@end


/// 此类表示骑行路线中的一个路段
@interface BMKRidingStep : BMKRouteStep
/// 该路段起点方向值
@property (nonatomic, assign) NSInteger direction;
/// 路段入口信息
@property (nonatomic, strong) BMKRouteNode *entrace;
/// 获取该路段入口指示信息
@property (nonatomic, copy) NSString *entraceInstruction;
/// 路段出口信息
@property (nonatomic, strong) BMKRouteNode *exit;
/// 获取该路段出口指示信息
@property (nonatomic, copy) NSString *exitInstruction;
/// 获取该路段指示信息
@property (nonatomic, copy) NSString *instruction;
/// 路段名
@property (nonatomic, copy) NSString *name;
///  转弯类型
@property (nonatomic, copy) NSString *turnType;
/// 限行类型,0:正常路段，无限行； 1表示禁行；2表示逆行
@property (nonatomic, assign) NSInteger restrictionsStatus;
/// 限行信息,如 "包含禁行路段|包含逆行路段"
@property (nonatomic, copy) NSString *restrictionsInfo;
@end


/// 此类表示路线数据结构的基类,表示一条路线，路线可能包括：路线规划中的换乘/驾车/步行路线
/// 此类为路线数据结构的基类，一般关注其子类对象即可，无需直接生成该类对象
@interface BMKRouteLine : NSObject
/// 路线长度 单位： 米
@property (nonatomic, assign) int distance;
/// 路线耗时 单位： 秒
@property (nonatomic, strong) BMKTime *duration;
/// 路线起点信息
@property (nonatomic, strong) BMKRouteNode *starting;
/// 路线终点信息
@property (nonatomic, strong) BMKRouteNode *terminal;
/// 到达时间
@property (nonatomic, strong) NSString *arriveTime;
/// 路线所有点个数
/// 注意：在使用跨城公交路线规划时，每条线路的子路段可能会有多种方案，此字段无效。
@property (nonatomic, assign) NSInteger totalPointsCount;
/// 路线名称(预留字段，现为空)
@property (nonatomic, copy) NSString *title;
/// 当前leg前是否有室内路线，路线在indoor数组中的位置
@property (nonatomic, assign) NSInteger priv;
/// 当前leg后是否有室内路线，路线在indoor数组中的位置
@property (nonatomic, assign) NSInteger next;
/// 路线中的所有路段，成员类型为BMKWalkingStep，BMKDrivingStep，BMKTransitStep，BMKRidingStep，BMKIndoorRouteStep，BMKMassTransitStep
@property (nonatomic, copy) NSArray *steps;
@end


///此类表示一个换乘路线，换乘路线将根据既定策略调配多种交通工具
@interface BMKTransitRouteLine : BMKRouteLine
@end


/// 此类表示一条公共交通路线
@interface BMKMassTransitRouteLine : BMKRouteLine
/// 路线花费
@property (nonatomic, assign) CGFloat price;
@end


/// 此类表示一个室内路线
@interface BMKIndoorRouteLine : BMKRouteLine
@end

/// 此类表示一体化路线
@interface BMKIntegralRouteLine : BMKRouteLine
@end

/// 此类表示一条驾车路线
@interface BMKDrivingRouteLine : BMKRouteLine
/// 该路线所在区域是否含有交通流量信息，从2.7.0开始，废弃
@property (nonatomic, assign) BOOL isSupportTraffic __deprecated_msg("已废弃since 2.7.0");
/// 路线途经点列表，成员类型为BMKPlanNode
@property (nonatomic, copy, nullable) NSArray <BMKPlanNode *> *wayPoints __deprecated_msg("已废弃since 7.0.1，请使用BMKDrivingRouteSearchResult字段下的wayPoints");
/// 路线红绿灯个数
@property (nonatomic, assign) NSInteger lightNum;
/// 路线拥堵米数，发起请求时需设置参数 drivingRequestTrafficType = BMK_DRIVING_REQUEST_TRAFFICE_TYPE_PATH_AND_TRAFFICE 才有值
@property (nonatomic, assign) NSInteger congestionMetres;
/// 路线预估打车费(元)，负数表示无打车费信息
@property (nonatomic, assign) NSInteger taxiFares;
/// since 5.2.0  此路线道路收费，单位：元(此高速费为预估价格，与实际高速收费并不完全一致)
@property (nonatomic, assign) NSInteger toll;

/// since 7.0.1 方案标签，描述路线的特征或类型（如"推荐"、"最短"等）
@property (nonatomic, copy, nullable) NSString *tag;
/// since 7.0.1 驾车路线历史耗时（扩展），单位：秒，多个时间戳用逗号分隔
@property (nonatomic, copy, nullable) NSString *extDuration;
/// since 7.0.1 建议出发时间，UNIX时间戳，单位：秒
@property (nonatomic, assign) NSInteger suggestDepartureTime;
/// since 7.0.1 收费路段里程，单位：米
@property (nonatomic, assign) NSInteger tollDistance;
/// since 7.0.1 限行信息
@property (nonatomic, strong, nullable) BMKDrivingRouteSearchRestrictionInfo *restrictionInfo;

@end

/// 此类表示一条步行路线
@interface BMKWalkingRouteLine : BMKRouteLine
@end

/// 此类表示一条骑行路线
@interface BMKRidingRouteLine : BMKRouteLine
@end

/// 路线搜索地址结果类.当输入的起点或终点有多个地点选择时，或者选定的城市没有此地点，但其它城市有(驾乘或步行)，返回该类的实例
@class BMKCityListInfo;
@interface BMKSuggestAddrInfo : NSObject
/// 起点POI列表，成员类型为BMKPoiInfo
@property (nonatomic, copy) NSArray <BMKPoiInfo *> *startPoiList;
/// 起点城市列表，成员类型为BMKCityListInfo,如果输入的地点在本城市没有而在其它城市有，则返回其它城市的信息
@property (nonatomic, copy) NSArray <BMKCityListInfo *> *startCityList;
/// 终点POI列表，成员类型为BMKPoiInfo
@property (nonatomic, copy) NSArray <BMKPoiInfo *> *endPoiList;
/// 终点城市列表，成员类型为BMKCityListInfo,如果输入的地点在本城市没有而在其它城市有，则返回其它城市的信息
@property (nonatomic, copy) NSArray <BMKCityListInfo *> *endCityList;
/// 途经点POI列表，成员类型为NSArray<BMKPoiInfo*>
@property (nonatomic, copy) NSArray <NSArray<BMKPoiInfo *> *> *wayPointPoiList;
/// 途经点城市列表，成员类型为NSArray<BMKCityListInfo*>,如果输入的地点在本城市没有而在其它城市有，则返回其它城市的信息
@property (nonatomic, copy) NSArray <NSArray<BMKCityListInfo *> *> *wayPointCityList;
@end

#pragma mark - 城市列表信息类
/// 城市列表信息类
@interface BMKCityListInfo : NSObject
/// 城市名称
@property (nonatomic, copy) NSString *city;
/// 该城市所含搜索结果数目
@property (nonatomic, assign) NSInteger num;

@end
NS_ASSUME_NONNULL_END
