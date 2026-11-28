/*
 * XREFs of sub_180026F24 @ 0x180026F24
 * Callers:
 *     sub_180026C18 @ 0x180026C18 (sub_180026C18.c)
 *     sub_1805A314C @ 0x1805A314C (sub_1805A314C.c)
 * Callees:
 *     sub_180026F80 @ 0x180026F80 (sub_180026F80.c)
 */

char __fastcall sub_180026F24(LPCWCH lpString1)
{
  int v2; // eax
  char v3; // bl
  const WCHAR *v4; // r8

  v2 = sub_180026F80();
  v3 = 1;
  if ( v2 == 2 )
  {
    v4 = L"::{679f85cb-0220-4080-b29b-5540cc05aab6}";
  }
  else
  {
    if ( v2 != 1 )
      return 0;
    v4 = L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}";
  }
  if ( CompareStringOrdinal(lpString1, -1, v4, -1, 1) != 2 )
    return 0;
  return v3;
}
