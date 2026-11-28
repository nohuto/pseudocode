/*
 * XREFs of sub_180132488 @ 0x180132488
 * Callers:
 *     sub_18012F9E8 @ 0x18012F9E8 (sub_18012F9E8.c)
 *     sub_180130018 @ 0x180130018 (sub_180130018.c)
 *     sub_18013F890 @ 0x18013F890 (sub_18013F890.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18012FA24 @ 0x18012FA24 (sub_18012FA24.c)
 */

void __fastcall sub_180132488(volatile signed __int32 **a1)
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
        sub_18012FA24((_DWORD *)v3 + 2);
        sub_18011498C((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
