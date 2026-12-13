#import "YTILikeStatusEntity.h"
#import "YTIRenderer.h"

@interface YTIDislikeButtonViewModel : GPBMessage
@property (nonatomic, strong, readwrite) YTIRenderer *toggleButtonViewModel;
@property (nonatomic, copy, readwrite) NSString *dislikeEntityKey;
@property (nonatomic, assign, readwrite) BOOL hasDislikeEntityKey;
@property (nonatomic, strong, readwrite) YTILikeStatusEntity *likeStatusEntity;
@property (nonatomic, assign, readwrite) BOOL hasLikeStatusEntity;
@end
