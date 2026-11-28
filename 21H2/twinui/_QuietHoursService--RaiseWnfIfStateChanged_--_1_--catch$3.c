/*
 * XREFs of _QuietHoursService::RaiseWnfIfStateChanged_::_1_::catch$3 @ 0x1800FBEC6
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012FD98 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall QuietHoursService::RaiseWnfIfStateChanged_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 424),
    (void *)0x16B,
    (unsigned int)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
    a4);
  return &loc_1800ADD5C;
}
