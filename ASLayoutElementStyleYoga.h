#import <CoreGraphics/CGBase.h>
#import <Foundation/NSObject.h>

typedef struct {
    NSInteger unit;
    CGFloat value;
} ASDimension;

@interface ASLayoutElementStyleYoga : NSObject
@property (nonatomic, assign, readwrite) ASDimension width;
@property (nonatomic, assign, readwrite) ASDimension height;
@property (nonatomic, assign, readwrite) ASDimension minWidth;
@property (nonatomic, assign, readwrite) ASDimension maxWidth;
@property (nonatomic, assign, readwrite) ASDimension minHeight;
@property (nonatomic, assign, readwrite) ASDimension maxHeight;
@property (nonatomic, assign, readwrite) CGFloat spacingBefore;
@property (nonatomic, assign, readwrite) CGFloat spacingAfter;
@property (nonatomic, assign, readwrite) CGFloat flexGrow;
@property (nonatomic, assign, readwrite) CGFloat flexShrink;
@end
