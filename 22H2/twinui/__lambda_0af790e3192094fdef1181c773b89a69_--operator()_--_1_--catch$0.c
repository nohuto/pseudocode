/*
 * XREFs of __lambda_0af790e3192094fdef1181c773b89a69_::operator()_::_1_::catch$0 @ 0x1804201CB
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012DF98 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_0af790e3192094fdef1181c773b89a69_::operator()_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x65,
    (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
    a4);
  return &loc_1804201BA;
}
