#import "GPBMessage.h"

@interface YTILikeStatusEntity : GPBMessage
@property (nonatomic, copy, readwrite) NSString *key;
@property (nonatomic, assign, readwrite) BOOL hasKey;
@property (nonatomic, assign, readwrite) int likeStatus;
@property (nonatomic, assign, readwrite) BOOL hasLikeStatus;
@end
