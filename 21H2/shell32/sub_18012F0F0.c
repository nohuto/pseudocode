/*
 * XREFs of sub_18012F0F0 @ 0x18012F0F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012FE80 @ 0x18012FE80 (sub_18012FE80.c)
 */

int sub_18012F0F0()
{
  int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&stru_180703B98, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return sub_18012FE80(Context);
  }
  return result;
}
