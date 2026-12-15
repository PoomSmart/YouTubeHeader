#import "GPBMessage.h"
#import "YTIFormattedString.h"

@interface YTISlimVideoInformationRenderer : GPBMessage
@property (nonatomic, strong, readwrite) YTIFormattedString *title;
@property (nonatomic, strong, readwrite) YTIFormattedString *collapsedSubtitle;
@property (nonatomic, assign, readwrite) BOOL isCompactifyVideoMetadataPlaceholder;
@end
