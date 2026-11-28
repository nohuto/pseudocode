/*
 * XREFs of ?GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAHPEAU_FILETIME@@@Z @ 0x1801CD7C4
 * Callers:
 *     UtcApi_GetNextScheduledFireTime @ 0x180240820 (UtcApi_GetNextScheduledFireTime.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x1800A2720 (-GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@.c)
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A4388 (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V-$basic_string_.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3280 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x18011E764 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x18014609C (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetNextScheduledFireTime(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        int *a3,
        struct _FILETIME *a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rdx
  Microsoft::Diagnostics::SystemStateManager *v9; // r14
  _FILETIME v10; // rax
  unsigned __int8 *Timer; // rbx
  __int64 v12; // rdx
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v15[16]; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v16[16]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v18; // [rsp+70h] [rbp+20h] BYREF

  v18 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v15,
    (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 32));
  if ( !v15[8] )
  {
    v7 = -2017128405;
    v8 = 2449LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v7);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v15);
    return v7;
  }
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180334C3B);
  if ( !a2 || !a3 || !a4 )
  {
    v7 = -2147024809;
    v8 = 2459LL;
    goto LABEL_13;
  }
  LODWORD(v18) = 0;
  v9 = (Microsoft::Diagnostics::SystemStateManager *)*((_QWORD *)&xmmword_180392D90 + 1);
  SystemTimeAsFileTime[0] = (_FILETIME)a2;
  v10 = (_FILETIME)-1LL;
  do
    ++*(_QWORD *)&v10;
  while ( a2[*(_QWORD *)&v10] );
  SystemTimeAsFileTime[1] = v10;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v16,
    (struct _Mtx_internal_imp_t *)(*((_QWORD *)&xmmword_180392D90 + 1) + 8LL));
  Timer = (unsigned __int8 *)Microsoft::Diagnostics::SystemStateManager::GetTimer(
                               (__int64)v9,
                               (__m128i *)SystemTimeAsFileTime);
  Microsoft::Diagnostics::SystemStateManager::GetTimeToWakeupForTimer(
    v9,
    (const struct Microsoft::Diagnostics::ConditionalTimer *)Timer,
    (unsigned int *)&v18,
    (unsigned int *)SystemTimeAsFileTime);
  LODWORD(Timer) = Timer[64];
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v16);
  GetSystemTimeAsFileTime(SystemTimeAsFileTime);
  v12 = *(_QWORD *)SystemTimeAsFileTime + 10000LL * (unsigned int)v18;
  *a3 = (int)Timer;
  v18 = v12;
  *a4 = (struct _FILETIME)v12;
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v15);
  return 0LL;
}
