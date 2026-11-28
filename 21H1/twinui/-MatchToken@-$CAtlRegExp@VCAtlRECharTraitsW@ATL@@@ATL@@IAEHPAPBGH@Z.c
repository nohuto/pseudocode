/*
 * XREFs of ?MatchToken@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGH@Z @ 0x1014E0DE
 * Callers:
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E255 (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?ParseArg@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E3BB (-ParseArg@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?ParseCharClass@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E4F0 (-ParseCharClass@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?ParseCharItem@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGPAG1@Z @ 0x1014E560 (-ParseCharItem@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGPAG1@Z.c)
 *     ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E6A6 (-ParseE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?ParseGroup@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EA0F (-ParseGroup@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EC56 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(_DWORD *a1, int a2)
{
  if ( *(unsigned __int16 *)*a1 != a2 )
    return 0;
  *a1 += 2;
  return 1;
}
