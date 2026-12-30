//
//  BNDriveLimitLineManagerProtocol.h
//  BNOpenCommonKit
//
//  Created by v_lisisi on 2025/12/18.
//  Copyright © 2025 Chen,Xintao. All rights reserved.
//

#import <Foundation/Foundation.h>
@protocol BNDriveLimitLineManagerDelegate <NSObject>
-(void)onHandleLimitLineViewControllerDidClickBackButton:(UIViewController *_Nullable)detailVC;
@end
NS_ASSUME_NONNULL_BEGIN

@protocol BNDriveLimitLineManagerProtocol <NSObject>

///限行面 展示时长默认20s。  如需一直展示.则设置成 -1
@property (nonatomic, assign) NSInteger limitLineDisplayDuration;

@property (nonatomic, weak) id<BNDriveLimitLineManagerDelegate> delegate;

/// 返回限行信息控制器
/// - Parameter selectIndex: 当前路线索引
- (UIViewController *)createLimitLineViewControllerWithRouteIndex:(NSInteger)routeIndex;

/// 返回限行信息控制器
/// - Parameter limitIds: 传入限行面Id
- (UIViewController *)createLimitLineViewControllerWithLimitIds:(NSArray *)limitIds;

/// 展示当前路线的限行面
/// - Parameter routeIndex: 当前路线索引
- (void)showLimitLineLayerWithRouteIndex:(NSInteger)routeIndex;

/// 隐藏路线页的限行面图层
- (void)hideLimitLineLayer;


@end

NS_ASSUME_NONNULL_END
