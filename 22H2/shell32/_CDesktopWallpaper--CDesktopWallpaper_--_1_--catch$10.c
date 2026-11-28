/*
 * XREFs of _CDesktopWallpaper::CDesktopWallpaper_::_1_::catch$10 @ 0x18016100D
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18013344C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::CDesktopWallpaper_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1176),
    (void *)0x72,
    (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    a4);
  return 0LL;
}
