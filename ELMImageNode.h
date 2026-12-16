#import "ASDisplayNode.h"
#import "ELMElement.h"

@interface ELMImageNode : ASDisplayNode
@property (retain) ELMElement *element;
@property (retain) UIImage *image;
@property (copy) NSURL *URL;
@end
