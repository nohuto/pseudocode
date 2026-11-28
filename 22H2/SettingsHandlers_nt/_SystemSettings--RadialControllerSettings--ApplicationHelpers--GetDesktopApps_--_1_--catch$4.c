/*
 * XREFs of _SystemSettings::RadialControllerSettings::ApplicationHelpers::GetDesktopApps_::_1_::catch$4 @ 0x18023F7C5
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180017618 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::ApplicationHelpers::GetDesktopApps_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 456),
    (void *)0x106,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
    a4);
  return 0LL;
}
