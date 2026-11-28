/*
 * XREFs of ??$_Uninit_move@PAU_PDH_RAW_COUNTER_ITEM_W@@PAU1@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@U1@@std@@YGPAU_PDH_RAW_COUNTER_ITEM_W@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1026AB71
 * Callers:
 *     ?_Reallocate@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@IAEXI@Z @ 0x10276403 (-_Reallocate@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@st.c)
 * Callees:
 *     ??0_PDH_RAW_COUNTER_ITEM_W@@QAE@$$QAU0@@Z @ 0x1026BB2E (--0_PDH_RAW_COUNTER_ITEM_W@@QAE@$$QAU0@@Z.c)
 */

int __fastcall std::_Uninit_move<_PDH_RAW_COUNTER_ITEM_W *,_PDH_RAW_COUNTER_ITEM_W *,std::allocator<_PDH_RAW_COUNTER_ITEM_W>,_PDH_RAW_COUNTER_ITEM_W>(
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
    _PDH_RAW_COUNTER_ITEM_W::_PDH_RAW_COUNTER_ITEM_W(a1);
    a3 = v9 + 48;
    a1 += 48;
  }
  return a3;
}
