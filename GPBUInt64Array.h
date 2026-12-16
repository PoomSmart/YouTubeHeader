#import <Foundation/NSObject.h>
#import <stdint.h>

@interface GPBUInt64Array : NSObject <NSCopying>
@property (nonatomic, readonly) NSUInteger count;
- (uint64_t)valueAtIndex:(NSUInteger)index;
- (NSNumber *)yt_numberAtIndex:(NSUInteger)index;
@end
