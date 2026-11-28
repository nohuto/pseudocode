/*
 * XREFs of sub_180069228 @ 0x180069228
 * Callers:
 *     sub_180085B48 @ 0x180085B48 (sub_180085B48.c)
 *     sub_180085BEC @ 0x180085BEC (sub_180085BEC.c)
 * Callees:
 *     sub_180085BB0 @ 0x180085BB0 (sub_180085BB0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180069228(volatile signed __int32 **a1)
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
        sub_180085BB0(v4 + 2);
        result = sub_18011498C((LPVOID)v4);
      }
    }
    *a1 = 0LL;
  }
  return result;
}
