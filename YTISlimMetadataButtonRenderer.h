#import "YTIButtonSupportedRenderers.h"

@interface YTISlimMetadataButtonRenderer : NSObject
@property (nonatomic, assign, readwrite) BOOL isOfflineButtonPlaceholder;
@property (retain, nonatomic) YTIButtonSupportedRenderers *button;
@end
