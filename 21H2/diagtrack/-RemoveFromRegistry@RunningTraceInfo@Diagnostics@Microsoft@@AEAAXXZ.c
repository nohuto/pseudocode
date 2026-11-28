/*
 * XREFs of ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E7634
 * Callers:
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x1800E5698 (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800E6C40 (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     wil::details::lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___::_lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___ @ 0x180144D80 (wil--details--lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___--_lambda_call__lambda_d69c.c)
 *     wil::details::lambda_call__lambda_9511f1fe90c5def4536a93b049d5ad23___::_lambda_call__lambda_9511f1fe90c5def4536a93b049d5ad23___ @ 0x180145CC4 (wil--details--lambda_call__lambda_9511f1fe90c5def4536a93b049d5ad23___--_lambda_call__lambda_9511.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802285AC (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D1D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18005EC90 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800637A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800A0F54 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800A0F54.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800D21EC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800D21EC.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800E8054 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800E8054.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(
        Microsoft::Diagnostics::RunningTraceInfo *this)
{
  const struct sz_wstring_view near *const *v1; // rbx
  char **v2; // rax
  int v3; // eax
  char **v4; // rax
  int v5; // eax
  char **v6; // rax
  int v7; // eax
  char **v8; // rax
  int v9; // eax
  char **v10; // rax
  int v11; // eax
  char **v12; // rax
  int v13; // eax
  char **v14; // rax
  int v15; // eax
  char **v16; // rax
  int v17; // eax
  char **v18; // rax
  int v19; // eax
  char **v20; // rax
  int v21; // eax
  char **v22; // rax
  int v23; // eax
  char **v24; // rax
  int v25; // eax
  int v26[4]; // [rsp+30h] [rbp-39h] BYREF
  int v27[4]; // [rsp+40h] [rbp-29h] BYREF
  int v28[4]; // [rsp+50h] [rbp-19h] BYREF
  char *Src[2]; // [rsp+60h] [rbp-9h] BYREF
  __m128i si128; // [rsp+70h] [rbp+7h]
  char *v31[4]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v1 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 2 * *((unsigned __int8 *)this + 54);
  *(_QWORD *)v27 = word_1802F4BE8;
  *(_QWORD *)&v27[2] = 0LL;
  *(_OWORD *)v28 = (unsigned __int64)word_1802F4BE8;
  std::wstring::wstring(v31, L"ScenarioId");
  *(_OWORD *)v27 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v27);
  std::wstring::append(Src, v31);
  v2 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v2 = (char **)Src[0];
  *(_QWORD *)v27 = v2;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)&off_1802DDED0;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int64)v26,
         (__m128i *)v27,
         (__int64)v28,
         0);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      348LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v3);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v31);
  std::wstring::wstring(v31, L"StartTime");
  *(_OWORD *)v26 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v26);
  std::wstring::append(Src, v31);
  v4 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v4 = (char **)Src[0];
  *(_QWORD *)v27 = v4;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)v27;
  *(_OWORD *)v28 = *(_OWORD *)&off_1802DDED0;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v28, (int)v26, 0, 0);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      349LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v5);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v31);
  std::wstring::wstring(v31, L"SessionStartTime");
  *(_OWORD *)v26 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v26);
  std::wstring::append(Src, v31);
  v6 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v6 = (char **)Src[0];
  *(_QWORD *)v27 = v6;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)v27;
  *(_OWORD *)v28 = *(_OWORD *)&off_1802DDED0;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v28, (int)v26, 0, 0);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      350LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v7);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v31);
  std::wstring::wstring(v31, L"StopTime");
  *(_OWORD *)v26 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v26);
  std::wstring::append(Src, v31);
  v8 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v8 = (char **)Src[0];
  *(_QWORD *)v27 = v8;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)v27;
  *(_OWORD *)v28 = *(_OWORD *)&off_1802DDED0;
  v9 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v28, (int)v26, 0, 0);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      351LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v9);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v31);
  std::wstring::wstring(v31, L"MinTraceDurationFiletime");
  *(_OWORD *)v26 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v26);
  std::wstring::append(Src, v31);
  v10 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v10 = (char **)Src[0];
  *(_QWORD *)v27 = v10;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)v27;
  *(_OWORD *)v28 = *(_OWORD *)&off_1802DDED0;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v28, (int)v26, 0, 0);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      352LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v11);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v31);
  std::wstring::wstring(v31, L"HasStopTime");
  *(_OWORD *)v26 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v26);
  std::wstring::append(Src, v31);
  v12 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v12 = (char **)Src[0];
  *(_QWORD *)v27 = v12;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)v27;
  *(_OWORD *)v28 = *(_OWORD *)&off_1802DDED0;
  v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v28, (__m128i *)v26, 0, 0);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      353LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v13);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v31);
  std::wstring::wstring(v31, L"Priority");
  *(_OWORD *)v26 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v26);
  std::wstring::append(Src, v31);
  v14 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v14 = (char **)Src[0];
  *(_QWORD *)v27 = v14;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)v27;
  *(_OWORD *)v28 = *(_OWORD *)&off_1802DDED0;
  v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v28, (__m128i *)v26, 0, 0);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      354LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v15);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v31);
  std::wstring::wstring(v31, L"IsExclusive");
  *(_OWORD *)v26 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v26);
  std::wstring::append(Src, v31);
  v16 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v16 = (char **)Src[0];
  *(_QWORD *)v27 = v16;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)v27;
  *(_OWORD *)v28 = *(_OWORD *)&off_1802DDED0;
  v17 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v28, (__m128i *)v26, 0, 0);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      355LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v17);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v31);
  std::wstring::wstring(v31, L"IsAutoLogger");
  *(_OWORD *)v26 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v26);
  std::wstring::append(Src, v31);
  v18 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v18 = (char **)Src[0];
  *(_QWORD *)v27 = v18;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)v27;
  *(_OWORD *)v28 = *(_OWORD *)&off_1802DDED0;
  v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v28, (__m128i *)v26, 0, 0);
  if ( v19 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      356LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v19);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v31);
  std::wstring::wstring(v31, L"ProfileHash");
  *(_OWORD *)v26 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v26);
  std::wstring::append(Src, v31);
  v20 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v20 = (char **)Src[0];
  *(_QWORD *)v27 = v20;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)v27;
  *(_OWORD *)v28 = *(_OWORD *)&off_1802DDED0;
  v21 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v28, (int)v26, 0, 0);
  if ( v21 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      357LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v21);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v31);
  std::wstring::wstring(v31, L"IsThrottled");
  *(_OWORD *)v26 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v26);
  std::wstring::append(Src, v31);
  v22 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v22 = (char **)Src[0];
  *(_QWORD *)v27 = v22;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)v27;
  *(_OWORD *)v28 = *(_OWORD *)&off_1802DDED0;
  v23 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v28, (__m128i *)v26, 0, 0);
  if ( v23 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      358LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v23);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v31);
  std::wstring::wstring(v31, L"RequiredBufferSpace");
  *(_OWORD *)v26 = *(_OWORD *)v1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v26);
  std::wstring::append(Src, v31);
  v24 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v24 = (char **)Src[0];
  *(_QWORD *)v27 = v24;
  *(_QWORD *)&v27[2] = si128.m128i_i64[0];
  *(_OWORD *)v26 = *(_OWORD *)v27;
  *(_OWORD *)v28 = *(_OWORD *)&off_1802DDED0;
  v25 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v28, (__m128i *)v26, 0, 0);
  if ( v25 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      359LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v25);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v31);
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 64LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18033F03F);
}
