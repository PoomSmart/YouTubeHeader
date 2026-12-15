#import <UIKit/UIKit.h>
#import "YTIFormattedString.h"

@interface YTFormattedStringLabel : UILabel
@property (nonatomic, assign, readwrite) BOOL sizesWidth;
- (void)setFormattedString:(YTIFormattedString *)string;
- (void)setTypeKind:(NSInteger)typeKind typeVariant:(NSInteger)typeVariant;
- (void)pageStyleDidChange:(NSInteger)pageStyle;
@end
