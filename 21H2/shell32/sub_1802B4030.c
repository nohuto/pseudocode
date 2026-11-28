/*
 * XREFs of sub_1802B4030 @ 0x1802B4030
 * Callers:
 *     sub_1802AF6DC @ 0x1802AF6DC (sub_1802AF6DC.c)
 *     sub_1802B02B8 @ 0x1802B02B8 (sub_1802B02B8.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802AF5B8 @ 0x1802AF5B8 (sub_1802AF5B8.c)
 */

void __fastcall sub_1802B4030(volatile signed __int32 **a1)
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
        sub_1802AF5B8((_DWORD *)v3 + 2);
        sub_18011498C((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
