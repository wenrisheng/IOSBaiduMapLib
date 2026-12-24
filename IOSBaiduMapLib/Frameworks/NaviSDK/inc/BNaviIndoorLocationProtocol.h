//
//  BNaviIndoorLocationProtocol.h
//  BNOpenCommonKit
//
//  Created by v_lisisi on 2023/5/24.
//  Copyright © 2023 Chen,Xintao. All rights reserved.
//

#ifndef BNaviIndoorLocationProtocol_h
#define BNaviIndoorLocationProtocol_h


/// 百度定位SDK定位类需要支持的协议
@protocol BMLocationSDKManagerProtocol <NSObject>

- (void)startVdrLocationWithNaviPoints:(NSArray * _Nonnull)naviPoints;

- (void)stopVdrLocation;

@end

@protocol BNaviIndoorLocationProtocol <BMLocationSDKManagerProtocol>

/// 传递定位SDK定位类实例
/// - Parameter locationManager: 定位类实例
-(void)setLocationManager:(id<BMLocationSDKManagerProtocol>_Nonnull)locationManager;

@end



#endif /* BNaviIndoorNaviProtocol_h */
