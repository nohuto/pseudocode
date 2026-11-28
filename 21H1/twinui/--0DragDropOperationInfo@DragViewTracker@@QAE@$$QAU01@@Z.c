/*
 * XREFs of ??0DragDropOperationInfo@DragViewTracker@@QAE@$$QAU01@@Z @ 0x1023098B
 * Callers:
 *     ??$_Uninit_move@PAUDragDropOperationInfo@DragViewTracker@@PAU12@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@U12@@std@@YGPAUDragDropOperationInfo@DragViewTracker@@PAU12@00AAU?$_Wrap_alloc@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10230924 (--$_Uninit_move@PAUDragDropOperationInfo@DragViewTracker@@PAU12@V-$allocator@UDragDropOperationI.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall DragViewTracker::DragDropOperationInfo::DragDropOperationInfo(_DWORD *this, _DWORD *a2)
{
  _DWORD *v2; // edx

  v2 = a2 + 4;
  *this = *a2;
  this[1] = a2[1];
  this[2] = a2[2];
  this[3] = a2[3];
  this[4] = 0;
  if ( this + 4 != a2 + 4 )
  {
    this[4] = *v2;
    *v2 = 0;
  }
  this[5] = a2[5];
  this[6] = a2[6];
  this[7] = a2[7];
  this[8] = a2[8];
  this[9] = a2[9];
  this[10] = a2[10];
  this[11] = a2[11];
  return this;
}
