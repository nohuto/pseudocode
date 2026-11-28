/*
 * XREFs of sub_1801477DC @ 0x1801477DC
 * Callers:
 *     sub_18013F3D8 @ 0x18013F3D8 (sub_18013F3D8.c)
 *     sub_18013F958 @ 0x18013F958 (sub_18013F958.c)
 *     sub_180140700 @ 0x180140700 (sub_180140700.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18013F0D8 @ 0x18013F0D8 (sub_18013F0D8.c)
 */

void __fastcall sub_1801477DC(volatile signed __int32 **a1)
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
        sub_18013F0D8((_DWORD *)v3 + 2);
        sub_18011498C((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
