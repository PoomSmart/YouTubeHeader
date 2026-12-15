#import "GPBMessage.h"
#import "GPBRootObject.h"

@interface YTISlimVideoMetadataSectionRenderer : GPBMessage
@property (nonatomic, strong, readwrite) NSMutableArray *contentsArray;
@property (nonatomic, copy, readwrite) NSString *videoId;
@end

@interface YTISlimVideoMetadataSectionRendererRoot : GPBRootObject
+ (GPBExtensionDescriptor *)slimVideoInformationRenderer;
+ (GPBExtensionDescriptor *)slimVideoScrollableActionBarRenderer;
@end
