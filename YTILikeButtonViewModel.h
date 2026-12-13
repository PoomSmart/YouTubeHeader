#import "YTILikeStatusEntity.h"
#import "YTIRenderer.h"

@interface YTILikeButtonViewModel : GPBMessage
@property (nonatomic, strong, readwrite) YTIRenderer *toggleButtonViewModel;
@property (nonatomic, assign, readwrite) BOOL hasToggleButtonViewModel;
@property (nonatomic, copy, readwrite) NSString *likeStatusEntityKey;
@property (nonatomic, assign, readwrite) BOOL hasLikeStatusEntityKey;
@property (nonatomic, strong, readwrite) YTILikeStatusEntity *likeStatusEntity;
@property (nonatomic, assign, readwrite) BOOL hasLikeStatusEntity;
@end
