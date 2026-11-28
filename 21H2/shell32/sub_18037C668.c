/*
 * XREFs of sub_18037C668 @ 0x18037C668
 * Callers:
 *     sub_180379D24 @ 0x180379D24 (sub_180379D24.c)
 *     sub_18037A738 @ 0x18037A738 (sub_18037A738.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180379C28 @ 0x180379C28 (sub_180379C28.c)
 */

void __fastcall sub_18037C668(volatile signed __int32 **a1)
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
        sub_180379C28((_DWORD *)v3 + 2);
        sub_18011498C((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
