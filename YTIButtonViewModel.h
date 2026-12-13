#import "GPBMessage.h"

@interface YTIButtonViewModel : GPBMessage
@property (nonatomic, copy, readwrite) NSString *title;
@property (nonatomic, copy, readwrite) NSString *iconName;
@property (nonatomic, copy, readwrite) NSString *accessibilityText;
@property (nonatomic, assign, readwrite) BOOL hasAccessibilityText;
@property (nonatomic, copy, readwrite) NSString *accessibilityId;
@property (nonatomic, assign, readwrite) BOOL hasAccessibilityId;
@property (nonatomic, strong, readwrite) GPBMessage *onTap;
@property (nonatomic, assign, readwrite) BOOL hasOnTap;
@property (nonatomic, assign, readwrite) BOOL enableIconButton;
@property (nonatomic, assign, readwrite) int buttonSize;
@property (nonatomic, assign, readwrite) BOOL hasButtonSize;
@end
