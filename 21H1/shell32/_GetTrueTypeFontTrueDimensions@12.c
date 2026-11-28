/*
 * XREFs of _GetTrueTypeFontTrueDimensions@12 @ 0x69A15404
 * Callers:
 *     _FindFontMatch@16 @ 0x69A15180 (_FindFontMatch@16.c)
 * Callees:
 *     _AddOneNewTrueTypeFontToFontListA@24 @ 0x69A142BD (_AddOneNewTrueTypeFontToFontListA@24.c)
 */

const wchar_t **__fastcall GetTrueTypeFontTrueDimensions(const wchar_t *a1, int a2, int a3)
{
  int v4; // esi
  const CHAR *v5; // edi
  unsigned int v6; // ecx
  unsigned int v7; // edx
  const wchar_t **result; // eax

  if ( a3 == 932 || a3 == 949 )
  {
    v4 = dword_69D46994;
    v5 = aCourierNew;
    v6 = dword_69D43ACC;
  }
  else
  {
    v4 = bpfdiStart[0];
    v5 = szTTFaceName;
    v6 = cfdiCache[0];
  }
  v7 = 0;
  result = (const wchar_t **)((char *)lpCache + v4);
  if ( !v6 )
    return (const wchar_t **)AddOneNewTrueTypeFontToFontListA(0, a1, a2, v5, a3);
  while ( *result != a1 || result[1] != (const wchar_t *)a2 )
  {
    ++v7;
    result += 6;
    if ( v7 >= v6 )
      return (const wchar_t **)AddOneNewTrueTypeFontToFontListA(0, a1, a2, v5, a3);
  }
  return result;
}
