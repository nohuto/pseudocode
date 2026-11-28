/*
 * XREFs of ?IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1800AF4C0
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800B00E0 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18005A8A4 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180086480 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800A0F54 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800A0F54.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::IncrementScenarioReportsByType(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  int v3; // ebx
  _QWORD *v4; // rdi
  __int64 v6; // rax
  const struct _GUID *v7; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // rax
  __int128 v9; // xmm0
  int v10; // ebx
  __int64 v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  int v15[4]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v16; // [rsp+40h] [rbp-9h] BYREF
  char v17; // [rsp+48h] [rbp-1h]
  int v18[4]; // [rsp+50h] [rbp+7h] BYREF
  char *v19[4]; // [rsp+60h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v3 = a3;
  v4 = a2;
  v6 = *a2;
  LOBYTE(a2) = a3;
  if ( (*(unsigned int (__fastcall **)(_QWORD *, _QWORD *))(v6 + 152))(v4, a2) != -1 )
  {
    v16 = a1 + 8;
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
    v17 = 1;
    v7 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
    ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(
                         (Microsoft::Diagnostics::ScenarioCounterStorage *)a1,
                         v7);
    switch ( v3 )
    {
      case 251:
        ScenarioCounters = (struct Microsoft::Diagnostics::ScenarioCounters *)((char *)ScenarioCounters + 4);
        v9 = *(_OWORD *)&off_1802E8C00;
        break;
      case 252:
        ScenarioCounters = (struct Microsoft::Diagnostics::ScenarioCounters *)((char *)ScenarioCounters + 8);
        v9 = *(_OWORD *)&off_1802E8C10;
        break;
      case 253:
        v9 = *(_OWORD *)&off_1802DD278;
        break;
      default:
LABEL_11:
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v16);
        return;
    }
    v10 = ++*(_DWORD *)ScenarioCounters;
    *(_OWORD *)v18 = v9;
    v11 = (*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
    v12 = (_QWORD *)Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v19, v11, 1u);
    v13 = v12[2];
    if ( v12[3] >= 8uLL )
      v12 = (_QWORD *)*v12;
    *(_QWORD *)v15 = v12;
    *(_QWORD *)&v15[2] = v13;
    v14 = Microsoft::Diagnostics::Utils::Registry::SetDword(*(HKEY *)a1, (__m128i *)v15, (__m128i *)v18, v10, 0);
    if ( v14 >= 0 )
    {
      std::wstring::_Tidy_deallocate(v19);
      std::_Mutex_base::unlock((std::_Mutex_base *)(a1 + 8));
      return;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_11;
  }
}
