/*
 * XREFs of sub_180224964 @ 0x180224964
 * Callers:
 *     sub_180206874 @ 0x180206874 (sub_180206874.c)
 *     sub_18020974C @ 0x18020974C (sub_18020974C.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802068EC @ 0x1802068EC (sub_1802068EC.c)
 */

void __fastcall sub_180224964(volatile signed __int32 **a1)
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
        sub_1802068EC((__int64)(v3 + 2));
        sub_18011498C((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
