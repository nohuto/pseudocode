/*
 * XREFs of sub_18028F17C @ 0x18028F17C
 * Callers:
 *     sub_18028C6F4 @ 0x18028C6F4 (sub_18028C6F4.c)
 *     sub_18028C76C @ 0x18028C76C (sub_18028C76C.c)
 *     sub_18028CC7C @ 0x18028CC7C (sub_18028CC7C.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18028C644 @ 0x18028C644 (sub_18028C644.c)
 */

void __fastcall sub_18028F17C(volatile signed __int32 **a1)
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
        sub_18028C644((_DWORD *)v3 + 2);
        sub_18011498C((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
