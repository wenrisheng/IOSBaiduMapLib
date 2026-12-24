//
//  BNRoutesModel.h
//  baiduNaviSDK
//
//  Created by baidu on 2018/3/2.
//  Copyright © 2018年 baidu. All rights reserved.
//

#import <Foundation/Foundation.h>
/// 轻导航多条路线模型
@interface BNLightRoutesModel : NSObject
@property (nonatomic, strong) NSArray* routesInfo;

/// 选择的路线在routesInfo中的序号
@property (nonatomic, assign) NSInteger selectRouteIndex;
@end
/// 轻导航单挑路线模型
@interface BNLightOneRouteModel : NSObject
@property (nonatomic,   copy)   NSString*   labelInfo;
@property (nonatomic, assign)   NSUInteger remainTrafficLights;
@property (nonatomic, assign)   NSUInteger remainTime;
@property (nonatomic, assign)   NSUInteger remainDistance;
@property (nonatomic,   copy)   NSString*   expectedArriveTime;
@property (nonatomic,   copy)   NSString*   routeIndexString;
@property (nonatomic,   copy)   NSString*   routeLabelName;
@property (nonatomic,   copy)   NSString*   routeExpanse;
@end
