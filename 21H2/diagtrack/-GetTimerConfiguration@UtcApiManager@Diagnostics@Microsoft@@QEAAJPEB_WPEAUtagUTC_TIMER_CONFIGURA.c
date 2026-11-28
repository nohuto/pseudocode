/*
 * XREFs of ?GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x1801CDE98
 * Callers:
 *     UtcApi_GetTimerConfiguration @ 0x180241E00 (UtcApi_GetTimerConfiguration.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A0E40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x18011E314 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1801457BC (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@ConditionalTimer@23@AEA_N@Z @ 0x180186264 (-GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801CE5A0 (-IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetTimerConfiguration(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        struct tagUTC_TIMER_CONFIGURATION *a3,
        int *a4)
{
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rdi
  __int64 v13; // rax
  __int32 v14; // eax
  int v15; // ecx
  _BYTE v17[16]; // [rsp+30h] [rbp-40h] BYREF
  __m128i v18; // [rsp+40h] [rbp-30h] BYREF
  __m128i v19; // [rsp+50h] [rbp-20h] BYREF
  int v20; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  __int64 v22; // [rsp+A8h] [rbp+38h] BYREF

  if ( !a2 || !a3 || !a4 )
  {
    v11 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return v11;
  }
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
  {
    v22 = (__int64)a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      (int)&CallbackContext,
      (int)&dword_180336C1F,
      v8,
      v9,
      (const wchar_t **)&v22);
  }
  v22 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v17,
    (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 32));
  if ( !v17[8] )
  {
    v11 = -2017128405;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8E0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
LABEL_13:
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
    return v11;
  }
  v18.m128i_i64[0] = (__int64)a2;
  v12 = -1LL;
  v13 = -1LL;
  do
    ++v13;
  while ( a2[v13] );
  v18.m128i_i64[1] = v13;
  if ( !(unsigned __int8)Microsoft::Diagnostics::UtcApiManager::IsAllowedTimerName(v10, &v18) )
  {
    v11 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x8E6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x7B);
    goto LABEL_13;
  }
  v19.m128i_i64[0] = -1LL;
  v19.m128i_i64[1] = -1LL;
  v20 = -1;
  LOBYTE(v22) = 0;
  v18.m128i_i64[0] = (__int64)a2;
  do
    ++v12;
  while ( a2[v12] );
  v18.m128i_i64[1] = v12;
  Microsoft::Diagnostics::SystemStateManager::GetTimerConfiguration(
    *((__int64 *)&xmmword_180394DB0 + 1),
    &v18,
    &v19,
    (bool *)&v22);
  *(_DWORD *)a3 = v19.m128i_i32[0];
  v14 = v19.m128i_i32[1];
  *((_DWORD *)a3 + 1) = v19.m128i_i32[1];
  *((_DWORD *)a3 + 2) = v14;
  v15 = v20;
  *((_DWORD *)a3 + 3) = v20;
  *((_DWORD *)a3 + 4) = v19.m128i_i32[2];
  *((_DWORD *)a3 + 5) = v15;
  *((_DWORD *)a3 + 6) = -1;
  *((_DWORD *)a3 + 7) = v19.m128i_i32[3];
  *a4 = (unsigned __int8)v22;
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
  return 0LL;
}
