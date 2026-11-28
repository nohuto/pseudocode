/*
 * XREFs of sub_180424670 @ 0x180424670
 * Callers:
 *     sub_1804226BC @ 0x1804226BC (sub_1804226BC.c)
 *     sub_180422D8C @ 0x180422D8C (sub_180422D8C.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804226F8 @ 0x1804226F8 (sub_1804226F8.c)
 */

void __fastcall sub_180424670(volatile signed __int32 **a1)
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
        sub_1804226F8((_DWORD *)v3 + 2);
        sub_18011498C((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
