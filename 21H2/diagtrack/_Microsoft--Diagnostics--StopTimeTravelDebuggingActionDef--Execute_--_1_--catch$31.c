/*
 * XREFs of _Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_1_::catch$31 @ 0x1802D70BA
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18015B6D0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_1_::catch_31(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 712),
                           (void *)0x84,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
                           a4);
  return 0LL;
}
