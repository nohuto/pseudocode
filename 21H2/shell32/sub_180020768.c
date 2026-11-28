/*
 * XREFs of sub_180020768 @ 0x180020768
 * Callers:
 *     sub_1800149A0 @ 0x1800149A0 (sub_1800149A0.c)
 *     sub_180014B3C @ 0x180014B3C (sub_180014B3C.c)
 * Callees:
 *     sub_1800149E0 @ 0x1800149E0 (sub_1800149E0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180020768(volatile signed __int32 **a1)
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
        sub_1800149E0((_DWORD *)v4 + 2);
        result = sub_18011498C((LPVOID)v4);
      }
    }
    *a1 = 0LL;
  }
  return result;
}
