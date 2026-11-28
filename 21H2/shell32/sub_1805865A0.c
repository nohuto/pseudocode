/*
 * XREFs of sub_1805865A0 @ 0x1805865A0
 * Callers:
 *     sub_180528F48 @ 0x180528F48 (sub_180528F48.c)
 *     sub_180586320 @ 0x180586320 (sub_180586320.c)
 * Callees:
 *     sub_180234374 @ 0x180234374 (sub_180234374.c)
 *     sub_18058672C @ 0x18058672C (sub_18058672C.c)
 */

__int64 __fastcall sub_1805865A0(PCNZWCH lpString2)
{
  char v2; // di
  BOOL v3; // esi
  unsigned int v4; // ebx
  char v5; // al
  unsigned int v6; // ecx

  v2 = 1;
  v3 = (unsigned __int8)sub_18058672C(aFr, 2, lpString2)
    || (unsigned __int8)sub_18058672C(aOc, 2, lpString2)
    || (unsigned __int8)sub_18058672C(aWo, 2, lpString2);
  if ( !(unsigned __int8)sub_18058672C(aZh, 2, lpString2) && !(unsigned __int8)sub_18058672C(aJaJpRadstr, 12, lpString2) )
    v2 = 0;
  v4 = v3 | 2;
  if ( !v2 )
    v4 = v3;
  v5 = sub_180234374();
  v6 = v4 | 4;
  if ( (v5 & 2) == 0 )
    return v4;
  return v6;
}
