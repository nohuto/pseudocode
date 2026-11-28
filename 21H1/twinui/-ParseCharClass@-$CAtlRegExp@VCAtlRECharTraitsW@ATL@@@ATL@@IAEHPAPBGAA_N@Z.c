/*
 * XREFs of ?ParseCharClass@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E4F0
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EC56 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 * Callees:
 *     ?MatchToken@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGH@Z @ 0x1014E0DE (-MatchToken@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGH@Z.c)
 *     ?ParseCharSet@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGH@Z @ 0x1014E5E3 (-ParseCharSet@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGH@Z.c)
 */

int __thiscall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharClass(_DWORD *this, _DWORD *a2, _BYTE *a3)
{
  BOOL v4; // ebx
  int v5; // ebx

  *a3 = 0;
  if ( ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(a2, 93)
    || (v4 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(a2, 94) != 0,
        ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(a2, 93)) )
  {
    *this = 6;
  }
  else
  {
    v5 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharSet(a2, v4);
    if ( v5 < 0 || ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(a2, 93) )
      return v5;
    *this = 4;
  }
  return -1;
}
