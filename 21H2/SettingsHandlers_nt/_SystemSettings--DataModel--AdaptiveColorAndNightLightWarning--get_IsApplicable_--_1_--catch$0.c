/*
 * XREFs of _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::get_IsApplicable_::_1_::catch$0 @ 0x180230342
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180018F30 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::get_IsApplicable_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x90,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteri"
                                    "ngsettingshandlers.cpp",
                           a4);
  return 0LL;
}
