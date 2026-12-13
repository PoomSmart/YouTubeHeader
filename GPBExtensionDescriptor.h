#import <Foundation/NSObject.h>

@interface GPBExtensionDescriptor : NSObject
@property (nonatomic, copy, readonly) NSString *singletonName;
- (Class)msgClass;
@end
