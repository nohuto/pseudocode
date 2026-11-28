/*
 * XREFs of ?ParseCharItem@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGPAG1@Z @ 0x1014E560
 * Callers:
 *     ?ParseCharSet@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGH@Z @ 0x1014E5E3 (-ParseCharSet@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGH@Z.c)
 * Callees:
 *     ?MatchToken@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGH@Z @ 0x1014E0DE (-MatchToken@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGH@Z.c)
 */

int __thiscall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharItem(
        _DWORD *this,
        unsigned __int16 **a2,
        _WORD *a3,
        _WORD *a4)
{
  int v5; // ecx
  int v6; // eax
  int v8; // edx
  int v9; // ecx

  v5 = (int)*a2;
  v6 = **a2;
  if ( v6 == 92 )
  {
    *a2 = (unsigned __int16 *)(v5 + 2);
    v6 = *(unsigned __int16 *)(v5 + 2);
    if ( v6 == 116 )
      LOWORD(v6) = 9;
  }
  *a3 = v6;
  ++*a2;
  if ( !ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(a2, 45) )
  {
    *a4 = *a3;
    return 0;
  }
  v8 = (int)*a2;
  v9 = **a2;
  if ( !(_WORD)v9 || v9 == 93 )
  {
    *this = 4;
  }
  else
  {
    *a4 = v9;
    *a2 = (unsigned __int16 *)(v8 + 2);
    if ( (unsigned __int16)v9 >= *a3 )
      return 0;
    *this = 8;
  }
  return -1;
}
