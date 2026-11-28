/*
 * XREFs of ??1?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ @ 0x180192F30
 * Callers:
 *     _CompactOverlayPositioner::CompactOverlayPositioner_::_1_::dtor$6 @ 0x1800F95DD (_CompactOverlayPositioner--CompactOverlayPositioner_--_1_--dtor$6.c)
 * Callees:
 *     ?clear@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAXXZ @ 0x1801985A0 (-clear@-$list@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall std::list<ViewSizePair>::~list<ViewSizePair>(void **a1)
{
  std::list<ViewSizePair>::clear();
  operator delete(*a1);
}
