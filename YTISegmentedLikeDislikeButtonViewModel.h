#import "YTILikeStatusEntity.h"
#import "YTIRenderer.h"

@interface YTISegmentedLikeDislikeButtonViewModel : GPBMessage
@property (nonatomic, strong, readwrite) YTIRenderer *likeButtonViewModel;
@property (nonatomic, assign, readwrite) BOOL hasLikeButtonViewModel;
@property (nonatomic, strong, readwrite) YTIRenderer *dislikeButtonViewModel;
@property (nonatomic, assign, readwrite) BOOL hasDislikeButtonViewModel;
@property (nonatomic, copy, readwrite) NSString *likeStatusEntityKey;
@property (nonatomic, assign, readwrite) BOOL hasLikeStatusEntityKey;
@property (nonatomic, strong, readwrite) YTILikeStatusEntity *likeStatusEntity;
@property (nonatomic, assign, readwrite) BOOL hasLikeStatusEntity;
@end
