#import <Foundation/NSObject.h>
#import "HAMVideoDecoderDelegate.h"

@interface HAMVideoDecoder : NSObject
@property (nonatomic, readwrite, weak) id<HAMVideoDecoderDelegate> delegate;
- (void)terminate;
@end
