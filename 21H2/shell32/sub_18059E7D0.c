/*
 * XREFs of sub_18059E7D0 @ 0x18059E7D0
 * Callers:
 *     sub_18059D2F8 @ 0x18059D2F8 (sub_18059D2F8.c)
 *     sub_18059D608 @ 0x18059D608 (sub_18059D608.c)
 *     sub_1805A0930 @ 0x1805A0930 (sub_1805A0930.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18059D274 @ 0x18059D274 (sub_18059D274.c)
 */

void __fastcall sub_18059E7D0(volatile signed __int32 **a1)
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
        sub_18059D274((_DWORD *)v3 + 2);
        sub_18011498C((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
