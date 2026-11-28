/*
 * XREFs of _Microsoft::Diagnostics::EscalationEngine::ExecuteInAgent_::_1_::catch$1 @ 0x1802CB3C1
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18015BFA0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EscalationEngine::ExecuteInAgent_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0xF5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
                           a4);
  return 0LL;
}
