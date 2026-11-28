/*
 * XREFs of _Microsoft::Diagnostics::FilterFunction::CallCtacFunction_::_1_::catch$53 @ 0x1802CE91D
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18015B6D0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FilterFunction::CallCtacFunction_::_1_::catch_53(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 216),
                           (void *)0x44E,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
                           a4);
  return 0LL;
}
