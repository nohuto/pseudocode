/*
 * XREFs of sub_18049C2F4 @ 0x18049C2F4
 * Callers:
 *     sub_180494180 @ 0x180494180 (sub_180494180.c)
 *     sub_1804954A8 @ 0x1804954A8 (sub_1804954A8.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180494070 @ 0x180494070 (sub_180494070.c)
 */

void __fastcall sub_18049C2F4(volatile signed __int32 **a1)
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
        sub_180494070((_DWORD *)v3 + 2);
        sub_18011498C((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
