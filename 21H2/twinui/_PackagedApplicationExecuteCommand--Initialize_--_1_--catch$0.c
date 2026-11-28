/*
 * XREFs of _PackagedApplicationExecuteCommand::Initialize_::_1_::catch$0 @ 0x18018E0E4
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180155D8C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall PackagedApplicationExecuteCommand::Initialize_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x33,
                           (__int64)"shell\\twinui\\centennial\\activationhandler.cpp",
                           a4);
  return &loc_18018E0DA;
}
