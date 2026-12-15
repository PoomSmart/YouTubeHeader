#import <UIKit/UIView.h>
#import "YTICommand.h"
#import "YTResponderEvent.h"

@interface YTAccountScopedCommandResponderEvent : YTResponderEvent
+ (instancetype)eventWithAccountID:(id)accountID
                           command:(YTICommand *)command
                          fromView:(UIView *)view
                      displayTitle:(NSString *)displayTitle
                             entry:(id)entry
                     externalClick:(BOOL)externalClick
            externallyInitialized:(BOOL)externallyInitialized
                   firstResponder:(id)firstResponder
                  completionBlock:(id)completionBlock;
+ (instancetype)eventForActiveIdentityInGlobalScopeWithCommand:(YTICommand *)command
                                                      fromView:(UIView *)view
                                                  displayTitle:(NSString *)displayTitle
                                                         entry:(id)entry
                                                 externalClick:(BOOL)externalClick
                                        externallyInitialized:(BOOL)externallyInitialized
                                               firstResponder:(id)firstResponder
                                              completionBlock:(id)completionBlock;
@end
