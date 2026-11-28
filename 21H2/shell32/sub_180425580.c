/*
 * XREFs of sub_180425580 @ 0x180425580
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042760C @ 0x18042760C (sub_18042760C.c)
 */

__int64 __fastcall sub_180425580(__int64 a1, const WCHAR *a2)
{
  int v4; // r8d

  v4 = sub_18042760C();
  if ( v4 >= 0 )
    return CompareStringOrdinal(*(LPCWCH *)(a1 + 56), -1, a2, -1, 1) != 2;
  return (unsigned int)v4;
}
