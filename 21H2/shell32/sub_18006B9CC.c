/*
 * XREFs of sub_18006B9CC @ 0x18006B9CC
 * Callers:
 *     sub_18003D8EC @ 0x18003D8EC (sub_18003D8EC.c)
 *     sub_18003D968 @ 0x18003D968 (sub_18003D968.c)
 *     sub_18027BF44 @ 0x18027BF44 (sub_18027BF44.c)
 * Callees:
 *     sub_18003D92C @ 0x18003D92C (sub_18003D92C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18006B9CC(volatile signed __int32 **a1)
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
        sub_18003D92C((_DWORD *)v4 + 2);
        result = sub_18011498C((LPVOID)v4);
      }
    }
    *a1 = 0LL;
  }
  return result;
}
