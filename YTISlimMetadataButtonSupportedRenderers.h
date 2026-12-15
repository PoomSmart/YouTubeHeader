#import "YTICommand.h"
#import "YTISlimMetadataToggleButtonRenderer.h"
#import "YTISlimMetadataButtonRenderer.h"

@interface YTISlimMetadataButtonSupportedRenderers : NSObject
@property (nonatomic, strong, readwrite) YTISlimMetadataToggleButtonRenderer *slimMetadataToggleButtonRenderer;
@property (retain, nonatomic) YTISlimMetadataButtonRenderer *slimMetadataButtonRenderer;
- (BOOL)slimButton_isLikeButton;
- (BOOL)slimButton_isDislikeButton;
- (BOOL)slimButton_isOfflineButton;
- (BOOL)slimButton_isAddToButton;
- (int)rendererOneOfCase;
- (YTICommand *)slimButton_navigationEndpoint;
- (YTICommand *)slimButton_serviceEndpoint;
- (YTICommand *)slimButton_command;
@end
