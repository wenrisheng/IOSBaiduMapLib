//
//  BNKMainMapViewProtocol.h
//  NaviDemo
//
//  Created by v_lisisi on 2024/12/26.
//  Copyright © 2024 v_qinruiguang. All rights reserved.
// 专业导航中 地图类

#import <Foundation/Foundation.h>
#import "BNKMapViewDelegate.h"
#import <BaiduMapAPI_Map/BMKMapView.h>
#import <UIKit/UIKit.h>

@interface BNKMainMapView : BMKMapView<BNKMapViewProtocol>

/// 设置logo、比例尺的位置。
@property (nonatomic, assign) CGPoint logoTopLeftPosition;
/// 获取logo、比例尺的大小。
@property (nonatomic, assign, readonly) CGSize logoSize;

@end

