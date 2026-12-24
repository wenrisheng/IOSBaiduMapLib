//
//  BNDriverYellowTipsProtocol.h
//  BNDriverPageKit
//
//  Created by Liu,Zhi on 2020/5/28.
//  Copyright © 2020 Chen,Xintao. All rights reserved.
//

#ifndef BNDriverYellowTipsProtocol_h
#define BNDriverYellowTipsProtocol_h
#import "BNCustomYellowTips.h"
#import <Foundation/Foundation.h>

@protocol BNDRYellowTipsStrategyManagerDelegate <NSObject>
/**
点击黄条回调
- Parameter params:@{@"type":BNYTYellowTipType黄条类型, @"routeId":当前黄条所在的路线索引}
  示例:可在回调内跳转进入限行面详情
- (void)onHandleYellowTipsClicked:(NSDictionary *)params {
    if (params) {
        BNYTYellowTipType type = (BNYTYellowTipType)[params[@"type"] intValue];
        if (type == BNYTYellowTipType_LocalEvadeRoute) {
            NSNumber *routeId = @([BNaviService_RoutePlan GetCurrentSelectRouteIdx]);
            UIViewController *detailVc = [BNaviService_DriverLimitLineManager createLimitLineViewControllerWithRouteIndex:[routeId integerValue]];
            [self.navigationController pushViewController:detailVc animated:YES];
        }
    }
}
*/
- (void)onHandleYellowTipsClicked:(NSDictionary *)params;

///黄条隐藏回调。
///内部只会隐藏黄条View。外部的容器view开发者可以在这回调下控制隐藏或展示。
///示例:关闭黄条可以同步隐藏外部容器view。
- (void)onHandleYellowTipsDidClose;

@end
/// 小黄条模块接口
@protocol BNDriverYellowTipsProtocol <NSObject>
@property (nonatomic, assign) BOOL tripMode; ///是否是未来出行
@property (nonatomic, weak) id<BNDRYellowTipsStrategyManagerDelegate> delegate;

/// 展示小黄条
/// - Parameter view: 外部传入的容器试图
- (void)showYellowTipInView:(UIView *)view;

///隐藏sdk内部小黄条试图，不包括开发者传进来的容器view，容器view需要开发者自己隐藏
///调用此接口和黄条上关闭按钮效果一样
- (void)closeYellowTips;

/// 添加自定义小黄条
/// - Parameters:
///   - item: BNCustomYellowTips
///   - routeIndex: 黄条所属路线索引
///   - viewGroup: 容器View
-(void)addCustomYellowTip:(BNCustomYellowTips *)item routeIndex:(NSInteger)routeIndex withView:(UIView *)viewGroup;

/// 切换路线对应的黄条
/// - Parameter index: 路线索引
- (void)updateYellowTipsWithRouteIndex:(NSInteger)routeIndex;
@end

#endif /* BNDriverYellowTipsProtocol_h */
