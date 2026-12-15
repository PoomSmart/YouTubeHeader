#import "GPBExtensionDescriptor.h"
#import "GPBMessage.h"

@interface YTIAddToPlaylistEndpoint : GPBMessage
@property (nonatomic, copy, readwrite) NSString *videoId;
+ (GPBExtensionDescriptor *)addToPlaylistEndpoint;
@end
