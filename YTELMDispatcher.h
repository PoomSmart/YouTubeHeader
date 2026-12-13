#import "YTResponder.h"

@interface YTELMDispatcher : NSObject <YTResponder>
@property (nonatomic, readonly, weak) id <YTResponder> parentResponder;
- (void)handleCommand:(id)command sender:(id)sender completionBlock:(id)completionBlock;
- (void)sendEventOnMainQueue:(id)event;
@end
