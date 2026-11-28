/*
 * XREFs of ?StartSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180226D20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180083A2C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800A71E4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A76EC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800A8D0C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800A8E20 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800A9974 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18012A09C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012ACCC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18022708C (-StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SelfDiagSlot::StartSlotTrace(
        Microsoft::Diagnostics::SelfDiagSlot *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        unsigned __int64 *a4)
{
  int started; // eax
  const char *v8; // r9
  unsigned int v9; // ebx
  int *v10; // rax
  int v11; // eax
  int *v12; // rax
  int v13; // eax
  __int64 result; // rax
  __m128i v15; // [rsp+40h] [rbp-478h] BYREF
  unsigned int v16; // [rsp+50h] [rbp-468h] BYREF
  _DWORD v17[3]; // [rsp+54h] [rbp-464h] BYREF
  char *v18[127]; // [rsp+60h] [rbp-458h] BYREF
  __int128 v19[3]; // [rsp+458h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+0h]

  try
  {
    started = Microsoft::Diagnostics::SelfDiagSlot::StartSlotTraceImpl(this, a2, a3, a4);
    v9 = started;
    v16 = started;
    if ( started >= 0 )
    {
      v15.m128i_i64[0] = (__int64)L"SelfDiagSlot_Started_0";
      v15.m128i_i64[1] = 22LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v18,
        (__int64)&v15,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v15.m128i_i64[0] = (__int64)L"ScenarioId";
      v15.m128i_i64[1] = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v18, v19, &v15, (char *)this + 8);
      v15.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
      v15.m128i_i64[1] = 18LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v18, v19, &v15, (char *)a3);
      v15.m128i_i64[0] = (__int64)L"Hash";
      v15.m128i_i64[1] = 4LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v18, v19, &v15, (char *)a4);
      v15 = 0LL;
      v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v16,
              (__int64)&v15);
      v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v18,
              *v10);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          45LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
          (const char *)(unsigned int)v11);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v18);
      return v9;
    }
    if ( started != -2147024664 && started != -2147024713 )
    {
      v15.m128i_i64[0] = (__int64)L"SelfDiagSlot_DiagStartFailed_0";
      v15.m128i_i64[1] = 30LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v18,
        (__int64)&v15,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v15.m128i_i64[0] = (__int64)L"ScenarioId";
      v15.m128i_i64[1] = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v18, v19, &v15, (char *)this + 8);
      v15.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
      v15.m128i_i64[1] = 18LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v18, v19, &v15, (char *)a3);
      v15.m128i_i64[0] = (__int64)L"ErrorCode";
      v15.m128i_i64[1] = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v18, v19, &v15, (char *)&v16);
      v15.m128i_i64[0] = (__int64)L"Hash";
      v15.m128i_i64[1] = 4LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v18, v19, &v15, (char *)a4);
      v15 = 0LL;
      v12 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              v17,
              (__int64)&v15);
      v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v18,
              *v12);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          67LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
          (const char *)(unsigned int)v13);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v18);
      return v16;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x48,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                           v8);
  }
  return result;
}
