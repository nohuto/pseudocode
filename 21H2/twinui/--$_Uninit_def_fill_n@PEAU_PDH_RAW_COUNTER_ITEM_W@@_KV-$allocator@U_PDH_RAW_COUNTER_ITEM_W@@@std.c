/*
 * XREFs of ??$_Uninit_def_fill_n@PEAU_PDH_RAW_COUNTER_ITEM_W@@_KV?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@U1@@std@@YAXPEAU_PDH_RAW_COUNTER_ITEM_W@@_KAEAU?$_Wrap_alloc@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180240F04
 * Callers:
 *     ?resize@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QEAAX_K@Z @ 0x18025041C (-resize@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QE.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninit_def_fill_n<_PDH_RAW_COUNTER_ITEM_W *,unsigned __int64,std::allocator<_PDH_RAW_COUNTER_ITEM_W>,_PDH_RAW_COUNTER_ITEM_W>(
        _OWORD *a1,
        __int64 a2)
{
  while ( a2 )
  {
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
    --a2;
    a1 += 3;
  }
}
