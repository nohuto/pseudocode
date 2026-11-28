/*
 * XREFs of sub_18006574C @ 0x18006574C
 * Callers:
 *     sub_1800AB404 @ 0x1800AB404 (sub_1800AB404.c)
 *     sub_180200310 @ 0x180200310 (sub_180200310.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180200064 @ 0x180200064 (sub_180200064.c)
 */

__int64 __fastcall sub_18006574C(volatile signed __int32 **a1)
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
        sub_180200064(v4 + 2);
        result = sub_18011498C((LPVOID)v4);
      }
    }
    *a1 = 0LL;
  }
  return result;
}
