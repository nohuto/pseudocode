/*
 * XREFs of ?resize@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QEAAX_K@Z @ 0x18024E4CC
 * Callers:
 *     ?GetRawData@GamingOverlayExperienceManager@@AEAAJQEAXQEAKPEAV?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@@Z @ 0x1802450F4 (-GetRawData@GamingOverlayExperienceManager@@AEAAJQEAXQEAKPEAV-$vector@U_PDH_RAW_COUNTER_ITEM_W@@.c)
 * Callees:
 *     ??$_Uninit_def_fill_n@PEAU_PDH_RAW_COUNTER_ITEM_W@@_KV?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@U1@@std@@YAXPEAU_PDH_RAW_COUNTER_ITEM_W@@_KAEAU?$_Wrap_alloc@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18023F034 (--$_Uninit_def_fill_n@PEAU_PDH_RAW_COUNTER_ITEM_W@@_KV-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std.c)
 *     ?_Reserve@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@IEAAX_K@Z @ 0x18024C7D0 (-_Reserve@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@.c)
 *     ?erase@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@@2@0@Z @ 0x18024DEA4 (-erase@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QEA.c)
 */

unsigned __int64 __fastcall std::vector<_PDH_RAW_COUNTER_ITEM_W>::resize(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v5; // r8
  char *v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = (char *)a1;
  result = (unsigned __int64)((unsigned __int128)((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1)
                                                * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  v5 = (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 48LL;
  if ( a2 < v5 )
    return (unsigned __int64)std::vector<_PDH_RAW_COUNTER_ITEM_W>::erase(
                               (_QWORD *)a1,
                               &v6,
                               (char *)(*(_QWORD *)a1 + 48 * a2),
                               *(char **)(a1 + 8));
  if ( a2 > v5 )
  {
    std::vector<_PDH_RAW_COUNTER_ITEM_W>::_Reserve((__int64 *)a1, a2 - v5);
    try
    {
      std::_Uninit_def_fill_n<_PDH_RAW_COUNTER_ITEM_W *,unsigned __int64,std::allocator<_PDH_RAW_COUNTER_ITEM_W>,_PDH_RAW_COUNTER_ITEM_W>(
        *(_OWORD **)(a1 + 8),
        a2 - (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 48LL);
      result = 48 * (a2 - (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 48LL);
      *(_QWORD *)(a1 + 8) += result;
    }
    catch ( ... )
    {
      std::vector<HWND__ *>::_Tidy((__int64)v6);
      throw;
    }
  }
  return result;
}
