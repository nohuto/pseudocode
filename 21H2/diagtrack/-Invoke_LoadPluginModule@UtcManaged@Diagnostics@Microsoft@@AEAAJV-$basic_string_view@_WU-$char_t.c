/*
 * XREFs of ?Invoke_LoadPluginModule@UtcManaged@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801DF730
 * Callers:
 *     ?Start@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DF7EC (-Start@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??1?$shared_lock@Vshared_timed_mutex@std@@@std@@QEAA@XZ @ 0x180147AF8 (--1-$shared_lock@Vshared_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$shared_lock@Vshared_timed_mutex@std@@@std@@QEAA@AEAVshared_timed_mutex@1@Utry_to_lock_t@1@@Z @ 0x180147B74 (--0-$shared_lock@Vshared_timed_mutex@std@@@std@@QEAA@AEAVshared_timed_mutex@1@Utry_to_lock_t@1@@.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015AA88 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcManaged::Invoke_LoadPluginModule(__int64 a1, __m128i *a2)
{
  __int64 (__fastcall *v4)(_QWORD *); // rbx
  _QWORD *v5; // rax
  unsigned int v6; // ebx
  _BYTE v8[16]; // [rsp+20h] [rbp-48h] BYREF
  char *v9[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  std::shared_lock<std::shared_timed_mutex>::shared_lock<std::shared_timed_mutex>((__int64)v8, a1);
  if ( !v8[8] )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      122LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcManaged.h",
      (const char *)0x8007045BLL);
  v4 = *(__int64 (__fastcall **)(_QWORD *))(a1 + 248);
  v5 = std::wstring::wstring(v9, a2);
  if ( v5[3] >= 8uLL )
    v5 = (_QWORD *)*v5;
  v6 = v4(v5);
  std::wstring::_Tidy_deallocate(v9);
  std::shared_lock<std::shared_timed_mutex>::~shared_lock<std::shared_timed_mutex>((__int64)v8);
  return v6;
}
