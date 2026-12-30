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

@UIApplicationMain
class AppDelegate: UIResponder, UIApplicationDelegate {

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
        
        return true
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

