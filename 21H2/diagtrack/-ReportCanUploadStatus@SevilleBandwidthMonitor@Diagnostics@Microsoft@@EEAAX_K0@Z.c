/*
 * XREFs of ?ReportCanUploadStatus@SevilleBandwidthMonitor@Diagnostics@Microsoft@@EEAAX_K0@Z @ 0x18016D760
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800A6FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A74FC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800A9784 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800AEEC4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x1800F2110 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18012965C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012A28C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x1801319EC (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     McTemplateU0zx_EventWriteTransfer @ 0x18016DCC0 (McTemplateU0zx_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::ReportCanUploadStatus(
        Microsoft::Diagnostics::SevilleBandwidthMonitor *this,
        __int64 a2,
        __int64 a3)
{
  int *v4; // rax
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rdx
  const char *v8; // r9
  __m128i v9; // [rsp+40h] [rbp-4A8h] BYREF
  __int64 v10; // [rsp+50h] [rbp-498h] BYREF
  __int64 v11; // [rsp+58h] [rbp-490h] BYREF
  void **v12; // [rsp+60h] [rbp-488h] BYREF
  __m128i v13; // [rsp+68h] [rbp-480h]
  void ***v14; // [rsp+98h] [rbp-450h]
  char *v15[35]; // [rsp+A0h] [rbp-448h] BYREF
  __int16 v16; // [rsp+1B9h] [rbp-32Fh]
  __int128 v17; // [rsp+468h] [rbp-80h]
  __int128 v18[3]; // [rsp+498h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4E8h] [rbp+0h]

  v10 = a2;
  v11 = a3;
  v9.m128i_i64[0] = (__int64)L"BandwidthMonitor_CanSevilleUpload";
  v9.m128i_i64[1] = 33LL;
  try
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v15,
      (__int64)&v9,
      16779264LL,
      0x400000000000LL,
      0,
      0,
      0);
    v9.m128i_i64[0] = (__int64)L"CanUpload";
    v9.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v15, v18, &v9, (char *)this + 8);
    v9.m128i_i64[0] = (__int64)L"UploadSizeInBytes";
    v9.m128i_i64[1] = 17LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v15, v18, &v9, (char *)&v10);
    v9.m128i_i64[0] = (__int64)L"UploadQuota";
    v9.m128i_i64[1] = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v15, v18, &v9, (char *)&v11);
    v17 = s_microsoftPartnerGroupId;
    LOBYTE(v10) = 1;
    BYTE1(v10) = ((unsigned __int16)(dword_180394E7E - 3) <= 1u) + 1;
    v16 = v10;
    v9 = 0LL;
    v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v10,
           (__int64)&v9);
    v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v15,
           *v4);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        263LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
        (const char *)(unsigned int)v5);
    v9.m128i_i64[0] = (__int64)qword_180394998;
    v9.m128i_i32[2] = *((_BYTE *)this + 8) == 0;
    v12 = &std::_Func_impl_no_alloc<_lambda_5f06efc2d0bdc461bfd79a70dc019990_,void,>::`vftable';
    v13 = v9;
    v14 = &v12;
    Microsoft::Diagnostics::TpSerialWork::Submit(qword_180394998, (__int64)&v12);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&v12, v6);
    if ( !*((_BYTE *)this + 8) && (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
      McTemplateU0zx_EventWriteTransfer(
        &Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
        v7,
        (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_180394E7E],
        v11);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v15);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x110,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      v8);
  }
}
