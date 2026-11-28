/*
 * XREFs of sub_18028F1D4 @ 0x18028F1D4
 * Callers:
 *     sub_18028C608 @ 0x18028C608 (sub_18028C608.c)
 *     sub_18028CD28 @ 0x18028CD28 (sub_18028CD28.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18028C69C @ 0x18028C69C (sub_18028C69C.c)
 */

void __fastcall sub_18028F1D4(volatile signed __int32 **a1)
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
        sub_18028C69C((_DWORD *)v3 + 2);
        sub_18011498C((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
