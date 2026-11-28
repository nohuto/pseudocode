/*
 * XREFs of ?HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B5F98
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_450d94ce459d5e70ba595d6b56284e82__void_::_Do_call @ 0x1801B7BC0 (std--_Func_impl_no_alloc__lambda_450d94ce459d5e70ba595d6b56284e82__void_--_Do_call.c)
 * Callees:
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800A623C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800A6FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A74FC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A80E4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18012965C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012A28C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B3F68 (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801B7824 (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::HandleChildProcessExit(HANDLE *this)
{
  const char *v2; // r9
  int *v3; // rax
  DWORD ExitCode[4]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v5; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v6[4]; // [rsp+60h] [rbp-A0h] BYREF
  char *v7[127]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v8[3]; // [rsp+468h] [rbp+368h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+3B8h]

  Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReady(
    (Microsoft::Diagnostics::RemoteAggregatorManager *)this,
    0);
  ResetEvent(this[115]);
  ResetEvent(this[116]);
  ExitCode[0] = 259;
  if ( !GetExitCodeProcess(this[117], ExitCode) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x183,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
      v2);
    __debugbreak();
  }
  v5.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_ChildProcessExit_0";
  v5.m128i_i64[1] = 42LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v7,
    (__int64)&v5,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  v5.m128i_i64[0] = (__int64)L"ExitCode";
  v5.m128i_i64[1] = 8LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v7, v8, &v5, (char *)ExitCode);
  v5 = 0LL;
  v3 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v6,
         (__int64)&v5);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v7,
    *v3);
  Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer((Microsoft::Diagnostics::RemoteAggregatorManager *)this);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v7);
}
