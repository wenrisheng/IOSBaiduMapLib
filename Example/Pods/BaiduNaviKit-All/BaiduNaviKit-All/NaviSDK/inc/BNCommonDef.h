//
//  BNCommonDef.h
//  baiduNaviSDK
//
//  Created by Baidu on 11/12/13.
//  Copyright (c) 2013 baidu. All rights reserved.
//

#ifndef baiduNaviSDK_BNCommonDef_h
#define baiduNaviSDK_BNCommonDef_h

extern NSString * const BNLoadingTextKey;   /**> loading文案的Key */
extern NSString * const BNSuccessTextKey;   /**> 成功文案的Key */
extern NSString * const BNFailedTextKey;    /**> 失败文案的Key */

extern NSString *const kBNaviReCalculateRoutePlaning;       // 重新算路中
extern NSString *const kBNaviReCalculateRoutePlanSuccess;   // 重新算路成功
extern NSString *const kBNaviReCalculateRoutePlanFailed;    // 重新算路失败

typedef enum{
    BNAVI_ROUTEPLAN_ERROR_DAYQUOTAEXCEEDED = 302, // 天配额超限制
    BNAVI_ROUTEPLAN_ERROR_CONCURRENCYEXCEEDED = 401, ///  并发超限
    //    算路相关参数错误（5000开始）
    BNAVI_ROUTEPLAN_ERROR_INVALIDSTARTENDNODE = 5000,   //请设置完整的起终点
    BNAVI_ROUTEPLAN_ERROR_INPUTERROR = 5001,    //节点输入有误
    BNAVI_ROUTEPLAN_ERROR_NODESTOONEAR = 5002,//节点之间距离太近
    
    //    检索错误（5100开始）
    BNAVI_ROUTEPLAN_ERROR_SEARCHFAILED =5100,   //检索失败
    
    //    定位错误（5200开始）
    BNAVI_ROUTEPLAN_ERROR_LOCATIONFAILED = 5200,    //获取地理位置失败
    BNAVI_ROUTEPLAN_ERROR_LOCATIONSERVICECLOSED = 5201, //定位服务未开启
    
    //    算路相关网络错误（5030开始）
    BNAVI_ROUTEPLAN_ERROR_NONETWORK = 5030, //网络不可用
    BNAVI_ROUTEPLAN_ERROR_NETWORKABNORMAL = 5031,//网络异常，尝试联网线路规划失败。自动切换到本地线路规划（客户端预留定义）
    //    算路过程错误（5050开始）
    BNAVI_ROUTEPLAN_ERROR_ROUTEPLANFAILED = 5050, //无法发起算路（客户端请求算路返回id<0）
    BNAVI_ROUTEPLAN_ERROR_SETSTARTPOSFAILED = 5051,//起点失败
    BNAVI_ROUTEPLAN_ERROR_SETENDPOSFAILED = 5052,   //设置终点失败
    BNAVI_ROUTEPLAN_ERROR_WAITAMOMENT = 5054,   //上次算路取消了，需要等一会
    BNAVI_ROUTEPLAN_ERROR_DATANOTREADY = 5055,  //行政区域数据没有
    BNAVI_ROUTEPLAN_ERROR_ENGINENOTINIT = 5056, //引擎未初始化
    BNAVI_ROUTEPLAN_ERROR_LIGHTSEARCHERROR = 5057,//light检索未成功发送
    BNAVI_ROUTEPLAN_ERROR_UNSUPPORTINTERNATIONAL = 5400, // 不支持国际算路
   
}BNAVI_ROUTEPLAN_ERROR;


/**
 *  路线计算类型
 */
typedef enum
{
    BNRoutePlanMode_Invalid             = 0X00000000 ,      /**<  无效值 */
    BNRoutePlanMode_Recommend           = 0X00000001 ,      /**<  推荐 */
    BNRoutePlanMode_NoHeighWay          = 0X00000004 ,      /**<  不走高速 */
    BNRoutePlanMode_LessToll            = 0X00000008 ,      /**<  少收费 */
    BNRoutePlanMode_LessJam             = 0X00000010 ,      /**<  躲避拥堵 */
    BNRoutePlanMode_SaveTime            = 0X00000100 ,      /**<  时间优先 */
    BNRoutePlanMode_MainRoad            = 0X00000200 ,      /**<  高速优先 */
    BNRoutePlanMode_EconomicRoute       = 0X00000400 ,      /**<  省钱路线 */
    BNRoutePlanMode_RoadFirst           = 0X00000080 ,      /**<  距离最短 */
}BNRoutePlanMode;

/** 实际播报模式 */
typedef enum {
    BN_SpeakMode_Real_Play,           /**< 导航播报 */
    BN_SpeakMode_Real_Ding,             /**< 仅提示音 */
    BN_SpeakMode_Real_Mute,             /**< 静音    */
    BN_SpeakMode_Real_Mid              /**< 简洁    */
} BN_SpeakMode_Real_Enum;

/**
 *  白天，黑夜模式类型
 */
typedef enum
{
    BNDayNight_CFG_Type_Auto,   //自动
    BNDayNight_CFG_Type_Day,    //白天模式
    BNDayNight_CFG_Type_Night,  //黑夜模式
}BNDayNight_CFG_Type;

/**
 * 实际日夜模式
 */
typedef enum
{
    BNDayNight_Type_Day, // 白天
    BNDayNight_Type_Night, // 黑夜
} BNDayNight_Type;

/** 诱导面板模式 **/
typedef enum {
    BN_Simple_Guide_Mode_Classic = 0,      //经典模式（普通模式）
    BN_Simple_Guide_Mode_Concise       //简洁模式
}BN_Simple_Guide_Mode;

/**
 * 主辅路(桥上桥下)可执行的操作
 */
typedef enum {
    BNRoadType_Unable               = 0, // 不能执行切换操作
    BNRoadType_MainRoad                , // 可切换到主路
    BNRoadType_SideRoad                , // 可切换到辅路
    BNRoadType_OnBridge                , // 可切换到桥上
    BNRoadType_UnderBridge             , // 可切换到桥下
    BNRoadType_OnBridge_MainRoad       , // 可切换到桥上、主路
    BNRoadType_OnBridge_SideRoad       , // 可切换到桥上、辅路
    BNRoadType_UnderBridge_SideRoad    , // 可切换到桥下、辅路
} BNRoadType;

//搜索结果枚举
typedef enum _BNaviSearch_ResultCode_ENUM {
    BNaviSearch_ResultCode_Invalid,         // 无效值
    BNaviSearch_ResultCode_NotReady,        // 搜索没有开始
    BNaviSearch_ResultCode_ParamError,      // 搜索输入参数错误
    BNaviSearch_ResultCode_DataNotReady,    // 相应的离线数据包没有下载
    BNaviSearch_ResultCode_Canceled,        // 用户取消搜素
    BNaviSearch_ResultCode_Failed,          // 搜索失败
    BNaviSearch_ResultCode_Succeed,         // 搜索成功
    BNaviSearch_ResultCode_NetNotReachable, // 网络连接无效
    BNaviSearch_ResultCode_Timeout,         // 请求超时
}BNaviSearch_ResultCode_ENUM;

typedef enum {
    BNCalculateSourceTypeChangePreference = 1000,   // 更改偏好设置
    BNCalculateSourceTypeRefreshRoute,               // 刷新路线
    BNCalculateSourceTypeAddViaPoint,               // 添加途经点
    BNCalculateSourceTypeDeleteViaPoint,            // 删除途经点
    BNCalculateSourceTypeAddCarPark,                // 添加停车场
    BNCalculateSourceTypeChangeCarPlateLimit,       // 车牌限行
    BNCalculateSourceTypeChangeDestPoint,
    BNCalculateSourceTypeChangeDestByTeam,          //组队出行修改终点
    BNCalculateSourceTypeRecoverDestPoint,
    BNCalculateSourceTypeResetEndNode,              // 更改终点
    BNCalculateSourceTypeReCalculateRoute,          // 重新规划路线
}BNCalculateSourceType;

/** 路线详情项转向类型 */
typedef enum _BNaviManeuver_Kind_Enum
{
    BNaviManeuver_Kind_Invalid ,                        /**<  无效值 */
    BNaviManeuver_Kind_Front ,                        /**<  直行 */
    BNaviManeuver_Kind_Right_Front ,                    /**<  右前方转弯 */
    BNaviManeuver_Kind_Right ,                        /**<  右转 */
    BNaviManeuver_Kind_Right_Back ,                    /**<  右后方转弯 */
    BNaviManeuver_Kind_Back ,                            /**<  掉头 */
    BNaviManeuver_Kind_Left_Back ,                    /**<  左后方转弯 */
    BNaviManeuver_Kind_Left ,                            /**<  左转 */
    BNaviManeuver_Kind_Left_Front ,                    /**<  左前方转弯 */
    BNaviManeuver_Kind_Ring ,                            /**<  环岛 */
    BNaviManeuver_Kind_RingOut ,                        /**<  环岛出口 */
    BNaviManeuver_Kind_Left_Side ,                    /**<  普通/JCT/SAPA二分歧 靠左 */
    BNaviManeuver_Kind_Right_Side ,                    /**<  普通/JCT/SAPA二分歧 靠右 */
    BNaviManeuver_Kind_Left_Side_Main ,                /**<  左侧走本线 */
    BNaviManeuver_Kind_Branch_Left_Main ,             /**<  靠最左走本线 */
    BNaviManeuver_Kind_Right_Side_Main ,                /**<  右侧走本线 */
    BNaviManeuver_Kind_Branch_Right_Main,             /**<  靠最右走本线 */
    BNaviManeuver_Kind_Center_Main ,                  /**<  中间走本线 */
    BNaviManeuver_Kind_Left_Side_IC ,                    /**<  IC二分歧左侧走IC */
    BNaviManeuver_Kind_Right_Side_IC ,                /**<  IC二分歧右侧走IC */
    BNaviManeuver_Kind_Branch_Left ,                    /**<  普通三分歧/JCT/SAPA 靠最左 */
    BNaviManeuver_Kind_Branch_Right ,                    /**<  普通三分歧/JCT/SAPA 靠最右 */
    BNaviManeuver_Kind_Branch_Center ,                /**<  普通三分歧/JCT/SAPA 靠中间 */
    BNaviManeuver_Kind_Start ,                        /**<  起始地 */
    BNaviManeuver_Kind_Dest ,                            /**<  目的地 */
    BNaviManeuver_Kind_VIA1 ,                            /**<  途径点1 */
    BNaviManeuver_Kind_VIA2 ,                            /**<  途径点2 */
    BNaviManeuver_Kind_VIA3 ,                            /**<  途径点3 */
    BNaviManeuver_Kind_VIA4 ,                            /**<  途径点4 */
    BNaviManeuver_Kind_InFerry ,                        /**<  进入渡口 */
    BNaviManeuver_Kind_OutFerry ,                        /**<  脱出渡口 */
    BNaviManeuver_Kind_TollGate ,                     /**<  收费站 */
    BNaviManeuver_Kind_Left_Side_Straight_IC ,        /**<  IC二分歧左侧直行走IC */
    BNaviManeuver_Kind_Right_Side_Straight_IC ,       /**<  IC二分歧右侧直行走IC */
    BNaviManeuver_Kind_Left_Side_Straight ,           /**<  普通/JCT/SAPA二分歧左侧 直行 */
    BNaviManeuver_Kind_Right_Side_Straight ,          /**<  普通/JCT/SAPA二分歧右侧 直行 */
    BNaviManeuver_Kind_Branch_Left_Straight ,         /**<  普通/JCT/SAPA三分歧左侧 直行 */
    BNaviManeuver_Kind_Branch_Center_Straight ,       /**<  普通/JCT/SAPA三分歧中央 直行 */
    BNaviManeuver_Kind_Branch_Right_Straight ,        /**<  普通/JCT/SAPA三分歧右侧 直行 */
    BNaviManeuver_Kind_Branch_Left_IC ,               /**<  IC三分歧左侧走IC */
    BNaviManeuver_Kind_Branch_Center_IC ,             /**<  IC三分歧中央走IC */
    BNaviManeuver_Kind_Branch_Right_IC ,              /**<  IC三分歧右侧走IC */
    BNaviManeuver_Kind_Branch_Left_IC_Straight ,      /**<  IC三分歧左侧直行 */
    BNaviManeuver_Kind_Branch_Center_IC_Straight ,    /**<  IC三分歧中间直行 */
    BNaviManeuver_Kind_Branch_Right_IC_Straight ,     /**<  IC三分歧右侧直行 */
    BNaviManeuver_Kind_Straight_2Branch_Left_Base ,   /**<  八方向靠左直行*/
    BNaviManeuver_Kind_Straight_2Branch_Right_Base ,  /**<  八方向靠右直行*/
    BNaviManeuver_Kind_Straight_3Branch_Left_Base  ,  /**<  八方向靠最左侧直行*/
    BNaviManeuver_Kind_Straight_3Branch_Middle_Base , /**<  八方向沿中间直行 */
    BNaviManeuver_Kind_Straight_3Branch_Right_Base ,  /**<  八方向靠最右侧直行 */
    BNaviManeuver_Kind_Left_2Branch_Left_Base ,       /**<  八方向左转+随后靠左 */
    BNaviManeuver_Kind_Left_2Branch_Right_Base ,      /**<  八方向左转+随后靠右 */
    BNaviManeuver_Kind_Left_3Branch_Left_Base ,       /**<  八方向左转+随后靠最左 */
    BNaviManeuver_Kind_Left_3Branch_Middle_Base ,     /**<  八方向左转+随后沿中间 */
    BNaviManeuver_Kind_Left_3Branch_Right_Base ,      /**<  八方向左转+随后靠最右 */
    BNaviManeuver_Kind_Right_2Branch_Left_Base ,      /**<  八方向右转+随后靠左 */
    BNaviManeuver_Kind_Right_2Branch_Right_Base ,     /**<  八方向右转+随后靠右 */
    BNaviManeuver_Kind_Right_3Branch_Left_Base ,      /**<  八方向右转+随后靠最左 */
    BNaviManeuver_Kind_Right_3Branch_Middle_Base ,    /**<  八方向右转+随后沿中间 */
    BNaviManeuver_Kind_Right_3Branch_Right_Base,       /**<  八方向右转+随后靠最右 */
    BNaviManeuver_Kind_Left_Front_2Branch_Left_Base,  /**<  八方向左前方靠左侧 */
    BNaviManeuver_Kind_Left_Front_2Branch_Right_Base, /**<  八方向左前方靠右侧  */
    BNaviManeuver_Kind_Right_Front_2Branch_Left_Base, /**<  八方向右前方靠左侧 */
    BNaviManeuver_Kind_Right_Front_2Branch_Right_Base, /**<  八方向右前方靠右侧 */
    BNaviManeuver_Kind_Back_2Branch_Left_Base,          /**<  八方向掉头+随后靠左 */
    BNaviManeuver_Kind_Back_2Branch_Right_Base,        /**<  八方向掉头+随后靠右 */
    BNaviManeuver_Kind_Back_3Branch_Left_Base,           /**<  八方向掉头+随后靠最左 */
    BNaviManeuver_Kind_Back_3Branch_Middle_Base,         /**<  八方向掉头+随后沿中间 */
    BNaviManeuver_Kind_Back_3Branch_Right_Base,           /**<  八方向掉头+随后靠最右 */
    BNaviManeuver_Kind_MultiCross,                      /**<  多岔路 */
    BNaviManeuver_Kind_ParkingFloor,                  /**< 室内停车位导航 楼层机动点*/
    BNaviManeuver_Kind_Left_Front_Not_Left,   /**< 左前方不是左转 */
    BNaviManeuver_Kind_Right_Front_Not_Right,   /**< 右前方不是右转 */
    BNaviManeuver_Kind_Left_Back_Not_Back,   /**< 左后方不是掉头 */
    BNaviManeuver_Kind_Left_Front_3Branch_Left_Base,  /**<  八方向左前方+随后靠左 */
    BNaviManeuver_Kind_Left_Front_3Branch_Middle_Base,  /**<  八方向左前方+随后沿中间 */
    BNaviManeuver_Kind_Left_Front_3Branch_Right_Base,  /**<  八方向左前方+随后靠右 */
    BNaviManeuver_Kind_Right_Front_3Branch_Left_Base,  /**<  八方向右前方+随后靠左 */
    BNaviManeuver_Kind_Right_Front_3Branch_Middle_Base,  /**<  八方向右前方+随后沿中间 */
    BNaviManeuver_Kind_Right_Front_3Branch_Right_Base,  /**<  八方向右前方+随后靠右 */
    BNaviManeuver_Kind_Left_Back_2Branch_Left_Base,   /**< 八方向左后方+随后靠左 */
    BNaviManeuver_Kind_Left_Back_2Branch_Right_Base,   /**< 八方向左后方+随后靠右 */
    BNaviManeuver_Kind_Left_Back_3Branch_Left_Base,   /**< 八方向左后方+随后靠最左 */
    BNaviManeuver_Kind_Left_Back_3Branch_Middle_Base,   /**< 八方向左后方+随后沿中间 */
    BNaviManeuver_Kind_Left_Back_3Branch_Right_Base,   /**< 八方向左后方+随后靠最右 */
    BNaviManeuver_Kind_Right_Back_2Branch_Left_Base,   /**< 八方向右后方+随后靠左 */
    BNaviManeuver_Kind_Right_Back_2Branch_Right_Base,   /**< 八方向右后方+随后靠右 */
    BNaviManeuver_Kind_Right_Back_3Branch_Left_Base,   /**< 八方向右后方+随后靠最左 */
    BNaviManeuver_Kind_Right_Back_3Branch_Middle_Base,   /**< 八方向右后方+随后沿中间 */
    BNaviManeuver_Kind_Right_Back_3Branch_Right_Base,   /**< 八方向右后方+随后靠最右 */
    BNaviManeuver_Kind_Ring_Front,                      /**<  环岛八方向--直行 */
    BNaviManeuver_Kind_Ring_Right_Front,                /**<  环岛八方向--右前方转弯 */
    BNaviManeuver_Kind_Ring_Right,                      /**<  环岛八方向--右转 */
    BNaviManeuver_Kind_Ring_Right_Back,                 /**<  环岛八方向--右后方转弯 */
    BNaviManeuver_Kind_Ring_Back,                       /**<  环岛八方向--掉头 */
    BNaviManeuver_Kind_Ring_Left_Back,                  /**<  环岛八方向--左后方转弯 */
    BNaviManeuver_Kind_Ring_Left,                       /**<  环岛八方向--左转 */
    BNaviManeuver_Kind_Ring_Left_Front,                 /**<  环岛八方向--左前方转弯 */
    BNaviManeuver_Kind_Back_Right,                      /**<  八方向 向右掉头 */
    BNaviManeuver_Kind_Right_Back_Not_Back,           /**<  八方向右后方，不是向右掉头(措辞暂时只用 向右后方行驶) */
    BNaviManeuver_Kind_Near_Right_Front,              /**<  临近路口靠右前方*/
    BNaviManeuver_Kind_Along_Front,                        /**< 顺行 直行 */
}BNaviManeuver_Kind_Enum;

typedef enum {
    BNaviStatusExit    = 0, // 退出
    BNaviStatusCalc    = 1, // 计算路径中
    BNaviStatusReady   = 2, // 计算成功
    BNaviStatusViewAll = 3, // 一键全览态
    BNaviStatusMap     = 4, // 游览态
    BNaviStatus2D      = 5, // 导航态：指南针2D正北向上
    BNaviStatus3D      = 6, // 导航态：3D车头向上
} BNaviStatus; // 顺序非常重要

/**
 *  导航状态枚举
 *  ----------------
 *  Status of navigation
 */
typedef enum _BNaviStatus_Type_Enum
{
    BNaviStatus_Type_Invalid,   // 无效值 - Invalid
    BNaviStatus_Type_BeginNavi, // 导航开始 - start navigation
    BNaviStatus_Type_BeginYaw,  // 开始偏航 - start yawing
    BNaviStatus_Type_RerouteEnd,// 偏航成功 - finish yawing
    BNaviStatus_Type_ReRouteCarFree,// 车标自由状态
    BNaviStatus_Type_End1,      // 接近目的地 - near the destination
    BNaviStatus_Type_End2,      // 到达目的地 - reach to the destination
    BNaviStatus_type_ExactGuide, //模糊引导绑定link
    BnaviStatus_Type_FakeYawing, //静默偏航
}BNaviStatus_Type_Enum;

/**
 *  定义导航消息的动作类型：显示、更新、隐藏
 *  --------------------------
 *  Action type of navigation message
 */
typedef enum _BNaviMessage_Action_Enum
{
    BNaviMessage_Action_Invalid,    // 无效值 - Invalid
    BNaviMessage_Action_Show,       // 显示 - Show action
    BNaviMessage_Action_Update,     // 更新 - Update action
    BNaviMessage_Action_Hide,       // 隐藏 - Hide action
}BNaviMessage_Action_Enum;

/**
 *  路口放大图类型
 *  ---------------------------
 *  Type of 3D junctions real enlargement
 */
typedef enum _BNaviRasterExpandMap_Type_Enum
{
    BNaviRasterExpandMap_Type_Normal,       // 普通路口放大图 - Normal 3D junctions real enlargement
    BNaviRasterExpandMap_Type_DirectBoard,  // 方向看板 - original direction signs
}BNaviRasterExpandMap_Type_Enum;

/**
 *  定义导航sdk对外发送的所有消息类型
 *  -------------------------
 *  The message type for navigation
 */
typedef enum  _BNaviMessage_Type_Enum
{
    BNaviMessage_Type_Invalid,           // 无效值 - Invalid
    BNaviMessage_Type_StatusChange,      // 导航状态变化 - change of navigation status
    BNaviMessage_Type_SimpleGuideInfo,   // 简易诱导信息 - Simple guidance information
    BNaviMessage_Type_AssistantGuideInfo,// 辅助诱导信息 - Assistant guidance information
    BNaviMessage_Type_RasterExpandMap,   // 路口放大图 - 3D junctions real enlargement
    BNaviMessage_Type_CurrentRoadName,   // 当前路名 - current road name
    BNaviMessage_Type_RemainInfo,        // 总的剩余时间和剩余距离 - remain distance and time
    BNaviMessage_Type_RemainTrafficlightsInfo,        // 剩余红绿灯
    BNaviMessage_Type_GPSChange,         // gps状态变化 - gps change
    BNaviMessage_Type_MainSlave,         // 主辅路消息 - circuit switch
    BNaviMessage_Type_VectorExpandMap,   // 矢量放大图 - vector diagram enlargement
    BNaviMessage_Type_MapRefresh,        // 底图刷新消息 - map refresh
    BNaviMessage_Type_HighWayBoard,      // 高速看板消息
    BNaviMessage_Type_ColladaBoard,       //collada高架桥数据
    BNaviMessage_Type_OtherRoute,        // 行进中其他路线
    BNaviMessage_Type_SwitchNavi,        // 切换导航
    BNaviMessage_Type_RC_RoadInfo_Change,        // 路况高架主辅路切换
    BNaviMessage_Type_LaneInfo,          // 车道线消息
}BNaviMessage_Type_Enum;
/**
 *  定义导航中其他路线：显示、更新、隐藏
 *  --------------------------
 *  OtherRoute type of navigation message
 */
typedef enum _BNaviMessage_OtherRoute_Enum
{
    BNaviMessage_OtherRoute_Invaild = -1,        /**< 无效 */
    BNaviMessage_OtherRoute_Switch_Success,      /**< 切换成功 */
    BNaviMessage_OtherRoute_Switch_Failed,       /**< 切换失败 */
    BNaviMessage_OtherRoute_NewRoute,            /**< 出现了路线 */
    BNaviMessage_OtherRoute_NoNewRoute,          /**< 没有路线 */
    BNaviMessage_OtherRoute_NetTimeOut,          /**< 超时 */
}
BNaviMessage_OtherRoute_Enum;
/**
 *  GPS状态改变情况
 *  ----------------------
 *  Status for GPS change
 */
typedef  enum  _BNaviGPS_Change_Enum
{
    BNaviGPS_Change_Invalid,        // 无效值 - Invalid
    BNaviGPS_Change_Connect,        // gps连接 - GPS is connected
    BNaviGPS_Change_Disconnect,     // gps断开连接 - GPS is disconnected
}BNaviGPS_Change_Enum;

/**
 *  地图刷新场景
 *  -----------------
 *  Scenario for map refresh
 */
typedef enum _BNaviMapRefresh_Type_Enum
{
    BNaviMapRefresh_Type_Invalid,        // 无效值 - Invalid
    BNaviMapRefresh_Type_NaviRoute,      // 刷新导航路线图层 - refresh the overlayer of navigation route
    BNaviMapRefresh_Type_NaviCar,        // 车点更新 - refresh the overlayer of car position
    BNaviMapRefresh_Type_NaviNode,       // 刷新节点图层 - refresh the overlayer of source and destination
    BNaviMapRefresh_Type_NearToCross,    // 接近路口，需要放大比例尺 - refresh for near the crossing, need to zoom in automatically
    BNaviMapRefresh_Type_AwayFromCross,  // 驶离路口 - refresh for being away from the crossing, need to zoom out automatically
    BNaviMapRefresh_Type_RoadConditon,   // 更新路况
}BNaviMapRefresh_Type_Enum;

typedef enum {
    BN_NaviTypeReal                 = 0,        // 真实导航
    BN_NaviTypeSimulator            = 1,        // 模拟导航
    BN_NaviTypeMoto                 = 3,        //摩托车
    BN_NaviTypeMotoSimulator        = 4,    //摩托车模拟导航
    BN_NaviTypeTruck                = 5,        // 货车导航
    BN_NaviTypeTruckSimulator       = 6,        // 货车模拟导航
} BN_NaviType;

typedef enum {
    BNVoiceSoundType_Ding,      // 叮
    BNVoiceSoundType_DiDiDi,    // 嘀嘀嘀
    BNVoiceSoundType_DaDaDa,    // 嗒嗒嗒
    BNVoiceSoundType_DiGu,      // 嘀咕
    BNVoiceSoundType_DangDang,  // 当当
    BNVoiceSoundType_Dududu,      //嘟嘟嘟
    BNVoiceSoundType_Yuyuyu,    // 吁吁吁
    BNVoiceSoundType_Hahaha,    // 哈哈哈
    BNVoiceSoundType_Nonono,    // 噔噔噔
} BNVoiceSoundType;

typedef NS_ENUM(NSUInteger, BNaviTruckTrafficSign) {
    BNaviTruckTrafficSignInvalid = 0,
    BNaviTruckTrafficSignBlock,
    BNaviTruckTrafficSignLimitHeight,
    BNaviTruckTrafficSignLimitWidth,
    BNaviTruckTrafficSignLimitWeight,
};
///导航货车用途
typedef NS_ENUM(NSUInteger, BNaviTruckUse) {
    BNaviTruckUse_Danger = 17, /// 危险物品
};

///导航 事故 类型
typedef NS_ENUM(NSUInteger, BNRoadEventType) {
    BNRoadEventType_TrafficJam            = 101,    /** 拥堵 */
    BNRoadEventType_Accident              = 102 ,   /** 事故（路况组定义） */
    BNRoadEventType_RoadClosure           = 104,    /** 封路 */
    BNRoadEventType_Danger                = 107,    /** 危险 */
    BNRoadEventType_Construction          = 110,    /** 施工(云端干预) */
    BNRoadEventType_Ponding               = 405,    /** 积水(UGC、云端干预和路面状况，根据IconType区分) */
    BNRoadEventType_RegulationLeft        = 5001,   /** 禁止左转*/
    BNRoadEventType_RegulationRight       = 5002,   /** 禁止右转*/
    BNRoadEventType_RegulationTurn        = 5003,   /** 禁止掉头*/
    BNRoadEventType_RegulationDriver      = 5004,   /** 禁止通行*/
    BNRoadEventType_MayBlockOpen          = 4304,   /** 道路疑似阻断\开通 */
    BNRoadEventType_ProhibitRight         = 4305,   /** 分时段限行-禁止右转 */
    BNRoadEventType_ProhibitStraight      = 4306,   /** 分时段限行-禁止直行 */
    BNRoadEventType_ProhibitLeft          = 4309,   /** 分时段限行-禁止左转 */
    BNRoadEventType_ProhibitTurn          = 4310,   /** 分时段限行-禁止掉头 */
    BNRoadEventType_MaybeStop             = 5010,   /** 疑似阻断*/
};

typedef NS_ENUM(NSUInteger, BN_MAB_VIEW_TYPE) {
    BN_MAP_VIEW_TYPE_ALL_DISMISS = 0,           //全部消隐
    BN_MAB_VIEW_TYPE_MAIN_ROAD = 1,              //显示在主路
    BN_MAB_VIEW_TYPE_AUXILIARY_ROAD = 2,    //显示在辅路
    BN_MAB_VIEW_TYPE_ON_BRIDGE = 4,                 //显示在桥上
    BN_MAB_VIEW_TYPE_UNDER_BRIDGE = 8,          //显示在桥下
    BN_MAB_VIEW_TYPE_OUTSIDE_TUNNEL = 16, // 显示在隧道外
    BN_MAB_VIEW_TYPE_INSIDE_TUNNEL = 32, // 显示在隧道内
};


typedef NS_ENUM(NSUInteger, BNaviRoadCondition_Type_Enum) {
    BNaviRoadCondition_Type_Invalid         = 0,//无效值
    BNaviRoadCondition_Type_Straightway     = 1,//顺畅
    BNaviRoadCondition_Type_Slow            = 2,//缓慢
    BNaviRoadCondition_Type_Obstruction     = 3,//拥堵
    BNaviRoadCondition_Type_VeryObstruction = 4//非常拥堵
};

/// 多屏框架底图状态
typedef NS_ENUM(NSUInteger, BNMultiMapsStatus) {
    /// 2D
    BNMultiMapsStatus2D,
    /// 3D
    BNMultiMapsStatus3D,
    /// Multi
    BNMultiMapsStatusMulti,
};
/* 路况 */
typedef NS_ENUM(NSUInteger, BNNaviRoadConditionType) {
    
    BNNaviRoadConditionTypeSmallFrame,              // 小框
    BNNaviRoadConditionTypeSmartRoadCondition,      // 智能路况条
    BNNaviRoadConditionTypeConciseRoadCondition,    // 简约路况条
};
///区间速度状态
typedef NS_ENUM(NSUInteger, BNIntervalSpeedModelState) {
    BNIntervalSpeedModelStateShow,
    BNIntervalSpeedModelStateUpdate,
    BNIntervalSpeedModelStateHide,
};

///高速面板类型
typedef NS_ENUM(NSUInteger, BNaviHighwayInfoType) {
    BNaviHighwayInfoInvalid = 0,         /**< 无效*/
    BNaviHighwayInfoTollStation,        /**< 收费站 */
    BNaviHighwayInfoEntrance,           /**< 高速入口 */
    BNaviHighwayInfoExit,               /**< 高速出口 */
    BNaviHighwayInfoServiceArea,        /**< 高速服务区 */
    BNaviHighwayInfoFastwayExit,        /**< 快速出口 */
    BNaviHighwayInfoChargeStation,      /**< 充电站*/
    BNaviHighwayInfoSAWithCS,           /**< 带充电站的服务区*/
    BNaviHighwayInfoDirection           /**< 方向面板*/
};

///服务区 提供的服务类型
typedef NS_ENUM(NSUInteger, BNaviHighwayInfoDetailType) {
    BNaviHighwayInfoDetailTypeAll = 0,
    BNaviHighwayInfoDetailTypePark = 1,         /**< 停车 */
    BNaviHighwayInfoDetailTypePetrol,           /**< 加油 */
    BNaviHighwayInfoDetailTypeCharge,           /**< 充电 */
    BNaviHighwayInfoDetailTypeFood,             /**< 餐饮 */
    BNaviHighwayInfoDetailTypeToilet,           /**< 厕所 */
    BNaviHighwayInfoDetailTypeMarket,           /**< 超市 */
    BNaviHighwayInfoDetailTypeFix,              /**< 汽修 */
    BNaviHighwayInfoDetailTypeEntertainment,    /**< 休闲 */
    BNaviHighwayInfoDetailTypeGas               /**< 加气 */
};

/// 天类型
typedef NS_ENUM(NSUInteger, BNaviDayType) {
    BNaviDayType_Invalid,                   /// 无效
    BNaviDayType_Today,                     ///  今天
    BNaviDayType_Tomorrow,                  ///  明天
    BNaviDayType_Day_After_Tomorrow,        ///  后天
    BNaviDayType_Monday,                    ///  周一
    BNaviDayType_Tuesday,                   ///  周二
    BNaviDayType_Wednesday,                 ///  周三
    BNaviDayType_Thursday,                  ///  周四
    BNaviDayType_Friday,                    ///  周五
    BNaviDayType_Saturday,                  ///  周六
    BNaviDayType_Sunday                     ///  周日
};

/// nerwork 状态码
typedef NS_ENUM(NSUInteger, BNNetworkErrorCode) {
   BN_NETWORK_NO_ERROR = 0,          ///< 正常返回
   BN_NETWORK_ERROR,                 ///< 内部错误
   BN_NETWORK_PARAMETER_ERROR,       ///< 参数错误
   BN_NETWORK_MODE_ERROR = 3,        ///< 没有设置型号
   BN_NETWORK_NO_QUOTA,              ///< 没有配额
   BN_NETWORK_QUOTA_NO_ENOUGH,       ///< 配额不够
   BN_NETWORK_QUOTA_INVALID = 6,     ///< 配额无效
   BN_NETWORK_NO_PERMISSION = 7,     ///< 默认无权限
   BN_NETWORK_SIGN_ERROR = 8,        ///< 8:sign错误
   BN_NETWORK_INVALID_TOKEN = 9,     ///< 9:token无效
   BN_NETWORK_INVALID_AK = 10,       ///< 10:ak无效
   BN_NETWORK_INVALID_ID = 11,      ///< 11:厂商标识无效
   BN_NETWORK_NOT_ACTIVATED = 12,      ///< 12:未激活
   BN_NETWORK_NETWOKR_ERROR = 100,   ///< 网络错误
   BN_NETWORK_NETWOKR_TIMEOUT,       ///< 网络连接超时
   BN_NETWORK_SERVER_ERROR,          ///< 服务器错误
   BN_NETWORK_UNKNOWN_ERROR = 1000,   ///< 未知错误
   BN_NETWORK_LICENSE_ERROR = 2000   ///< license 被封禁
};

///模拟导航的 速度 
typedef NS_ENUM(NSInteger, BNSimulatorSpeedMode) {
    BNSimulatorSpeedModeLow = 0,
    BNSimulatorSpeedModeMid,
    BNSimulatorSpeedModeHigh,
};

/// 导航版本类型
typedef NS_ENUM(NSUInteger, BNaviLanguageType) {
    BNaviLanguageType_Chinese = 0,    ///< 中文导航  默认是中文
    BNaviLanguageType_English,        ///<  英文导航
};


/** Camera Type */
typedef NS_ENUM(NSUInteger, BN_Camera_Type) {
    BN_Camera_Type_SpeedLimit           = 1 ,  /**< 限速摄像头 */
    BN_Camera_Type_TrafficLight         = 2 ,  /**< 交通信号灯摄像头 */
    BN_Camera_Type_Peccanry             = 3 ,  /**< 违章监控摄像头 */
    BN_Camera_Type_PressPhoto           = 4 ,  /**< 压线拍照 */
    BN_Camera_Type_IntevalIn            = 5 ,  /**< 区间测速摄像头进入 */
    BN_Camera_Type_NoAutoLane           = 6 ,  /**< 非机动车道摄像头 */
    BN_Camera_Type_SecurityMonitoring   = 7 ,  /**< 治安监控摄像头 */
    BN_Camera_Type_BusLane              = 8 ,  /**< 公交车道摄像头 */
    BN_Camera_Type_IntevalOut           = 9 ,  /**< 区间测速摄像头脱出 */
    BN_Camera_Type_NoParking            = 10 ,  /**< 禁止停车 */
    BN_Camera_Type_OneWayRoad           = 11 ,  /**< 单向道路 */
    BN_Camera_Type_LeftTurnFobidden     = 12 ,  /**< 禁止左转 */
    BN_Camera_Type_RightTurnFobidden    = 13 ,  /**< 禁止右转 */
    BN_Camera_Type_UTurnFobidden        = 14 ,  /**< 禁止调头 */
    BN_Camera_Type_NoAdmittance         = 15 ,  /**< 禁行路段 */
    BN_Camera_Type_VehicleLimited       = 16 ,  /**< 外地车限行 */
    BN_Camera_Type_EmergencyLane        = 17 ,  /**< 应急车道 */
    BN_Camera_Type_HOVLane              = 18 ,  /**< HOV车道 */
    BN_Camera_Type_NoPassGreenLight     = 19 ,  /**< 冲绿灯 */
    BN_Camera_Type_RoadBlockMonitoring  = 20 ,
    BN_Camera_Type_NoTootingLight       = 21 ,
    BN_Camera_Type_VehicleDistance      = 22 ,
    BN_Camera_Type_VideoMonitor         = 23 ,   /**< 视频监控摄像头 */

    BN_Camera_Type_OverLoad              = 24 ,  /**< 过车流量监控 */
    BN_Camera_Type_IntevalInside         = 25 ,  /**< 区间中间点 */
    BN_Camera_Type_MovingSpeedLimit      = 26 ,  /**< 移动测速 */
    BN_Camera_Type_MovingElecPolice      = 27 ,  /**< 移动电子警察 */
    BN_Camera_Type_Walks                 = 28 ,  /**< 礼让行人 */
    BN_Camera_Type_TimeLimitParking      = 29 ,  /**< 限时停车监控 */
    BN_Camera_Type_LeftLane              = 30 ,  /**< 虚实线压线拍照左侧 */
    BN_Camera_Type_RightLane             = 31 ,  /**< 虚实线压线拍照右侧 */
    BN_Camera_Type_IntevalWarning        = 32 ,  /**< 区间测速预告标牌 */
    BN_Camera_Type_IntevalInSign         = 33 ,  /**< 区间测速起点标牌 */
    BN_Camera_Type_IntevalInsideSign     = 34 ,  /**< 区间测速中间点标牌 */
    BN_Camera_Type_IntevalOutSign        = 35 ,  /**< 区间测速终点标牌 */
    BN_Camera_Type_SpeedLimitInfo        = 36 ,  /**< 测速提示标牌 */
    BN_Camera_Type_SpeedLimitWarning     = 37 ,  /**< 测速预告标牌 */
    BN_Camera_Type_VariableLane          = 38 ,  /**< 可变车道监控 */
    BN_Camera_Type_HighBeam              = 39 ,  /**< 滥用远光灯 */
    BN_Camera_Type_VariableSpeedLimit    = 40 ,  /**< 可变限速测速 */
    BN_Camera_Type_HideSpeedLimit        = 41 ,  /**< 隐蔽限速拍照 */
    BN_Camera_Type_IntevalInTimeLimit    = 42 ,  /**< 区间限时监控起点 */
    BN_Camera_Type_IntevalOutTimeLimit   = 43 ,  /**< 区间限时监控终点 */
    BN_Camera_Type_SpecialLane           = 44 ,  /**< 专用车道监控 */
    BN_Camera_Type_TruckLeft             = 45 ,  /**< 货车占用左侧车道监控 */
    BN_Camera_Type_Alternating           = 46 ,  /**< 交替通行监控 */
    BN_Camera_Type_LaneMonitoring          = 47 ,  /**< 不按导向车道行驶监控*/
    BN_Camera_Type_ReverseRide              = 48 ,  /**< 逆向行驶*/
    BN_Camera_Type_LightMonitoring          = 49 ,  /**< 不按规定使用灯光*/
    BN_Camera_Type_SeatBeltWarning          = 50 ,  /**< 安全带监控*/
    BN_Camera_Type_TeleMon                  = 51 ,  /**< 电子设备监控*/
    BN_Camera_Type_OverloadMonitoring    = 52 ,  /**< 超限、超载监控电子眼*/
    BN_Camera_Type_LowSpeed                  = 53 ,  /**< 禁行限行*/
    BN_Camera_Type_LowSpeedIntervalIn     = 54 ,  /**< 区间测慢速起点*/
    BN_Camera_Type_LowSpeedIntervalOut     = 55 ,  /**< 区间测慢速终点*/
   
    BN_Camera_Type_Illegal              = 90 ,   /**< 违法拍照---数据该字段对应的数值是99，超过导航值域，改为24*/
    BN_Camera_Type_Count                = 91 ,  /**< 电子眼类型总个数 增加电子眼类型后要记得修改 */
    BN_Camera_Type_Invalid              = 0xFFFFFFFF    /**< 无效 */
} ;

//沿途搜 类型
typedef NS_ENUM(NSUInteger, BNavi_POI_Type)  {
    BNavi_POI_Type_Gas_Station,    //加油站
    BNavi_POI_Type_Toilet,        // 厕所
    BNavi_POI_Type_Scenery_Spot,    //景点
    BNavi_POI_Type_Hotel,            //酒店
    BNavi_POI_Type_Bank,            //银行
    BNavi_POI_Type_ChargStat,        // 充电桩
};
/// 语音播报时音乐控制设置项
typedef NS_ENUM(NSUInteger, BNNaviSettingAudioCategoryOption) {
    /// 压低混播音乐
    BNNaviSettingAudioCategoryOptionMixAndDuck,
    /// 共存混播音乐
    BNNaviSettingAudioCategoryOptionMix = 2,
};
// 小黄条类型
typedef NS_ENUM(NSInteger, BNYTYellowTipType) {
    BNYTYellowTipType_LocalEvadeRoute     = 4,    // 限行黄条
};

///路线标签背景颜色
typedef NS_ENUM(NSUInteger, BNRoutePreviewTagBgColor) {
    BNRoutePreviewTagBgColorYellow = 0,
    BNRoutePreviewTagBgColorWhite,
    BNRoutePreviewTagBgColorRed,
    BNRoutePreviewTagBgColorNoUse,
    BNRoutePreviewTagBgColorGreen,
    BNRoutePreviewTagBgColorBlue,
    BNRoutePreviewTagBgColorGray,
    BNRoutePreviewTagBgColorEnergy
};

typedef NS_ENUM(NSInteger, BNLongJourneySearchType) {
    ///无效
    BNLongJourneySearchTypeInvalid = -1,
    /// 途经市
    /// 展示城市名称、公里数据、预计到达时间。
    /// 不支持添加途径点
    BNLongJourneySearchTypeViaCity = 0,
    /// 途经路
    /// 展示道路的名称和限速值。
    /// 不支持添加途径点，
    BNLongJourneySearchTypeViaRoad = 1,
    /// 服务区
    /// 展示距离服务区名称、距离、时间。
    /// 支持在 POI 气泡中添加途径点，
    BNLongJourneySearchTypeServiceArea = 2,
    ///检查站
    /// 展示检查站、距离、时间。
    /// 支持在 POI 气泡中添加途径点，
    BNLongJourneySearchTypeCheckpoint = 5,
};

#endif
