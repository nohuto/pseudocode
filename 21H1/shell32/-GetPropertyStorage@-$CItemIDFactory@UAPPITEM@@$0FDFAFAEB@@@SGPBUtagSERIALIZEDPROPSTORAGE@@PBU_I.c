/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69C38F41
 * Callers:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C38E57 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_t.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall CItemIDFactory<APPITEM,1397772353>::GetPropertyStorage(unsigned __int16 *a1, _DWORD *a2)
{
  unsigned __int16 *v2; // esi
  unsigned int v3; // eax
  int v5; // eax

  v2 = a1;
  if ( a1 && (v3 = *a1, (unsigned __int16)v3 >= 0x16u) )
  {
    if ( *(_DWORD *)(a1 + 3) != 1397772353 || v3 < (unsigned int)a1[5] + 22 )
      return 0;
  }
  else
  {
    v2 = 0;
  }
  if ( !v2 )
    return 0;
  v5 = v2[5];
  if ( !(_WORD)v5 )
    return 0;
  *a2 = v5;
  return v2 + 11;
}
