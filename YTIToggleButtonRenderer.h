#import "YTICommand.h"
#import "YTIFormattedString.h"
#import "YTIIcon.h"

@interface YTIToggleButtonRenderer : NSObject
@property (nonatomic, strong, readwrite) YTIIcon *defaultIcon;
@property (nonatomic, strong, readwrite) YTIIcon *toggledIcon;
@property (nonatomic, strong, readwrite) YTIFormattedString *defaultText;
@property (nonatomic, strong, readwrite) YTIFormattedString *toggledText;
@property (nonatomic, strong, readwrite) YTICommand *defaultServiceEndpoint;
@property (nonatomic, strong, readwrite) YTICommand *toggledServiceEndpoint;
@end
