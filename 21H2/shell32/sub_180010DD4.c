/*
 * XREFs of sub_180010DD4 @ 0x180010DD4
 * Callers:
 *     sub_180010BDC @ 0x180010BDC (sub_180010BDC.c)
 *     sub_180010D84 @ 0x180010D84 (sub_180010D84.c)
 *     sub_1805A66BC @ 0x1805A66BC (sub_1805A66BC.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180010DD4(const WCHAR *a1, int a2, const WCHAR *a3, int a4)
{
  char v4; // bl

  if ( a2 != a4 )
    return 0;
  v4 = 1;
  if ( CompareStringOrdinal(a1, -1, a3, -1, 1) != 2 )
    return 0;
  return v4;
}
