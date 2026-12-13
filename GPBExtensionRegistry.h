#import "GPBDescriptor.h"
#import "GPBExtensionDescriptor.h"

@interface GPBExtensionRegistry : NSObject
- (void)addExtension:(GPBExtensionDescriptor *)extension;
- (void)addExtensions:(GPBExtensionRegistry *)registry;
- (GPBExtensionDescriptor *)extensionForDescriptor:(GPBDescriptor *)descriptor fieldNumber:(NSInteger)fieldNumber;
@end
