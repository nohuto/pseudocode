/*
 * XREFs of ?ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021EA14
 * Callers:
 *     ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021E810 (-OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@@Z @ 0x180220190 (-TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV-$span@U-$pair@U.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18002E270 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     std::_Min_element_unchecked_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_________lambda_c60b33fd18555b72ad2985b7002e2660___ @ 0x18021DC18 (std--_Min_element_unchecked_std--_Tree_unchecked_iterator_std--_Tree_val_std--_Tree_simple_types.c)
 *     ??0?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18021DFE0 (--0-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SnapshotManager::ResetThreadPoolTimer(
        Microsoft::Diagnostics::SnapshotManager *this)
{
  __int64 v2; // rbx
  unsigned __int64 v3; // rbx
  ULONGLONG UbiTime; // rax
  _TP_TIMER *v5; // rcx
  unsigned __int64 v6; // rdx
  _FILETIME pftDueTime; // [rsp+20h] [rbp-58h] BYREF
  __int64 v8; // [rsp+28h] [rbp-50h] BYREF
  int v9; // [rsp+30h] [rbp-48h] BYREF
  char *v10[5]; // [rsp+38h] [rbp-40h] BYREF

  if ( *((_QWORD *)this + 11) )
  {
    v2 = *std::_Min_element_unchecked_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_________lambda_c60b33fd18555b72ad2985b7002e2660___(
            &v8,
            **((_QWORD **)this + 10),
            *((_QWORD *)this + 10));
    std::pair<unsigned long,std::wstring>::pair<unsigned long,std::wstring>(&v9, (_DWORD *)(v2 + 32));
    v3 = *(_QWORD *)(v2 + 72);
    v10[4] = (char *)v3;
    UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
    v5 = (_TP_TIMER *)*((_QWORD *)this + 12);
    v6 = (v3 - UbiTime / 0x2710) & -(__int64)(UbiTime / 0x2710 < v3);
    if ( v6 > 0xFFFFFFFF )
      LODWORD(v6) = -1;
    pftDueTime = (_FILETIME)(-10000LL * (unsigned int)v6);
    SetThreadpoolTimer(v5, &pftDueTime, 0, 0x124F80u);
    std::wstring::_Tidy_deallocate(v10);
  }
  else
  {
    SetThreadpoolTimer(*((PTP_TIMER *)this + 12), 0LL, 0, 0x124F80u);
  }
}
