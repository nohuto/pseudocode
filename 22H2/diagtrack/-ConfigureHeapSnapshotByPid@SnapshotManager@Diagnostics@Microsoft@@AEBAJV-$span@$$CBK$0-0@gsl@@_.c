/*
 * XREFs of ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18021D024
 * Callers:
 *     ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021D710 (-OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18021DD1C (-StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18021E04C (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 *     ?StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18021EBD4 (-StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18021ED70 (-StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800A642C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800A70D0 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x1800A9D04 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??$AddField@_J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_J@Z @ 0x1800AA454 (--$AddField@_J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x1801147C0 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x18013232C (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180133674 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?ConfigureSnapshotByPID@TraceManager@Diagnostics@Microsoft@@QEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18021D5D0 (-ConfigureSnapshotByPID@TraceManager@Diagnostics@Microsoft@@QEBAJV-$span@$$CBK$0-0@gsl@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid(
        __int64 a1,
        __int64 *a2,
        char a3,
        int a4)
{
  __int64 v5; // rdi
  __int64 result; // rax
  char *v7; // rdi
  char *v8; // rbx
  __int64 v9; // r8
  int v10; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  char v13[16]; // [rsp+40h] [rbp-5F8h] BYREF
  __m128i v14; // [rsp+50h] [rbp-5E8h] BYREF
  __m128i v15; // [rsp+60h] [rbp-5D8h] BYREF
  __m128i v16; // [rsp+70h] [rbp-5C8h] BYREF
  __m128i v17[3]; // [rsp+80h] [rbp-5B8h] BYREF
  __m128i v18[3]; // [rsp+B8h] [rbp-580h] BYREF
  int v19[254]; // [rsp+F0h] [rbp-548h] BYREF
  _OWORD v20[18]; // [rsp+4E8h] [rbp-150h] BYREF
  char v21; // [rsp+610h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+638h] [rbp+0h]

  v13[0] = a3;
  v5 = *a2;
  if ( *a2 )
  {
    try
    {
      v14.m128i_i64[0] = (__int64)L"ErrorCode";
      v14.m128i_i64[1] = 9LL;
      v15 = v14;
      v14.m128i_i64[0] = (__int64)L"SnapshotManager_ConfigureHeapSnapshotByPidFailed_0";
      v14.m128i_i64[1] = 50LL;
      Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure((__int64)v19, (unsigned int)&v14, &v15, a4, 0, 0);
      v14.m128i_i64[0] = (__int64)L"Enable";
      v14.m128i_i64[1] = 6LL;
      v15 = v14;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v19, v20, &v15, v13);
      v14.m128i_i64[0] = v5;
      v15.m128i_i64[0] = (__int64)L"ProcessIdCount";
      v15.m128i_i64[1] = 14LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<__int64>((__int64)v19, (__int64)v20, &v15, v14.m128i_i8);
      v15.m128i_i64[0] = (__int64)L"ProcessIds";
      v15.m128i_i64[1] = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)v19, v17, (__int64)v20, &v15, 1);
      v8 = (char *)a2[1];
      v7 = &v8[4 * v5];
      while ( v8 != v7 )
      {
        v15.m128i_i64[0] = (__int64)word_1802F2BE8;
        v15.m128i_i64[1] = 0LL;
        v16 = (__m128i)(unsigned __int64)word_1802F2BE8;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)v19, v18, (__int64)v17, &v16, 0);
        v14.m128i_i64[0] = (__int64)L"PID";
        v14.m128i_i64[1] = 3LL;
        v16 = v14;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v19, v18, &v16, v8);
        v8 += 4;
      }
      Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
        (struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *)v17);
      v21 = 1;
      v16 = *(__m128i *)a2;
      LOBYTE(v9) = v13[0];
      v10 = Microsoft::Diagnostics::TraceManager::ConfigureSnapshotByPID(*(&xmmword_180392D40 + 1), &v16, v9);
      v11 = v10;
      if ( v10 >= 0 )
      {
        v21 = 0;
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v19);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v19);
        result = v11;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x1B7,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                             v12);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
