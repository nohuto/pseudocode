/*
 * XREFs of _InputDialMenuStateModel::GetCurrentMenuItems_::_1_::catch$5 @ 0x1802816D2
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180155D8C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall InputDialMenuStateModel::GetCurrentMenuItems_::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 104),
                            (void *)0x96,
                            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                            a4);
  return &loc_1802816A5;
}
