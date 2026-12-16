#import "ASTextNode.h"

@interface ASEditableTextNode : ASTextNode
@property (copy, nonatomic) NSAttributedString *attributedPlaceholderText;
@property (readonly, nonatomic) UITextView *textView;
@end