/*
 * XREFs of ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EBF3
 * Callers:
 *     ?Parse@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAE?AW4REParseError@2@PBGH@Z @ 0x1014E100 (-Parse@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAE-AW4REParseError@2@PBGH@Z.c)
 *     ?ParseArg@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E3BB (-ParseArg@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?ParseGroup@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EA0F (-ParseGroup@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EBF3 (-ParseRE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 * Callees:
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E255 (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EBF3 (-ParseRE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 */

int __thiscall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseRE(_DWORD *this, wchar_t **a2, bool *a3)
{
  int result; // eax
  int v4; // esi
  bool v5; // al
  char v7; // [esp+13h] [ebp-1h] BYREF

  if ( !**a2 )
    return -1;
  result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseAltE(this, a2, a3);
  v4 = result;
  if ( result < 0 )
    return result;
  v7 = 1;
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseRE(a2, &v7);
  if ( *this )
    return -1;
  v5 = *a3 && v7;
  *a3 = v5;
  return v4;
}
