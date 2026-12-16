#import "YTLabel.h"

// Owns the current-time and duration labels. YTInlinePlayerBarContainerView.timestampGestureView
// is this class when the watch timestamp view is enabled, and always on YouTube 21.50.4.
@interface WatchTimestampView : UIView
@property (nonatomic, strong, readwrite) YTLabel *durationLabel;
@end
