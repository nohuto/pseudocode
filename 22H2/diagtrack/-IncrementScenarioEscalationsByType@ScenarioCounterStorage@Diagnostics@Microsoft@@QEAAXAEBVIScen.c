/*
 * XREFs of ?IncrementScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x180143E90
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1801030F0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18005A804 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180086670 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800A1144 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800A1144.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3280 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::IncrementScenarioEscalationsByType(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  int v3; // ebx
  _QWORD *v4; // rdi
  __int64 v6; // rax
  const struct _GUID *v7; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // r8
  __int128 v9; // xmm0
  __int64 v10; // rax
  int v11; // ebx
  __int64 v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rcx
  int v15; // eax
  int v16[4]; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v17[16]; // [rsp+40h] [rbp-9h] BYREF
  int v18[4]; // [rsp+50h] [rbp+7h] BYREF
  char *v19[4]; // [rsp+60h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v3 = a3;
  v4 = a2;
  v6 = *a2;
  LOBYTE(a2) = a3;
  if ( (*(unsigned int (__fastcall **)(_QWORD *, _QWORD *))(v6 + 160))(v4, a2) != -1 )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v17,
      (struct _Mtx_internal_imp_t *)(a1 + 8));
    v7 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
    ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(
                         (Microsoft::Diagnostics::ScenarioCounterStorage *)a1,
                         v7);
    if ( v3 == 252 )
    {
      v9 = *(_OWORD *)&off_1802E6BE0;
      v10 = 16LL;
    }
    else
    {
      if ( v3 != 253 )
      {
LABEL_11:
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v17);
        return;
      }
      v9 = *(_OWORD *)&off_1802E6C10;
      v10 = 12LL;
    }
    v11 = ++*(_DWORD *)((char *)ScenarioCounters + v10);
    *(_OWORD *)v18 = v9;
    v12 = (*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
    v13 = (_QWORD *)Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v19, v12, 1u);
    v14 = v13[2];
    if ( v13[3] >= 8uLL )
      v13 = (_QWORD *)*v13;
    *(_QWORD *)v16 = v13;
    *(_QWORD *)&v16[2] = v14;
    v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(*(HKEY *)a1, (__m128i *)v16, (__m128i *)v18, v11, 0);
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x81,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
        (const char *)(unsigned int)v15);
    std::wstring::_Tidy_deallocate(v19);
    goto LABEL_11;
  }
}
