/*
 * XREFs of ??$_Uninit_move@PAUDragDropOperationInfo@DragViewTracker@@PAU12@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@U12@@std@@YGPAUDragDropOperationInfo@DragViewTracker@@PAU12@00AAU?$_Wrap_alloc@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10230924
 * Callers:
 *     ?_Reallocate@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IAEXI@Z @ 0x10231EC8 (-_Reallocate@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInf.c)
 * Callees:
 *     ??0DragDropOperationInfo@DragViewTracker@@QAE@$$QAU01@@Z @ 0x1023098B (--0DragDropOperationInfo@DragViewTracker@@QAE@$$QAU01@@Z.c)
 */

int __fastcall std::_Uninit_move<DragViewTracker::DragDropOperationInfo *,DragViewTracker::DragDropOperationInfo *,std::allocator<DragViewTracker::DragDropOperationInfo>,DragViewTracker::DragDropOperationInfo>(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  int v9; // ecx

  while ( a1 != a2 )
  {
    DragViewTracker::DragDropOperationInfo::DragDropOperationInfo(a1);
    a3 = v9 + 48;
    a1 += 48;
  }
  return a3;
}
