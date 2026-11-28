/*
 * XREFs of sub_1805080C0 @ 0x1805080C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012FE40 @ 0x18012FE40 (sub_18012FE40.c)
 */

unsigned int sub_1805080C0()
{
  unsigned int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&stru_1807045F0, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (unsigned int)sub_18012FE40(Context, 0);
  }
  return result;
}
