/*
 * XREFs of _Microsoft::Diagnostics::DifferentialPrivacyManager::DoCaptureState_::_1_::catch$1 @ 0x1802D1876
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180161764 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::DoCaptureState_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 120),
    (void *)0x26E,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\differentialprivacymanager.cpp",
    a4);
  return 0LL;
}
