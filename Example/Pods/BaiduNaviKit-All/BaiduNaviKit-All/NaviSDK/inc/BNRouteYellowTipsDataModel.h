//
//  BNRouteYellowTipsDataModel.h
//  NaviDemo
//
//  Created by v_lisisi on 2026/1/29.
//  Copyright © 2026 v_qinruiguang. All rights reserved.
//
#import <Foundation/Foundation.h>
#import "BNCommonDef.h"
@class BNNavYellowTipsTModel;
@class BNNavGroupYellowTipsTModel;
@class BNNavActionTModel;
@class BNNavIconModel;
@class BNYTListTModel;
@class BNYTActionTModel;
// 类型区分，值与服务端下发对应
typedef NS_ENUM(NSUInteger, BNCDTipsType) {
    BNCDTipsTypeYellow          = 0,    // 小黄条、须知
    BNCDTipsTypeImpression      = 1,    // 路线印象
    BNCDTipsTypeMoss            = 10,   // moss提示条
    BNCDTipsTypeNewComer        = 11,   // 新手导航提示条
    BNCDTipsTypePassPort        = 12,   //和路线绑定的通行证
};
NS_ASSUME_NONNULL_BEGIN

/**
 每条路线数据
 */
@interface BNRouteYellowTipsDataModel : NSObject

@property (nonatomic, assign) int routeIndex; // 哪条路线

@property (nonatomic, assign) BNCDTipsType selectTipsType; // 需要锚点到哪个type上，目前定的是从小黄条跳转详情页锚点到须知，从3tab跳转详情页锚点到路线印象

@property (nonatomic, strong, nullable) NSArray <BNNavYellowTipsTModel *> *yellowTips; // 每条路线的小黄条数据

@end


// 小黄条数据结构
@interface BNNavYellowTipsTModel : NSObject

@property (nonatomic, assign) NSInteger routeID; // 路线ID

@property (nonatomic, assign) BNCDTipsType tipsType; // 类型区分

@property (nonatomic, copy, nullable) NSString *name; // 类型名称

@property (nonatomic, assign) BOOL routePreviewOff; // 是否需要在详解页展示；默认展示；1：不展示

@property (nonatomic, strong, nullable) NSArray <BNNavGroupYellowTipsTModel *> *groupTipsArray; // 黄条的分组

@end



// 小黄条的分组数据结构
@interface BNNavGroupYellowTipsTModel : NSObject

@property (nonatomic, assign) NSInteger routeID; // 路线ID

@property (nonatomic, copy, nullable) NSString *tag; // 聚合展示的标签

@property (nonatomic, copy, nullable) NSString *tagInfo; // 须知、路线印象等信息展示文案；包含多条、单条

@property (nonatomic, assign) BOOL routeTagOff; // 路线的标签展示 默认0 展示，1: 不展示

@property (nonatomic, assign) BNRoutePreviewTagBgColor backColorId; // 标签背景颜色（使用组内第一个黄条的颜色）

@property (nonatomic, strong, nullable) NSArray <BNYTListTModel *> *ytListModel; // 黄条的分组

@property (nonatomic, copy, nullable) NSArray *eventIds; // 事件id 用来展示所有事件

@end

// 每一个黄条信息
@interface  BNYTListTModel : NSObject

#pragma mark - 云端化数据返回
@property (nonatomic, copy) NSString *title; // 富文本形式标题

@property (nonatomic, assign) BNRoutePreviewTagBgColor backColorId; // 背景颜色

@property (nonatomic, assign) NSInteger type; // 事件类型

@property (nonatomic, strong) NSArray <NSString *> *imageUrlArray; // 实景图url

@property (nonatomic, copy) NSString *tag; // 黄条标签：限行、窄路、通行证...

@property (nonatomic, copy) NSString *tagInfo; // 须知、路线印象等信息展示文案；包含多条、单条

@property (nonatomic, copy) NSString *firstLine; // 须知、录像印象展示的第一行文案;

@property (nonatomic, strong, nullable) NSArray <NSString *> *secondLineArray; // 如： 百度热心用户·2026年2月5日

@property (nonatomic, strong, nullable) BNYTActionTModel *mainAction; // 查看按钮

@property (nonatomic, strong, nullable) NSArray <NSString *> *trafficLimitInfoIdArray; // 当前限行类黄条限行交规id；如果是多个城市，填充第一个城市的限行id，只用于二级页面图区缩放到该限行ids

@property (nonatomic, copy, nullable) NSString *iconUrl; ///黄条展示icon 图片

@property (nonatomic, copy, nullable) NSString *carlimitInfoId; // 车牌类限行的交规id

@property (nonatomic, assign) BOOL newPattern;

@end

// 点击事件
@interface BNYTActionTModel : NSObject

@property (nonatomic, copy, nullable) NSString *value; // 跳转的信息

@property (nonatomic, copy, nullable) NSString *text; // 控件、按钮上的文案;

@end
NS_ASSUME_NONNULL_END
