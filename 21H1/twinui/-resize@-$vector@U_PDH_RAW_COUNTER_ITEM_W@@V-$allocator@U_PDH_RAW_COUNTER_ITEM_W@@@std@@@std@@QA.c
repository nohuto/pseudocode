/*
 * XREFs of ?resize@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QAEXI@Z @ 0x10277EF5
 * Callers:
 *     ?GetRawData@GamingOverlayExperienceManager@@AAEJQAXQAKPAV?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@@Z @ 0x1026FD9F (-GetRawData@GamingOverlayExperienceManager@@AAEJQAXQAKPAV-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$a.c)
 * Callees:
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_def_fill_n@PAU_PDH_RAW_COUNTER_ITEM_W@@IV?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@U1@@std@@YGXPAU_PDH_RAW_COUNTER_ITEM_W@@IAAU?$_Wrap_alloc@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1026AAFB (--$_Uninit_def_fill_n@PAU_PDH_RAW_COUNTER_ITEM_W@@IV-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@.c)
 *     ?_Reserve@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@IAEXI@Z @ 0x102766AE (-_Reserve@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@.c)
 *     ?erase@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@@2@0@Z @ 0x102777A2 (-erase@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QAE.c)
 */

unsigned int __thiscall std::vector<_PDH_RAW_COUNTER_ITEM_W>::resize(int **this, unsigned int a2)
{
  unsigned int result; // eax
  int v4[5]; // [esp+10h] [ebp-14h] BYREF

  v4[0] = (int)this;
  result = ((char *)this[1] - (char *)*this) / 48;
  if ( a2 < result )
    return (unsigned int)std::vector<_PDH_RAW_COUNTER_ITEM_W>::erase(this, (int **)v4, &(*this)[12 * a2], this[1]);
  if ( a2 > result )
  {
    std::vector<_PDH_RAW_COUNTER_ITEM_W>::_Reserve((int *)this, a2 - result);
    v4[4] = 0;
    std::_Uninit_def_fill_n<_PDH_RAW_COUNTER_ITEM_W *,unsigned int,std::allocator<_PDH_RAW_COUNTER_ITEM_W>,_PDH_RAW_COUNTER_ITEM_W>(
      (char *)this[1],
      a2 - ((char *)this[1] - (char *)*this) / 48,
      (int)this[1],
      (int)this[1],
      v4[0]);
    result = 48 * (a2 - ((char *)this[1] - (char *)*this) / 48);
    this[1] = (int *)((char *)this[1] + result);
  }
  return result;
}
