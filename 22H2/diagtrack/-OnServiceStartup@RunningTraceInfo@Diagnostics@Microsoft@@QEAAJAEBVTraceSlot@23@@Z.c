/*
 * XREFs of ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x1800E5888
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18021A000 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U3@U3@U3@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U5@U4@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@555AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@7677@Z @ 0x18000BBD0 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U3_ea_18000BBD0.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180059D0C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18005A050 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D3C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18005EE80 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18005F958 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180063998 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1030 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800E5794 (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E7824 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800E945C (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180127744 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802274AC (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=24 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup(
        const struct Microsoft::Diagnostics::TraceSlot **this,
        const struct Microsoft::Diagnostics::TraceSlot *a2)
{
  const struct sz_wstring_view near *const *v3; // rdi
  std::_Ref_count_base *v4; // rax
  int String; // esi
  std::_Ref_count_base *v7; // rax
  int v8; // eax
  unsigned int v9; // esi
  std::_Ref_count_base *v10; // rax
  _QWORD *v11; // r15
  int Qword; // esi
  std::_Ref_count_base *v13; // rax
  int v14; // esi
  std::_Ref_count_base *v15; // rax
  int v16; // esi
  std::_Ref_count_base *v17; // rax
  int v18; // esi
  std::_Ref_count_base *v19; // rax
  int Dword; // esi
  std::_Ref_count_base *v21; // rax
  int v22; // esi
  std::_Ref_count_base *v23; // rax
  int v24; // esi
  std::_Ref_count_base *v25; // rax
  int v26; // esi
  __int64 v27; // rdx
  char v28; // r14
  std::_Ref_count_base *v29; // rax
  int v30; // esi
  std::_Ref_count_base *v31; // rax
  int v32; // esi
  char *v33; // rax
  unsigned int v34; // edi
  char v35; // si
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  char v39; // [rsp+80h] [rbp-108h] BYREF
  char v40[15]; // [rsp+81h] [rbp-107h] BYREF
  std::_Ref_count_base *v41[2]; // [rsp+90h] [rbp-F8h] BYREF
  int v42; // [rsp+A0h] [rbp-E8h] BYREF
  int v43; // [rsp+A4h] [rbp-E4h] BYREF
  char v44; // [rsp+A8h] [rbp-E0h] BYREF
  char v45[7]; // [rsp+A9h] [rbp-DFh] BYREF
  __int128 v46; // [rsp+B0h] [rbp-D8h] BYREF
  int v47; // [rsp+C0h] [rbp-C8h] BYREF
  const struct Microsoft::Diagnostics::TraceSlot *v48; // [rsp+C8h] [rbp-C0h] BYREF
  Microsoft::Diagnostics::RunningTraceInfo *v49; // [rsp+D0h] [rbp-B8h] BYREF
  __int16 v50; // [rsp+D8h] [rbp-B0h]
  const struct Microsoft::Diagnostics::TraceSlot *v51; // [rsp+E0h] [rbp-A8h] BYREF
  const struct Microsoft::Diagnostics::TraceSlot *v52; // [rsp+E8h] [rbp-A0h] BYREF
  char *Src[2]; // [rsp+F0h] [rbp-98h] BYREF
  __m128i si128; // [rsp+100h] [rbp-88h]
  char *v55[4]; // [rsp+110h] [rbp-78h] BYREF
  char *v56[2]; // [rsp+130h] [rbp-58h] BYREF
  std::_Ref_count_base *v57; // [rsp+140h] [rbp-48h]
  unsigned __int64 v58; // [rsp+148h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v48 = a2;
  v43 = 0;
  v57 = 0LL;
  v58 = 7LL;
  LOWORD(v56[0]) = 0;
  v47 = 0;
  v39 = 0;
  v40[0] = 0;
  v49 = (Microsoft::Diagnostics::RunningTraceInfo *)this;
  LOBYTE(v50) = 1;
  v3 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 2 * *((unsigned __int8 *)this + 54);
  std::wstring::wstring(v55, L"ScenarioId");
  *(_OWORD *)v41 = *(_OWORD *)v3;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v43 = 1;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v41);
  std::wstring::append(Src, v55);
  v4 = (std::_Ref_count_base *)Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v4 = (std::_Ref_count_base *)Src[0];
  v41[0] = v4;
  v41[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
  v46 = *(_OWORD *)&off_1802DBED0;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(
             HKEY_LOCAL_MACHINE,
             &v46,
             (unsigned __int64)v41,
             (__int64)v56);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v55);
  if ( String < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x110,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)String);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry((Microsoft::Diagnostics::RunningTraceInfo *)this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)this);
    std::wstring::_Tidy_deallocate(v56);
    return (unsigned int)String;
  }
  if ( v57 )
  {
    v7 = (std::_Ref_count_base *)v56;
    if ( v58 >= 8 )
      v7 = (std::_Ref_count_base *)v56[0];
    v41[0] = v7;
    v41[1] = v57;
    v8 = Microsoft::Diagnostics::Utils::String::GUIDFromString((__int128 *)v41, (CLSID *)this, 0);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x113,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry((Microsoft::Diagnostics::RunningTraceInfo *)this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)this);
      std::wstring::_Tidy_deallocate(v56);
      return v9;
    }
  }
  else
  {
    *(GUID *)this = GUID_NULL;
  }
  std::wstring::wstring(v55, L"ProfileHash");
  *(_OWORD *)v41 = *(_OWORD *)v3;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v43 = 2;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v41);
  std::wstring::append(Src, v55);
  v10 = (std::_Ref_count_base *)Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v10 = (std::_Ref_count_base *)Src[0];
  v41[0] = v10;
  v41[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
  v46 = *(_OWORD *)&off_1802DBED0;
  v11 = this + 2;
  Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(-2147483646LL, &v46, v41, this + 2);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v55);
  if ( Qword < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)Qword);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry((Microsoft::Diagnostics::RunningTraceInfo *)this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)this);
    std::wstring::_Tidy_deallocate(v56);
    return (unsigned int)Qword;
  }
  std::wstring::wstring(v55, L"StartTime");
  *(_OWORD *)v41 = *(_OWORD *)v3;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v43 = 4;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v41);
  std::wstring::append(Src, v55);
  v13 = (std::_Ref_count_base *)Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v13 = (std::_Ref_count_base *)Src[0];
  v41[0] = v13;
  v41[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
  v46 = *(_OWORD *)&off_1802DBED0;
  v14 = Microsoft::Diagnostics::Utils::Registry::GetQword(-2147483646LL, &v46, v41, this + 3);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v55);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v14);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry((Microsoft::Diagnostics::RunningTraceInfo *)this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)this);
    std::wstring::_Tidy_deallocate(v56);
    return (unsigned int)v14;
  }
  std::wstring::wstring(v55, L"SessionStartTime");
  *(_OWORD *)v41 = *(_OWORD *)v3;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v43 = 8;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v41);
  std::wstring::append(Src, v55);
  v15 = (std::_Ref_count_base *)Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v15 = (std::_Ref_count_base *)Src[0];
  v41[0] = v15;
  v41[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
  v46 = *(_OWORD *)&off_1802DBED0;
  v16 = Microsoft::Diagnostics::Utils::Registry::GetQword(-2147483646LL, &v46, v41, this + 4);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v55);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v16);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry((Microsoft::Diagnostics::RunningTraceInfo *)this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)this);
    std::wstring::_Tidy_deallocate(v56);
    return (unsigned int)v16;
  }
  std::wstring::wstring(v55, L"StopTime");
  *(_OWORD *)v41 = *(_OWORD *)v3;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v43 = 16;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v41);
  std::wstring::append(Src, v55);
  v17 = (std::_Ref_count_base *)Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v17 = (std::_Ref_count_base *)Src[0];
  v41[0] = v17;
  v41[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
  v46 = *(_OWORD *)&off_1802DBED0;
  v18 = Microsoft::Diagnostics::Utils::Registry::GetQword(-2147483646LL, &v46, v41, this + 5);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v55);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry((Microsoft::Diagnostics::RunningTraceInfo *)this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)this);
    std::wstring::_Tidy_deallocate(v56);
    return (unsigned int)v18;
  }
  std::wstring::wstring(v55, L"RequiredBufferSpace");
  *(_OWORD *)v41 = *(_OWORD *)v3;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v43 = 32;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v41);
  std::wstring::append(Src, v55);
  v19 = (std::_Ref_count_base *)Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v19 = (std::_Ref_count_base *)Src[0];
  v41[0] = v19;
  v41[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
  v46 = *(_OWORD *)&off_1802DBED0;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v46, v41, this + 6);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v55);
  if ( Dword < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)Dword);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry((Microsoft::Diagnostics::RunningTraceInfo *)this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)this);
    std::wstring::_Tidy_deallocate(v56);
    return (unsigned int)Dword;
  }
  std::wstring::wstring(v55, L"HasStopTime");
  *(_OWORD *)v41 = *(_OWORD *)v3;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v43 = 64;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v41);
  std::wstring::append(Src, v55);
  v21 = (std::_Ref_count_base *)Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v21 = (std::_Ref_count_base *)Src[0];
  v41[0] = v21;
  v41[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
  v42 = 0;
  v46 = *(_OWORD *)&off_1802DBED0;
  v22 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v46, v41, &v42);
  if ( v22 >= 0 )
  {
    *((_BYTE *)this + 52) = v42 == 1;
    v22 = 0;
  }
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v55);
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v22);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry((Microsoft::Diagnostics::RunningTraceInfo *)this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)this);
    std::wstring::_Tidy_deallocate(v56);
    return (unsigned int)v22;
  }
  std::wstring::wstring(v55, L"IsThrottled");
  *(_OWORD *)v41 = *(_OWORD *)v3;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v43 = 128;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v41);
  std::wstring::append(Src, v55);
  v23 = (std::_Ref_count_base *)Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v23 = (std::_Ref_count_base *)Src[0];
  v41[0] = v23;
  v41[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
  v42 = 0;
  v46 = *(_OWORD *)&off_1802DBED0;
  v24 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v46, v41, &v42);
  if ( v24 >= 0 )
  {
    *((_BYTE *)this + 53) = v42 == 1;
    v24 = 0;
  }
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v55);
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x120,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v24);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry((Microsoft::Diagnostics::RunningTraceInfo *)this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)this);
    std::wstring::_Tidy_deallocate(v56);
    return (unsigned int)v24;
  }
  std::wstring::wstring(v55, L"Priority");
  *(_OWORD *)v41 = *(_OWORD *)v3;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v43 = 256;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v41);
  std::wstring::append(Src, v55);
  v25 = (std::_Ref_count_base *)Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v25 = (std::_Ref_count_base *)Src[0];
  v41[0] = v25;
  v41[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
  v46 = *(_OWORD *)&off_1802DBED0;
  v26 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v46, v41, &v47);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v55);
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x122,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v26);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry((Microsoft::Diagnostics::RunningTraceInfo *)this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)this);
    std::wstring::_Tidy_deallocate(v56);
    return (unsigned int)v26;
  }
  LOBYTE(v27) = v47;
  v28 = *Microsoft::Diagnostics::TracePriority::_from_integral((__int64)&v44, v27);
  std::wstring::wstring(v55, L"IsExclusive");
  *(_OWORD *)v41 = *(_OWORD *)v3;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v43 = 512;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v41);
  std::wstring::append(Src, v55);
  v29 = (std::_Ref_count_base *)Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v29 = (std::_Ref_count_base *)Src[0];
  v41[0] = v29;
  v41[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
  v42 = 0;
  v46 = *(_OWORD *)&off_1802DBED0;
  v30 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v46, v41, &v42);
  if ( v30 >= 0 )
  {
    v39 = v42 == 1;
    v30 = 0;
  }
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v55);
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x125,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v30);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry((Microsoft::Diagnostics::RunningTraceInfo *)this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)this);
    std::wstring::_Tidy_deallocate(v56);
    return (unsigned int)v30;
  }
  std::wstring::wstring(v55, L"IsAutoLogger");
  *(_OWORD *)v41 = *(_OWORD *)v3;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v43 = 1024;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v41);
  std::wstring::append(Src, v55);
  v31 = (std::_Ref_count_base *)Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v31 = (std::_Ref_count_base *)Src[0];
  v41[0] = v31;
  v41[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
  v42 = 0;
  v46 = *(_OWORD *)&off_1802DBED0;
  v32 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v46, v41, &v42);
  if ( v32 >= 0 )
  {
    v40[0] = v42 == 1;
    v32 = 0;
  }
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v55);
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x126,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v32);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry((Microsoft::Diagnostics::RunningTraceInfo *)this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)this);
    std::wstring::_Tidy_deallocate(v56);
    return (unsigned int)v32;
  }
  v33 = (char *)*this - *(_QWORD *)&GUID_NULL.Data1;
  if ( *this == *(const struct Microsoft::Diagnostics::TraceSlot **)&GUID_NULL.Data1 )
    v33 = (char *)this[1] - *(_QWORD *)GUID_NULL.Data4;
  if ( v33 && *v11 )
  {
    *(_OWORD *)v41 = 0LL;
    if ( !(unsigned __int8)Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                             (_DWORD)v48,
                             (_DWORD)this,
                             (int)this + 16,
                             (unsigned int)v41,
                             0) )
    {
      v34 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x132,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
              (const char *)0x139F);
      if ( v41[1] )
        std::_Ref_count_base::_Decref(v41[1]);
LABEL_66:
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry((Microsoft::Diagnostics::RunningTraceInfo *)this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)this);
      std::wstring::_Tidy_deallocate(v56);
      return v34;
    }
    v35 = v40[0];
    if ( *((_BYTE *)v41[0] + 1) != v40[0] || *(_BYTE *)v41[0] != v39 || *((_BYTE *)v41[0] + 6) != v28 )
    {
      v34 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x13A,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
              (const char *)0x139F);
      if ( v41[1] )
        std::_Ref_count_base::_Decref(v41[1]);
      goto LABEL_66;
    }
    if ( v41[1] )
      std::_Ref_count_base::_Decref(v41[1]);
  }
  else
  {
    v35 = v40[0];
  }
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 80LL) )
  {
    v40[0] = v35;
    v39 = v37;
    v42 = v47;
    v45[0] = *((_BYTE *)this + 53);
    v44 = *((_BYTE *)this + 52);
    v43 = *((_DWORD *)this + 12);
    v48 = this[5];
    v51 = this[4];
    v52 = this[3];
    *(_QWORD *)&v46 = *v11;
    v41[0] = (std::_Ref_count_base *)this;
    v49 = *v3;
    v50 = 2 * *((_WORD *)v3 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v36,
      byte_18033CFEF,
      v37,
      v38,
      (__int64 *)&v49,
      (__int64 *)v41,
      (__int64)&v46,
      (__int64)&v52,
      (__int64)&v51,
      (__int64)&v48,
      (__int64)&v43,
      (__int64)&v44,
      (__int64)v45,
      (__int64)&v42,
      (__int64)&v39,
      (__int64)v40);
  }
  std::wstring::_Tidy_deallocate(v56);
  return 0LL;
}
