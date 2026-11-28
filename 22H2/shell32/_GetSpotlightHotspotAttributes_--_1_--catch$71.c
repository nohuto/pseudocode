/*
 * XREFs of _GetSpotlightHotspotAttributes_::_1_::catch$71 @ 0x1801498C2
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18013344C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall GetSpotlightHotspotAttributes_::_1_::catch_71(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 296),
    (void *)0x1B1,
    (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
    a4);
  return 0LL;
}
