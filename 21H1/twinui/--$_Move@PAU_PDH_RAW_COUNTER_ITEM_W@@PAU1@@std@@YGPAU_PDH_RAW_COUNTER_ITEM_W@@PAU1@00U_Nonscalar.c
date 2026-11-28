/*
 * XREFs of ??$_Move@PAU_PDH_RAW_COUNTER_ITEM_W@@PAU1@@std@@YGPAU_PDH_RAW_COUNTER_ITEM_W@@PAU1@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1026A4AC
 * Callers:
 *     ?erase@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@@2@0@Z @ 0x102777A2 (-erase@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QAE.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Move<_PDH_RAW_COUNTER_ITEM_W *,_PDH_RAW_COUNTER_ITEM_W *>(
        int *a1,
        int *a2,
        _DWORD *a3,
        int a4)
{
  _DWORD *v4; // esi
  _DWORD *v5; // edi
  int *v6; // ecx
  int v7; // eax

  v4 = a3;
  if ( a1 != a2 )
  {
    v5 = a3 + 6;
    v6 = a1 + 6;
    do
    {
      *v4 = *(v6 - 6);
      v4 += 12;
      *(v5 - 4) = *(v6 - 4);
      *(v5 - 3) = *(v6 - 3);
      *(v5 - 2) = *(v6 - 2);
      v7 = *v6;
      v6 += 12;
      *v5 = v7;
      v5 += 12;
      *(v5 - 11) = *(v6 - 11);
      *(v5 - 10) = *(v6 - 10);
      *(v5 - 9) = *(v6 - 9);
      *(v5 - 8) = *(v6 - 8);
    }
    while ( v6 - 6 != a2 );
  }
  return v4;
}
