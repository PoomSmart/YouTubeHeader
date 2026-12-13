#import <UIKit/UIKit.h>
#import "YTResponder.h"

@interface YTReelElementAsyncComponentView : UIView <YTResponder>
- (void)updateElementRenderer:(id)renderer;
- (void)updateElementRenderer:(id)renderer asyncUpdateOnLoad:(id)load;
- (void)updateElementRenderer:(id)renderer withParentResponder:(id)responder asyncUpdateOnLoad:(id)load;
@end
