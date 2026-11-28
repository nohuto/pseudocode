/*
 * XREFs of sub_1804EED28 @ 0x1804EED28
 * Callers:
 *     sub_1804F0DBF @ 0x1804F0DBF (sub_1804F0DBF.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 */

void __fastcall sub_1804EED28(__int64 a1)
{
  __int64 *v2; // rbx

  if ( (*(_BYTE *)(a1 + 40) & 2) != 0 )
  {
    v2 = *(__int64 **)(a1 + 16);
    if ( v2 != *(__int64 **)(a1 + 24) )
    {
      do
      {
        sub_18006AA60(v2);
        v2 += 2;
      }
      while ( v2 != *(__int64 **)(a1 + 24) );
      v2 = *(__int64 **)(a1 + 16);
    }
    sub_180069DF0(v2);
  }
  sub_1800056F0((__int64 *)(a1 + 8));
}
