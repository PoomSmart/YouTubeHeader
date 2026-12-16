#import <CoreGraphics/CoreGraphics.h>
#import <Foundation/Foundation.h>

@interface ASLayout : NSObject
+ (instancetype)layoutWithLayoutElement:(id)element size:(CGSize)size;
+ (instancetype)layoutWithLayoutElement:(id)element size:(CGSize)size sublayouts:(NSArray *)sublayouts;
@property (nonatomic, readonly) CGSize size;
@property (nonatomic, readonly, copy) NSArray *sublayouts;
@end
