//
//  BNBackgroundNavigationViewManagerProtocol.h
//  NaviDemo
//
//  Created by v_lisisi on 2024-03-11.
//  Copyright © 2024 v_qinruiguang. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <BaiduMapAPI_Map/BMKBackgroundNavigationView.h>
NS_ASSUME_NONNULL_BEGIN

@protocol BNBackgroundNavigationViewManagerProtocol <NSObject>

///获取后台导航地图实例
- (BMKBackgroundNavigationView *)backgroundNavigationView;

///后台导航地图开始渲染
- (void)start;

///后台导航地图停止渲染
- (void)stop;

@end

NS_ASSUME_NONNULL_END
