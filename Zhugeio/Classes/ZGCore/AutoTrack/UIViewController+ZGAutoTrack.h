//
//  UIViewController+AutoTrack.h
//  ZhugeioAnanlytics
//
//  Created by Good_Morning_ on 2021/6/11.
//

#import <UIKit/UIKit.h>



@interface UIViewController (ZGAutoTrack)

- (NSString *)zhugeScreenName;

- (NSString *)zhugeScreenTitle;

- (void)za_autotrack_viewDidAppear:(BOOL)animated;

- (void)za_autotrack_viewDidDisappear:(BOOL)animated;

@end

