/*
 * XREFs of _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::catch$102 @ 0x1802C3B75
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180162034 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::catch_102(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 6712),
    (void *)0x266,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
    a4);
  return 0LL;
}
