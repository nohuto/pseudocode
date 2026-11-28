/*
 * XREFs of sub_180514CD8 @ 0x180514CD8
 * Callers:
 *     sub_1805133F0 @ 0x1805133F0 (sub_1805133F0.c)
 *     sub_180513644 @ 0x180513644 (sub_180513644.c)
 *     sub_1805220F4 @ 0x1805220F4 (sub_1805220F4.c)
 *     sub_180522378 @ 0x180522378 (sub_180522378.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18051342C @ 0x18051342C (sub_18051342C.c)
 */

void __fastcall sub_180514CD8(volatile signed __int32 **a1)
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
        sub_18051342C((_DWORD *)v3 + 2);
        sub_18011498C((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
