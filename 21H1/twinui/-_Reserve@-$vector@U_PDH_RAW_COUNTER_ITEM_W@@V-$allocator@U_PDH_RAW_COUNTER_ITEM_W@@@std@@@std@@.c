/*
 * XREFs of ?_Reserve@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@IAEXI@Z @ 0x102766AE
 * Callers:
 *     ?resize@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QAEXI@Z @ 0x10277EF5 (-resize@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QA.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ?_Grow_to@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@IBEII@Z @ 0x10231E97 (-_Grow_to@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@.c)
 *     ?_Reallocate@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@IAEXI@Z @ 0x10276403 (-_Reallocate@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@st.c)
 */

unsigned int __thiscall std::vector<_PDH_RAW_COUNTER_ITEM_W>::_Reserve(int *this, unsigned int a2)
{
  int v3; // eax
  int v4; // ecx
  unsigned int result; // eax
  int v6; // eax
  unsigned int v7; // eax

  v3 = this[2];
  v4 = this[1];
  result = (v3 - v4) / 48;
  if ( result < a2 )
  {
    v6 = (v4 - *this) / 48;
    if ( 89478485 - v6 < a2 )
      std::_Xlength_error("vector<T> too long");
    v7 = std::vector<_PDH_RAW_COUNTER_ITEM_W>::_Grow_to(this, a2 + v6);
    return (unsigned int)std::vector<_PDH_RAW_COUNTER_ITEM_W>::_Reallocate(this, v7);
  }
  return result;
}
