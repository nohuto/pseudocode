/*
 * XREFs of sub_180421F60 @ 0x180421F60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012FE80 @ 0x18012FE80 (sub_18012FE80.c)
 */

unsigned int sub_180421F60()
{
  unsigned int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&stru_1807043C8, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (unsigned int)sub_18012FE80(Context, 0);
  }
  return result;
}
