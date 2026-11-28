/*
 * XREFs of ?resize@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@QAEXI@Z @ 0x10277F84
 * Callers:
 *     ?GetCpuSpeed@GamingOverlayExperienceManager@@AAEJPAN@Z @ 0x1026DFE7 (-GetCpuSpeed@GamingOverlayExperienceManager@@AAEJPAN@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_def_fill_n@PAU_PROCESSOR_POWER_INFORMATION@@IV?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@U1@@std@@YGXPAU_PROCESSOR_POWER_INFORMATION@@IAAU?$_Wrap_alloc@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1026AB1F (--$_Uninit_def_fill_n@PAU_PROCESSOR_POWER_INFORMATION@@IV-$allocator@U_PROCESSOR_POWER_INFORMATI.c)
 *     ?_Reserve@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@IAEXI@Z @ 0x10276702 (-_Reserve@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@@@s.c)
 *     ?erase@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@@2@0@Z @ 0x102777E3 (-erase@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@.c)
 */

unsigned int __thiscall std::vector<_PROCESSOR_POWER_INFORMATION>::resize(int this, unsigned int a2)
{
  unsigned int result; // eax
  int v4[5]; // [esp+10h] [ebp-14h] BYREF

  v4[0] = this;
  result = (*(_DWORD *)(this + 4) - *(_DWORD *)this) / 24;
  if ( a2 < result )
    return (unsigned int)std::vector<_PROCESSOR_POWER_INFORMATION>::erase(
                           (_DWORD *)this,
                           v4,
                           (char *)(*(_DWORD *)this + 24 * a2),
                           *(char **)(this + 4));
  if ( a2 > result )
  {
    std::vector<_PROCESSOR_POWER_INFORMATION>::_Reserve((char **)this, a2 - result);
    v4[4] = 0;
    std::_Uninit_def_fill_n<_PROCESSOR_POWER_INFORMATION *,unsigned int,std::allocator<_PROCESSOR_POWER_INFORMATION>,_PROCESSOR_POWER_INFORMATION>(
      *(char **)(this + 4),
      a2 - (*(_DWORD *)(this + 4) - *(_DWORD *)this) / 24,
      *(_DWORD *)(this + 4),
      *(_DWORD *)(this + 4),
      v4[0]);
    result = 24 * (a2 - (*(_DWORD *)(this + 4) - *(_DWORD *)this) / 24);
    *(_DWORD *)(this + 4) += result;
  }
  return result;
}
