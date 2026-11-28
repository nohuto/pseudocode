/*
 * XREFs of sub_18012EACC @ 0x18012EACC
 * Callers:
 *     sub_18012DD3C @ 0x18012DD3C (sub_18012DD3C.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18012DCE4 @ 0x18012DCE4 (sub_18012DCE4.c)
 */

void __fastcall sub_18012EACC(volatile signed __int32 **a1)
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
        sub_18012DCE4((_DWORD *)v3 + 2);
        sub_18011498C((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
