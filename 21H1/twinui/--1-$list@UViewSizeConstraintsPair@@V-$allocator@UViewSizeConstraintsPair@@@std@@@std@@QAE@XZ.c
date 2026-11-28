/*
 * XREFs of ??1?$list@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@QAE@XZ @ 0x101EA329
 * Callers:
 *     ??0CompactOverlayPositioner@@QAE@XZ @ 0x100E990E (--0CompactOverlayPositioner@@QAE@XZ.c)
 *     ??0BadgeWindowPositionCache@@QAE@XZ @ 0x1023F781 (--0BadgeWindowPositionCache@@QAE@XZ.c)
 * Callees:
 *     ?clear@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QAEXXZ @ 0x101EE3E6 (-clear@-$list@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QAEXXZ.c)
 */

void __thiscall std::list<ViewSizeConstraintsPair>::~list<ViewSizeConstraintsPair>(void **this)
{
  std::list<ViewSizePair>::clear();
  operator delete(*this);
}
