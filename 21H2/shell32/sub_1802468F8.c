/*
 * XREFs of sub_1802468F8 @ 0x1802468F8
 * Callers:
 *     sub_180240C08 @ 0x180240C08 (sub_180240C08.c)
 *     sub_1802415F0 @ 0x1802415F0 (sub_1802415F0.c)
 *     sub_180258100 @ 0x180258100 (sub_180258100.c)
 *     sub_180258660 @ 0x180258660 (sub_180258660.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180240C44 @ 0x180240C44 (sub_180240C44.c)
 */

void __fastcall sub_1802468F8(volatile signed __int32 **a1)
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
        sub_180240C44((_DWORD *)v3 + 2);
        sub_18011498C((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
