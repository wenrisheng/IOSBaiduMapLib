//
//  BNaviFinishPageModel.h
//  baiduNaviSDK
//
//  Created by baidu on 2017/8/29.
//  Copyright © 2017年 baidu. All rights reserved.
//

#import <Foundation/Foundation.h>
extern NSString* BNaviOverSpeedCountKey;//超速
extern NSString* BNaviAverageSpeedKey;//平均速度
extern NSString* BNaviMaximumSpeedKey;//最大速度
extern NSString* BNaviMileageKey;//行驶里程
extern NSString* BNaviPassTimeKey;//行驶时间


/// 导航结束时导航信息model
@interface BNaviFinishPageModel : NSObject
/*
 @method 获取导航的基础信息：平均速度，最大速度，行驶里程，行驶时间
 */
+ (NSDictionary *)naviInfo;

@end
