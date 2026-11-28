/*
 * XREFs of ?ParseAbbrev@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E1F8
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EC56 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 * Callees:
 *     ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E6A6 (-ParseE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 */

int __thiscall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseAbbrev(_DWORD *this, _WORD **a2, int a3)
{
  wchar_t *v3; // edx
  wchar_t **v5; // edi
  int result; // eax
  wchar_t *v7; // [esp+Ch] [ebp-4h] BYREF

  v3 = `ATL::CAtlRECharTraitsW::GetAbbrevs'::`2'::s_szAbbrevs[0];
  v5 = `ATL::CAtlRECharTraitsW::GetAbbrevs'::`2'::s_szAbbrevs;
  if ( !`ATL::CAtlRECharTraitsW::GetAbbrevs'::`2'::s_szAbbrevs[0] )
    return -1;
  while ( **a2 != *v3 )
  {
    v3 = *++v5;
    if ( !*v5 )
      return -1;
  }
  v7 = v3 + 1;
  result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE(&v7, a3);
  if ( result >= 0 )
    ++*a2;
  else
    *this = 5;
  return result;
}
