/*
 * XREFs of _SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings_::_1_::catch$2 @ 0x18023AFA3
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180018F30 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 120) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 104),
                            (void *)0x109,
                            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
                            a4);
  return 0LL;
}
