/*
 * XREFs of sub_1800652F4 @ 0x1800652F4
 * Callers:
 *     sub_18003C780 @ 0x18003C780 (sub_18003C780.c)
 *     sub_18003C7DC @ 0x18003C7DC (sub_18003C7DC.c)
 *     sub_18009CEB0 @ 0x18009CEB0 (sub_18009CEB0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18028F430 @ 0x18028F430 (sub_18028F430.c)
 */

__int64 __fastcall sub_1800652F4(volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  __int64 result; // rax
  volatile signed __int32 *v4; // rdi

  v2 = *a1;
  if ( v2 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v4 = *a1;
      if ( *a1 )
      {
        sub_18028F430(v4 + 2);
        result = sub_18011498C((LPVOID)v4);
      }
    }
    *a1 = 0LL;
  }
  return result;
}
