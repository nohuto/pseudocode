/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadAnalyticsStatements_::_1_::catch$40 @ 0x1802D5C33
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18015B6D0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadAnalyticsStatements_::_1_::catch_40(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 800) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 1000),
                            (void *)0xF72,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                            a4);
  return 0LL;
}
