/*
 * XREFs of _InputDialMenuStateModel::AddImagePixelBufferToMenuItem_::_1_::catch$3 @ 0x180281007
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180155D8C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall InputDialMenuStateModel::AddImagePixelBufferToMenuItem_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 128) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 104),
                            (void *)0x52C,
                            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                            a4);
  return &loc_180280FA4;
}
