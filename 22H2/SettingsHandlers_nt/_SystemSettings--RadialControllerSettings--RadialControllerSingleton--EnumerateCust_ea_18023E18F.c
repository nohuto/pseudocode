/*
 * XREFs of _SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateCustomizedApps_::_1_::catch$10 @ 0x18023E18F
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180018F30 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateCustomizedApps_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 240) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 232),
                            (void *)0x18F,
                            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrol"
                                     "lersingleton.cpp",
                            a4);
  return 0LL;
}
