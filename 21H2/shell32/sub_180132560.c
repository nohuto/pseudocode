/*
 * XREFs of sub_180132560 @ 0x180132560
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012FE40 @ 0x18012FE40 (sub_18012FE40.c)
 */

unsigned int sub_180132560()
{
  unsigned int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&stru_180703C00, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (unsigned int)sub_18012FE40(Context, 0);
  }
  return result;
}
