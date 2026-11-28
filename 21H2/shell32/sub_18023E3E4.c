/*
 * XREFs of sub_18023E3E4 @ 0x18023E3E4
 * Callers:
 *     sub_1804B0004 @ 0x1804B0004 (sub_1804B0004.c)
 *     sub_1804B0A5C @ 0x1804B0A5C (sub_1804B0A5C.c)
 *     sub_1804DEADC @ 0x1804DEADC (sub_1804DEADC.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

int __fastcall sub_18023E3E4(WCHAR *a1, _WORD *a2)
{
  int result; // eax
  __int64 v5; // r8

  result = PathQuoteSpacesW(a1);
  if ( *a2 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a1[v5] );
    if ( (int)v5 < 257 )
    {
      a1[(int)v5] = 32;
      return sub_180092E30(&a1[(int)v5 + 1], 260 - ((int)v5 + 1), (__int64)a2);
    }
  }
  return result;
}
