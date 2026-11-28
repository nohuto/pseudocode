/*
 * XREFs of sub_1803BDBA0 @ 0x1803BDBA0
 * Callers:
 *     sub_1803BC43C @ 0x1803BC43C (sub_1803BC43C.c)
 *     sub_1803BCC20 @ 0x1803BCC20 (sub_1803BCC20.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803BC478 @ 0x1803BC478 (sub_1803BC478.c)
 */

void __fastcall sub_1803BDBA0(volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rdi

  v2 = *a1;
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *a1;
      if ( *a1 )
      {
        sub_1803BC478((_DWORD *)v3 + 2);
        sub_18011498C((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
