#import "GPBMessage.h"
#import "YTILikeTarget.h"

@interface YTILikeEndpoint : GPBMessage
@property (nonatomic, assign, readwrite) int status;
@property (nonatomic, assign, readwrite) BOOL hasStatus;
@property (nonatomic, strong, readwrite) YTILikeTarget *target;
@property (nonatomic, assign, readwrite) BOOL hasTarget;
@property (nonatomic, copy, readwrite) NSString *likeParams;
@end
