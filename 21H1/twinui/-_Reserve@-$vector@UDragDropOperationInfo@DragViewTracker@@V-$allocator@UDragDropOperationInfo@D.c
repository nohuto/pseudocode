/*
 * XREFs of ?_Reserve@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IAEXI@Z @ 0x10232235
 * Callers:
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QAEXABUDragDropOperationInfo@DragViewTracker@@@Z @ 0x1023236F (-push_back@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ?_Grow_to@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@IBEII@Z @ 0x10231E97 (-_Grow_to@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@.c)
 *     ?_Reallocate@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IAEXI@Z @ 0x10231EC8 (-_Reallocate@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInf.c)
 */

int __thiscall std::vector<DragViewTracker::DragDropOperationInfo>::_Reserve(int *this, int a2)
{
  int v3; // eax
  int v4; // ecx
  int result; // eax
  int v6; // eax
  unsigned int v7; // eax

  v3 = this[2];
  v4 = this[1];
  result = (v3 - v4) / 48;
  if ( !result )
  {
    v6 = (v4 - *this) / 48;
    if ( v6 == 89478485 )
      std::_Xlength_error("vector<T> too long");
    v7 = std::vector<_PDH_RAW_COUNTER_ITEM_W>::_Grow_to(this, v6 + 1);
    return std::vector<DragViewTracker::DragDropOperationInfo>::_Reallocate(this, v7);
  }
  return result;
}
