/*
 * XREFs of _DesktopAppXActivator::ActivateWithOptionsAndArgs_::_1_::catch$5 @ 0x1800F4620
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180153ECC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall DesktopAppXActivator::ActivateWithOptionsAndArgs_::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 904),
                           (void *)0x123,
                           (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
                           a4);
  return &loc_18001137B;
}
