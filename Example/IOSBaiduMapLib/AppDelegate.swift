//
//  AppDelegate.swift
//  IOSBaiduMapLib
//
//  Created by wrs on 12/24/2026.
//  Copyright (c) 2026 wrs. All rights reserved.
//

import UIKit
import BaiduMapAPI_Base
import BaiduMapAPI_Map
import BMKLocationKit
import BaiduNaviSDK


@UIApplicationMain
class AppDelegate: UIResponder, UIApplicationDelegate, BNNaviRoutePlanDelegate {

    var window: UIWindow?
    var mapManager: BMKMapManager?
    
    func application(_ application: UIApplication, didFinishLaunchingWithOptions launchOptions: [UIApplicationLaunchOptionsKey: Any]?) -> Bool {
        // Override point for customization after application launch.
        
        BMKLocationAuth.sharedInstance()?.checkPermision(withKey: "Please enter your key", authDelegate: self)
        BMKLocationAuth.sharedInstance()?.setAgreePrivacy(true)
        BMKMapManager.setAgreePrivacy(true)
        mapManager = BMKMapManager()
        if BMKMapManager.setCoordinateTypeUsedInBaiduMapSDK(BMK_COORD_TYPE.COORDTYPE_BD09LL) {
            NSLog("经纬度类型设置成功")
        } else {
            NSLog("经纬度类型设置失败")
        }
        if !(mapManager!.start("Please enter your key", generalDelegate: self)) {
            NSLog("启动引擎失败")
        }
        
        BNaviService.setAgreePrivacy(true)
   
            BNaviService.getInstance().initNaviService(Dictionary()) {
                   BNaviService.getInstance().authorizeNaviAppKey("你的key") { succ in
                       
                   }
                   BNaviService.getInstance().authorizeTTSAppId("appId", apiKey: "apikey", secretKey: "secretKey") { isSuc in
                       
                   }
            } fail: {
                   
            }
        
        return true
    }
    
    
    func starNavi() {
        ///起点
        let starNode =  BNRoutePlanNode.init()
        let position = BNPosition.init()
        position.x = 113.948682
        position.y = 22.530758
        starNode.pos = position
        starNode.title = "我的位置"
        starNode.pos.eType = BNCoordinate_BaiduMapSDK
        /// 途经点
        let viaNode =  BNRoutePlanNode.init()
        let viaNodePosition = BNPosition.init()
        viaNodePosition.x = 113.980583
        viaNodePosition.y = 22.542891
        viaNode.pos = viaNodePosition
        viaNode.title = "世界之窗"
        viaNode.uid = "e41eb1fb40abb0b82fb96db2";
        viaNode.pos.eType = BNCoordinate_BaiduMapSDK
        ///终点
        let endNode =  BNRoutePlanNode.init()
        let endPosition = BNPosition.init()
        endPosition.x = 114.035529
        endPosition.y = 22.615108
        endNode.title = "深圳北站"
        endNode.uid = "6f6241e3c05ab1a093114c5e"
        endNode.pos = endPosition
        endNode.pos.eType = BNCoordinate_BaiduMapSDK
         BNaviService.getInstance().routePlanManager()?.startNaviRoutePlan(BNRoutePlanMode_Recommend, naviNodes: [starNode, viaNode, endNode], time: nil, delegete: self, userInfo: [BNaviTripTypeKey:BN_NaviTypeReal.rawValue])
    }
    
    func routePlanDidFinished(_ userInfo: [AnyHashable : Any]!) {
        // 路径规划成功，跳转导航页面（BNaviService_UI == [BNaviService.getInstance() uiManager]）
        // extParams 中 BNaviUI_NormalNavi_TypeKey 指定导航类型：真实导航 / 模拟导航 / 货车导航
        BNaviService.getInstance().uiManager().showPage(
            BNaviUI_NormalNavi,
            delegate: self,
            extParams: [BNaviUI_NormalNavi_TypeKey: BN_NaviTypeReal.rawValue]
        )
    }
    
    func routePlanDidFailedWithError(_ error: (any Error)!, andUserInfo userInfo: [AnyHashable : Any]! = [:]) {
        NSLog("路线规划失败: %@", error.localizedDescription)
    }
    
    
    func sss(mapView: BMKMapView, locationManager: BMKLocationManager) {
        mapView.mapType = BMKMapType.satellite
        mapView.show(BMKMapParticleEffectSnow)

    }

    func applicationWillResignActive(_ application: UIApplication) {
        // Sent when the application is about to move from active to inactive state. This can occur for certain types of temporary interruptions (such as an incoming phone call or SMS message) or when the user quits the application and it begins the transition to the background state.
        // Use this method to pause ongoing tasks, disable timers, and throttle down OpenGL ES frame rates. Games should use this method to pause the game.
    }

    func applicationDidEnterBackground(_ application: UIApplication) {
        // Use this method to release shared resources, save user data, invalidate timers, and store enough application state information to restore your application to its current state in case it is terminated later.
        // If your application supports background execution, this method is called instead of applicationWillTerminate: when the user quits.
    }

    func applicationWillEnterForeground(_ application: UIApplication) {
        // Called as part of the transition from the background to the inactive state; here you can undo many of the changes made on entering the background.
    }

    func applicationDidBecomeActive(_ application: UIApplication) {
        // Restart any tasks that were paused (or not yet started) while the application was inactive. If the application was previously in the background, optionally refresh the user interface.
    }

    func applicationWillTerminate(_ application: UIApplication) {
        // Called when the application is about to terminate. Save data if appropriate. See also applicationDidEnterBackground:.
    }
}

extension AppDelegate: BMKLocationAuthDelegate {
    func onCheckPermissionState(_ iError: BMKLocationAuthErrorCode) {
        if iError != .success {
            NSLog("百度定位鉴权失败: %ld", iError.rawValue)
        } else {
            NSLog("百度定位鉴权成功")
        }
    }
}

extension AppDelegate: BMKGeneralDelegate {
    func onGetNetworkState(_ iError: Int32) {
        if iError != 0 {
            NSLog("百度地图网络错误: %d", iError)
        }
    }

    func onGetPermissionState(_ iError: Int32) {
        if iError != 0 {
            NSLog("百度地图鉴权失败: %d", iError)
        } else {
            NSLog("百度地图鉴权成功")
        }
    }
}

extension AppDelegate: BNNaviUIManagerDelegate {
    // 导航页面的调起 controller，不实现时默认为最上层的 controller
    func naviPresentedViewController() -> Any? {
        return window?.rootViewController?.presentedViewController ?? window?.rootViewController
    }

    func willExitPage(_ pageType: BNaviUIType, extraInfo: [AnyHashable : Any]?) {
        NSLog("即将退出导航页面: %ld", pageType.rawValue)
    }

    func onExitPage(_ pageType: BNaviUIType, extraInfo: [AnyHashable : Any]?) {
        NSLog("已退出导航页面: %ld", pageType.rawValue)
    }
}

