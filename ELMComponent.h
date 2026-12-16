#import <Foundation/NSObject.h>

@class ELMNodeController;

@interface ELMComponent : NSObject
- (ELMNodeController *)materializedInstance;
- (ELMComponent *)owningComponent;
- (NSString *)key;
- (NSString *)templateURI; // ~19+
@end
