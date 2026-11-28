/*
 * XREFs of ?ChangeEtmPauseState@UtcApiManager@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x1801C1724
 * Callers:
 *     UtcApi_ChangeEtmPauseState @ 0x1802406C0 (UtcApi_ChangeEtmPauseState.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A0E40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x18011E314 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1801457BC (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?ChangePauseState@EventTranscriptManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180266004 (-ChangePauseState@EventTranscriptManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ChangeEtmPauseState(
        Microsoft::Diagnostics::UtcApiManager *this,
        bool a2)
{
  unsigned int v3; // ebx
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v5,
    (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 32));
  v3 = 0;
  if ( v5[8] )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394DC0 + 1, 0LL, 0LL) )
      Microsoft::Diagnostics::EventTranscriptManager::ChangePauseState(*(&xmmword_180394DC0 + 1), a2);
    else
      v3 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xAE9,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
  }
  else
  {
    v3 = -2017128405;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAE4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
  }
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v5);
  return v3;
}
