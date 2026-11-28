/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69CBAA04
 * Callers:
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69CBAA47 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SGJPBU_ITEMIDLIST.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall CItemIDFactory<DELEGATEBASEITEM,597942229>::GetPropertyStorage(
        unsigned __int16 *a1,
        _DWORD *a2)
{
  unsigned __int16 *v2; // esi
  unsigned int v3; // eax
  int v5; // eax

  v2 = a1;
  if ( a1 && (v3 = *a1, (unsigned __int16)v3 >= 0x12u) )
  {
    if ( *(_DWORD *)(a1 + 3) != 597942229 || v3 < (unsigned int)a1[5] + 18 )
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
  return v2 + 9;
}
