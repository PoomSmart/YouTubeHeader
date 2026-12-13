#import "YTIElementRenderer.h"

@interface YTElementCellViewController : NSObject
@property (nonatomic, weak, readwrite) id sectionControllerDelegate;
@property (nonatomic, weak, readonly) id parentResponder;
- (id)initWithRenderer:(YTIElementRenderer *)renderer parentResponder:(id)responder;
@end

@interface NSObject (YTSectionControllerReloading)
- (void)reloadCellsInSectionController:(id)sectionController;
@end
