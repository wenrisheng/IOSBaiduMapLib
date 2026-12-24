//
//  BNaviExpandGuideModel.h
//  BNOpenCommonKit
//
//  Created by v_lisisi on 2023-12-07.
//  Copyright © 2023 Chen,Xintao. All rights reserved.
//

#import <Foundation/Foundation.h>
#import "BNNaviMessageInfo.h"
NS_ASSUME_NONNULL_BEGIN

@interface BNaviExpandGuideModel : NSObject
///当前进度
@property (nonatomic, assign) CGFloat progress;
///剩余距离
@property (nonatomic, strong) NSString *remainDist;
/// 当前路口转向
@property (nonatomic, strong) UIImage *midTurnImage;
/// 当前路图片名称
@property (nonatomic, copy) NSString *midTurnImageStr;
/// 当前转向类型
@property (nonatomic, assign) BNaviManeuver_Kind_Enum curTurnKind;
//// 高速出口
@property (nonatomic, copy) NSString *exitRoad;
/// 往 xx路
@property (nonatomic, copy) NSString *roadName;
//随后
@property (nonatomic, copy) NSString *nextTurnStr;
/// 随后转向标
@property (nonatomic, strong) UIImage *nextTurnImage;
/// 随后转向标名称
@property (nonatomic, copy) NSString *nextTurnImageStr;
/// 随后转向类型
@property (nonatomic, assign) BNaviManeuver_Kind_Enum nextTurnKind;
/// 转化后 model
@property (nonatomic, strong) BNaviDistanceDescriptionModel *disModel;
@end

NS_ASSUME_NONNULL_END
