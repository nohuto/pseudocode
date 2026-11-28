/*
 * XREFs of ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18021E3F8
 * Callers:
 *     ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021E810 (-OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18021F14C (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 *     ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18021FE70 (-StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 *     ?StopHeapSnapshotByProcessNameOnScenarioExpiry@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180220138 (-StopHeapSnapshotByProcessNameOnScenarioExpiry@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$ba.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800A6EE0 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x1800A9B14 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??$AddField@_J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_J@Z @ 0x1800AA264 (--$AddField@_J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800AE8C0 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x180114370 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x1801319EC (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180132D34 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?ConfigureSnapshotByProcesName@TraceManager@Diagnostics@Microsoft@@QEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18021E770 (-ConfigureSnapshotByProcesName@TraceManager@Diagnostics@Microsoft@@QEBAJV-$span@V-$basic_string_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByProcessName(
        __int64 a1,
        __int64 *a2,
        char a3,
        int a4)
{
  __int64 v5; // rbx
  __int64 result; // rax
  __m128i *v7; // rbx
  __m128i *v8; // rdi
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
      v14.m128i_i64[0] = (__int64)L"SnapshotManager_ConfigureHeapSnapshotByProcessName_0";
      v14.m128i_i64[1] = 52LL;
      Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure((__int64)v19, (unsigned int)&v14, &v15, a4, 0, 0);
      v14.m128i_i64[0] = (__int64)L"Enable";
      v14.m128i_i64[1] = 6LL;
      v15 = v14;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v19, v20, &v15, v13);
      v14.m128i_i64[0] = v5;
      v15.m128i_i64[0] = (__int64)L"ProcessNameCount";
      v15.m128i_i64[1] = 16LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<__int64>((__int64)v19, (__int64)v20, &v15, v14.m128i_i8);
      v15.m128i_i64[0] = (__int64)L"ProcessNames";
      v15.m128i_i64[1] = 12LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)v19, v17, (__int64)v20, &v15, 1);
      v8 = (__m128i *)a2[1];
      v7 = &v8[v5];
      while ( v8 != v7 )
      {
        v15.m128i_i64[0] = (__int64)word_1802F4BE8;
        v15.m128i_i64[1] = 0LL;
        v16 = (__m128i)(unsigned __int64)word_1802F4BE8;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)v19, v18, (__int64)v17, &v16, 0);
        v14.m128i_i64[0] = (__int64)L"ProcessName";
        v14.m128i_i64[1] = 11LL;
        v16 = v14;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
          (__int64)v19,
          (__int128 *)v18[0].m128i_i8,
          &v16,
          v8++);
      }
      Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
        (struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *)v17);
      v21 = 1;
      v16 = *(__m128i *)a2;
      LOBYTE(v9) = v13[0];
      v10 = Microsoft::Diagnostics::TraceManager::ConfigureSnapshotByProcesName(*(&xmmword_180394D60 + 1), &v16, v9);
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
          (void *)0x1D6,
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
                             (void *)0x1DB,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                             v12);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
