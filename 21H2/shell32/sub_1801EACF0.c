/*
 * XREFs of sub_1801EACF0 @ 0x1801EACF0
 * Callers:
 *     sub_1801E9318 @ 0x1801E9318 (sub_1801E9318.c)
 *     sub_1801E9448 @ 0x1801E9448 (sub_1801E9448.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1801E9354 @ 0x1801E9354 (sub_1801E9354.c)
 */

void __fastcall sub_1801EACF0(volatile signed __int32 **a1)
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
        sub_1801E9354((_DWORD *)v3 + 2);
        sub_18011498C((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
