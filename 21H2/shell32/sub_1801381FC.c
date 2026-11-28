/*
 * XREFs of sub_1801381FC @ 0x1801381FC
 * Callers:
 *     sub_180136438 @ 0x180136438 (sub_180136438.c)
 *     sub_180136B9C @ 0x180136B9C (sub_180136B9C.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1801362F4 @ 0x1801362F4 (sub_1801362F4.c)
 */

void __fastcall sub_1801381FC(volatile signed __int32 **a1)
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
        sub_1801362F4((_DWORD *)v3 + 2);
        sub_18011498C((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
