/*
 * XREFs of __lambda_5e340e599b633c133a7fc455027c5afb_::operator()_::_1_::catch$10 @ 0x1802CD6D6
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F6AA8 (-FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall _lambda_5e340e599b633c133a7fc455027c5afb_::operator()_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::FailFast_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 264),
    (void *)0xD6,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
    a4);
  JUMPOUT(0x1802CD6FCLL);
}
