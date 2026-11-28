/*
 * XREFs of _DesktopSpotlightToastActivationCallback::Activate_::_1_::catch$8 @ 0x18013DDD2
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18013344C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180210ABC (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall DesktopSpotlightToastActivationCallback::Activate_::_1_::catch_8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil *v5; // rcx

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 152),
    (void *)0x42,
    (__int64)"shell\\shell32\\unicpp\\DesktopSpotlightToastHelper.h",
    a4);
  *(_DWORD *)(a2 + 72) = wil::ResultFromCaughtException(v5);
  return 0LL;
}
