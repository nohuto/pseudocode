/*
 * XREFs of sub_180288870 @ 0x180288870
 * Callers:
 *     sub_18027DE90 @ 0x18027DE90 (sub_18027DE90.c)
 *     sub_18027F2C0 @ 0x18027F2C0 (sub_18027F2C0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18027DECC @ 0x18027DECC (sub_18027DECC.c)
 */

void __fastcall sub_180288870(volatile signed __int32 **a1)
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
        sub_18027DECC((_DWORD *)v3 + 2);
        sub_18011498C((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
