/*
 * XREFs of ?_IsBreakChar@CAutoComplete@@KGHG@Z @ 0x69BA1FA3
 * Callers:
 *     ?EditWordBreakProcW@CAutoComplete@@KGHPAGHHH@Z @ 0x69BA0CC0 (-EditWordBreakProcW@CAutoComplete@@KGHPAGHHH@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CAutoComplete::_IsBreakChar(unsigned __int16 a1)
{
  int v1; // ebx
  int v2; // esi
  int v3; // edi
  int v4; // kr00_4
  unsigned __int16 v5; // dx

  v1 = 0;
  v2 = 0;
  v3 = 186;
  do
  {
    v4 = v3 + v2 + 1;
    v5 = word_6988A9B0[v4 / 2];
    if ( a1 >= v5 )
    {
      if ( a1 <= v5 )
        return 1;
      v2 = v4 / 2;
    }
    else
    {
      v3 = v4 / 2;
    }
  }
  while ( v3 - v2 >= 2 );
  if ( a1 == word_6988A9B0[v2] || a1 == word_6988A9B0[v3] )
    return 1;
  return v1;
}
