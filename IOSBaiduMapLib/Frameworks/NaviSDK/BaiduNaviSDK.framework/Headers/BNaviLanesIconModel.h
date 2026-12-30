//
//  BNaviLanesIconModel.h
//  NaviDemo
//
//  Created by v_lisisi on 2023-12-04.
//  Copyright © 2023 v_qinruiguang. All rights reserved.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@interface BNaviLanesIconModel : NSObject
/// 当前 指引是否 强指引
@property (nonatomic) BOOL isRecommend;

@property (nonatomic, copy) NSString *iconStr; ///图片名称

@end

NS_ASSUME_NONNULL_END
