#import "YTIRenderer.h"

@interface YTIToggleButtonViewModel : GPBMessage
@property (nonatomic, strong, readwrite) YTIRenderer *defaultButtonViewModel;
@property (nonatomic, assign, readwrite) BOOL hasDefaultButtonViewModel;
@property (nonatomic, strong, readwrite) YTIRenderer *toggledButtonViewModel;
@property (nonatomic, assign, readwrite) BOOL hasToggledButtonViewModel;
@property (nonatomic, assign, readwrite) BOOL isToggled;
@property (nonatomic, assign, readwrite) BOOL hasIsToggled;
@end
