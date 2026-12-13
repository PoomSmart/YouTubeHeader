#import "GPBFieldDescriptor.h"

@interface GPBDescriptor : NSObject
@property (nonatomic, readonly) NSArray<GPBFieldDescriptor *> *fields;
- (void)setupOneofs:(const char **)oneofNames count:(uint32_t)count firstHasIndex:(int32_t)firstHasIndex;
@end
