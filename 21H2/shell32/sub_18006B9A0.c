/*
 * XREFs of sub_18006B9A0 @ 0x18006B9A0
 * Callers:
 *     sub_180051208 @ 0x180051208 (sub_180051208.c)
 *     sub_180051284 @ 0x180051284 (sub_180051284.c)
 *     sub_1800A6110 @ 0x1800A6110 (sub_1800A6110.c)
 * Callees:
 *     sub_180051248 @ 0x180051248 (sub_180051248.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18006B9A0(volatile signed __int32 **a1)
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
        sub_180051248((_DWORD *)v4 + 2);
        result = sub_18011498C((LPVOID)v4);
      }
    }
    *a1 = 0LL;
  }
  return result;
}
