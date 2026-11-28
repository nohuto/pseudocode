/*
 * XREFs of sub_1801110C0 @ 0x1801110C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010F910 @ 0x18010F910 (sub_18010F910.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

unsigned int sub_1801110C0()
{
  unsigned int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&stru_180704BF8, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (unsigned int)sub_18010F910(Context, 0);
  }
  return result;
}
