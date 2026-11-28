/*
 * XREFs of sub_18034A908 @ 0x18034A908
 * Callers:
 *     sub_180347F64 @ 0x180347F64 (sub_180347F64.c)
 *     sub_18034863C @ 0x18034863C (sub_18034863C.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180347FA0 @ 0x180347FA0 (sub_180347FA0.c)
 */

void __fastcall sub_18034A908(volatile signed __int32 **a1)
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
        sub_180347FA0((_DWORD *)v3 + 2);
        sub_18011498C((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
