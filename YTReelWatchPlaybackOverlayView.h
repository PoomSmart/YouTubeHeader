#import "YTIElementRenderer.h"
#import "YTQTMButton.h"
#import "YTResponder.h"

@interface YTReelWatchPlaybackOverlayView : UIView <YTResponder>
@property (nonatomic, assign, readonly) YTQTMButton *overflowButton;
- (NSArray <YTQTMButton *> *)orderedRightSideButtons;
- (BOOL)enableElementsActionBarAsyncRendering;
- (void)setPlayerOverlayElementRenderer:(YTIElementRenderer *)renderer;
- (void)setActionBarElementRenderer:(YTIElementRenderer *)renderer;
@end
