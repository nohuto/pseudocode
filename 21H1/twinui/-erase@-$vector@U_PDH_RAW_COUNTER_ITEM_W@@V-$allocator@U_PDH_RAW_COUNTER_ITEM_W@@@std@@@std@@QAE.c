/*
 * XREFs of ?erase@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@@2@0@Z @ 0x102777A2
 * Callers:
 *     ?resize@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QAEXI@Z @ 0x10277EF5 (-resize@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QA.c)
 * Callees:
 *     ??$_Move@PAU_PDH_RAW_COUNTER_ITEM_W@@PAU1@@std@@YGPAU_PDH_RAW_COUNTER_ITEM_W@@PAU1@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1026A4AC (--$_Move@PAU_PDH_RAW_COUNTER_ITEM_W@@PAU1@@std@@YGPAU_PDH_RAW_COUNTER_ITEM_W@@PAU1@00U_Nonscalar.c)
 */

int **__thiscall std::vector<_PDH_RAW_COUNTER_ITEM_W>::erase(void *this, int **a2, int *a3, int *a4)
{
  int *v4; // eax
  int v6; // [esp+4h] [ebp-4h]

  v4 = a3;
  if ( a3 == *(int **)this && a4 == *((int **)this + 1) )
  {
    *((_DWORD *)this + 1) = *(_DWORD *)this;
  }
  else if ( a3 != a4 )
  {
    *((_DWORD *)this + 1) = std::_Move<_PDH_RAW_COUNTER_ITEM_W *,_PDH_RAW_COUNTER_ITEM_W *>(
                              a4,
                              *((int **)this + 1),
                              a3,
                              v6);
    v4 = a3;
  }
  *a2 = v4;
  return a2;
}
