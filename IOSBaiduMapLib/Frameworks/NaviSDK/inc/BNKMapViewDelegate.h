//
//  BMapViewDelegate.h
//  NaviDemo
//
//  Created by v_lisisi on 2024/12/24.
//  Copyright © 2024 v_qinruiguang. All rights reserved.
//

#import <Foundation/Foundation.h>
@class BMKMapView;

typedef NS_ENUM(NSInteger, BNMIMapCarIconType) {
    BNMIMapCarIconType_Undefined,
    BNMIMapCarIconType_Camera,         // 电子眼、摄像头
    BNMIMapCarIconType_Jam,            // 拥堵信息
    BNMIMapCarIconType_TrafficLight,   // 红绿灯
    BNMIMapCarIconType_Ugc,            // UGC
};
///自定义导航路线颜色类型
typedef NS_ENUM(NSInteger, BNMIDIYRouteImageType) {
    // 蚯蚓样式 Highlight | no Arrow  1001-1011
    BNMI_DIYImage_RoadHighlightNoArrowGray = 1001,
    BNMI_DIYImage_RoadHighlightNoArrowGreen = 1002,
    BNMI_DIYImage_RoadHighlightNoArrowYellow = 1003,
    BNMI_DIYImage_RoadHighlightNoArrowRed = 1004,
    BNMI_DIYImage_RoadHighlightNoArrowDarkRed = 1005,
    BNMI_DIYImage_RoadHighlightNoArrowPass = 1006,
    BNMI_DIYImage_RoadHighlightNoArrowBlueFocus = 1007,
    BNMI_DIYImage_RoadHighlightNoArrowGreenFocus = 1008,
    BNMI_DIYImage_RoadHighlightNoArrowYellowFocus = 1009,
    BNMI_DIYImage_RoadHighlightNoArrowRedFocus = 1010,
    BNMI_DIYImage_RoadHighlightNoArrowDrakRedFocus = 1011,
    // 蚯蚓样式 Highlight | Arrow  1012-1022
    BNMI_DIYImage_RoadHighlightArrowGray = 1012,
    BNMI_DIYImage_RoadHighlightArrowGreen = 1013,
    BNMI_DIYImage_RoadHighlightArrowYellow = 1014,
    BNMI_DIYImage_RoadHighlightArrowRed = 1015,
    BNMI_DIYImage_RoadHighlightArrowDarkRed = 1016,
    BNMI_DIYImage_RoadHighlightArrowPass = 1017,
    BNMI_DIYImage_RoadHighlightArrowBlueFocus = 1018,
    BNMI_DIYImage_RoadHighlightArrowGreenFocus = 1019,
    BNMI_DIYImage_RoadHighlightArrowYellowFocus = 1020,
    BNMI_DIYImage_RoadHighlightArrowRedFocus = 1021,
    BNMI_DIYImage_RoadHighlightArrowDrakRedFocus = 1022,
    // 蚯蚓样式 no Highlight | no Arrow  1023-1027
    BNMI_DIYImage_RoadNoHighlightNoArrowGray = 1023,
    BNMI_DIYImage_RoadNoHighlightNoArrowGreen = 1024,
    BNMI_DIYImage_RoadNoHighlightNoArrowYellow = 1025,
    BNMI_DIYImage_RoadNoHighlightNoArrowRed = 1026,
    BNMI_DIYImage_RoadNoHighlightNoArrowDarkRed = 1027,
};
NS_ASSUME_NONNULL_BEGIN

@protocol BNMapViewCarOffsetDelegate <NSObject>

/// 配置地图2D模式车标的偏移量
/// 坐标原点为0,0。 0,0 代表地图中心。
/// x表示横坐标的偏移量，负数往左边移动，正数往右边移动
/// y表示纵坐标的偏移量，负数往下边移动，正数往上边移动
- (CGPoint)carOffsetFor2DMode:(BMKMapView *)mapView;

/// 配置地图3D模式车标的偏移量
/// 坐标原点为0,0。  0,0 代表地图中心。
/// x表示横坐标的偏移量，负数往左边移动，正数往右边移动
/// y表示纵坐标的偏移量，负数往下边移动，正数往上边移动
- (CGPoint)carOffsetFor3DMode:(BMKMapView *)mapView;


@end


@protocol BNKMapViewDelegate <BNMapViewCarOffsetDelegate>

/// 多实例 导航浏览态变化。主地图目前不支持此回调。
/// - Parameters:
///   - mapView: 地图实例
///   - browse: 是否浏览态。YES是 浏览态。NO 导航态。
-(void)mapView:(BMKMapView *)mapView didSetBrowse:(BOOL)browse;

@end

@protocol BNKMapViewProtocol <NSObject>

@property (nonatomic, weak) id<BNKMapViewDelegate> naviMapViewDelegate;

/// 设置固定比例尺开关。
/// @param enable YES 表示启用固定比例尺功能，此时 `setFixedLevel:` 接口中设置的比例尺等级（`level` 参数）将生效；
/// NO 表示关闭固定比例尺功能，系统会使用默认比例尺大小。默认值为 NO。
- (void)setFixedLevelEnable:(BOOL)enable;

/// 设置固定比例尺等级。
/// 注：进了车道级之后，设置的固定比例尺不生效，当退出车道级后会还原成设置的固定比例尺。
/// @param level 固定比例尺等级，取值范围为 4~21。此参数仅在通过 `setFixedLevelEnable:` 接口启用固定比例尺功能（`enable` 为 YES）时生效。
- (void)setFixedLevel:(CGFloat)level;

///路线上的图标 全部展示\隐藏  YES 是显示。NO是隐藏。默认展示全部。
- (void)setIconsOfRouteType:(BOOL)isShow;

/// 隐藏 路线上的图标
/// 示例：NSArray<NSNumber *> *types = @[@(BNMIMapCarIconType_Camera), @(BNMIMapCarIconType_Jam)];
/// [self.multiMapView hideRouteLabelsOfType:types];
- (void)hideIconsOfRouteType:(NSArray<NSNumber *> *)types;

///设置路线颜色
/// - Parameters:
///   - icon: 图片
///   - type: BNMIDIYRouteImageType 类型
///   - show: YES使用自定图片。NO不适用自定义图片
- (BOOL)setDIYRouteImageToMap:(UIImage *)icon type:(BNMIDIYRouteImageType)type isShow:(BOOL)show;

/// 导航路线宽度设置。
/// 设置的时候需要4个一起设置。如需要单独设置某一个宽度，其他需传入对应默认值。
/// - Parameters:
///   - highWidth: 高亮路线宽度 默认：19.0f; 不能小于等于0.
///   - unHighLightWidth:  非高亮路线宽度 默认：14.0f; 不能小于等于0.
///   - routeOverWidth: 全览路线宽度  默认：14.0f; 不能小于等于0.
///   - routeACEWidth:  ACE路线宽度 默认：21.0f; 不能小于等于0.
- (void)setNaviRouteHighLightHalfWidth:(CGFloat)highWidth
                  unHighLightHalfWidth:(CGFloat)unHighLightWidth
                routeOverViewHalfWidth:(CGFloat)routeOverWidth
                     routeACEHalfWidth:(CGFloat)routeACEWidth;

@end

NS_ASSUME_NONNULL_END
