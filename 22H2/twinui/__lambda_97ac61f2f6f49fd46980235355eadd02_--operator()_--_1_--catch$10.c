/*
 * XREFs of __lambda_97ac61f2f6f49fd46980235355eadd02_::operator()_::_1_::catch$10 @ 0x1800C768E
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180153ECC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_97ac61f2f6f49fd46980235355eadd02_::operator()_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 520),
                           (void *)0x62F,
                           (unsigned int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
                           a4);
  return &loc_1800C75B6;
}
