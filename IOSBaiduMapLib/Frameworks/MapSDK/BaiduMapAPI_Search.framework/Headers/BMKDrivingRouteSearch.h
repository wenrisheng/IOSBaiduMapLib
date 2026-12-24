//
//  BMKDrivingRouteSearch.h
//  SearchComponent
//
//  Created by zhangbaojin on 2026/1/8.
//  Copyright © 2026 Baidu. All rights reserved.
//

#import <Foundation/Foundation.h>
#import "BMKDrivingRouteSearchOption.h"
#import "BMKDrivingRouteSearchResult.h"
#import "BMKSearchBase.h"

NS_ASSUME_NONNULL_BEGIN

@protocol BMKDrivingRouteSearchDelegate;

/// 新驾车路线检索服务 since 7.0.1
/// 参考：https://lbsyun.baidu.com/faq/api?title=webapi/webservice-direction/dirve
@interface BMKDrivingRouteSearch : BMKSearchBase

/// 驾车路线检索模块的Delegate
@property (nonatomic, weak, nullable) id<BMKDrivingRouteSearchDelegate> delegate;

/**
 * 驾车路线检索
 * 异步函数，返回结果在BMKDrivingRouteSearchDelegate的onGetDrivingRouteResult通知
 * @param option 驾车检索信息类
 * @return 成功返回YES，否则返回NO
 */
- (BOOL)drivingRouteSearch:(BMKDrivingRouteSearchOption *)option;

@end

/// 驾车路线检索delegate，用于获取驾车路线搜索结果
@protocol BMKDrivingRouteSearchDelegate<NSObject>
@optional

/**
 * 返回驾车搜索结果
 * @param searcher 搜索对象
 * @param result 搜索结果，类型为BMKDrivingRouteSearchResult
 * @param errorCode 错误号，@see BMKSearchErrorCode
 */
- (void)onGetDrivingRouteResult:(BMKDrivingRouteSearch *)searcher 
                          result:(BMKDrivingRouteSearchResult * _Nullable)result 
                       errorCode:(BMKSearchErrorCode)errorCode;

@end

NS_ASSUME_NONNULL_END
