/*
 * XREFs of _invalid_parameter_noinfo @ 0x1800B335C
 * Callers:
 *     memcpy_s_0 @ 0x1800B2E58 (memcpy_s_0.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800E9690 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __cdecl __noreturn invalid_parameter_noinfo()
{
  const char *v0; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    (void *)0x1F,
    (unsigned int)"mincore\\testinproduction\\lib\\crthandlers.cpp",
    v0);
  JUMPOUT(0x1800B3376LL);
}
