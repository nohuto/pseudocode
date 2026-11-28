/*
 * XREFs of ??$_Uninit_def_fill_n@PAU_PDH_RAW_COUNTER_ITEM_W@@IV?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@U1@@std@@YGXPAU_PDH_RAW_COUNTER_ITEM_W@@IAAU?$_Wrap_alloc@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1026AAFB
 * Callers:
 *     ?resize@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QAEXI@Z @ 0x10277EF5 (-resize@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QA.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 */

void *__fastcall std::_Uninit_def_fill_n<_PDH_RAW_COUNTER_ITEM_W *,unsigned int,std::allocator<_PDH_RAW_COUNTER_ITEM_W>,_PDH_RAW_COUNTER_ITEM_W>(
        char *a1,
        int a2,
        int a3,
        int a4,
        int a5)
{
  void *result; // eax
  size_t v8; // [esp-4h] [ebp-Ch]

  while ( a2 )
  {
    LODWORD(v8) = 48;
    result = memset(a1, 0, v8);
    --a2;
    a1 += 48;
  }
  return result;
}
