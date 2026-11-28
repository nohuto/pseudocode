/*
 * XREFs of ?_PositionFrameVisuals@DCompThumbnailFrame@@AAEXXZ @ 0x1022FC7E
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MAGJABUDCompThumbnailFrameInfo@@0@Z @ 0x100DD830 (-SetFrame@CDCompAbstractThumbnail@@MAGJABUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MAGJABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E0680 (-SetRect@CDCompAbstractThumbnail@@MAGJABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStor.c)
 *     ?SetSize@DCompThumbnailFrame@@QAEXUCSize@Geometry@@PAUIUIAnimationVariable2@@@Z @ 0x1022FBFA (-SetSize@DCompThumbnailFrame@@QAEXUCSize@Geometry@@PAUIUIAnimationVariable2@@@Z.c)
 *     ?SetSize@DCompThumbnailFrame@@QAEXUCSize@Geometry@@QAN@Z @ 0x1022FC50 (-SetSize@DCompThumbnailFrame@@QAEXUCSize@Geometry@@QAN@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall DCompThumbnailFrame::_PositionFrameVisuals(DCompThumbnailFrame *this)
{
  if ( *((_DWORD *)this + 10) )
    DCompThumbnailFrame::_PositionFrameVisualsAnimated(this);
  else
    DCompThumbnailFrame::_PositionFrameVisualsStatic(this);
}
