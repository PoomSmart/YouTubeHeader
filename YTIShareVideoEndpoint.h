#import "GPBExtensionDescriptor.h"
#import "GPBMessage.h"

@interface YTIShareVideoEndpoint : GPBMessage
@property (nonatomic, copy, readwrite) NSString *videoId;
@property (nonatomic, copy, readwrite) NSString *videoTitle;
@property (nonatomic, copy, readwrite) NSString *videoShareURL;
+ (GPBExtensionDescriptor *)shareVideoEndpoint;
@end
