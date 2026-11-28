/*
 * XREFs of _wil::cloud_store::unmarshal_Windows::Data::Notifications::QuietHoursSettings__::_1_::catch$8 @ 0x1800DCF4D
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012FD98 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::cloud_store::unmarshal_Windows::Data::Notifications::QuietHoursSettings__::_1_::catch_8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 232),
    (void *)0x68D,
    (unsigned int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
    a4);
  *(_BYTE *)(*(_QWORD *)(a2 + 240) + 65LL) = 1;
  return &loc_1800DCE6E;
}
