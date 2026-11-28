/*
 * XREFs of ?_Grow_to@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@IBEII@Z @ 0x10231E97
 * Callers:
 *     ?_Reserve@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IAEXI@Z @ 0x10232235 (-_Reserve@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@D.c)
 *     ?_Reserve@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@IAEXI@Z @ 0x102766AE (-_Reserve@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall std::vector<_PDH_RAW_COUNTER_ITEM_W>::_Grow_to(_DWORD *this, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int result; // eax

  v2 = (this[2] - *this) / 48;
  result = 89478485 - (v2 >> 1) >= v2 ? v2 + (v2 >> 1) : 0;
  if ( result < a2 )
    return a2;
  return result;
}
