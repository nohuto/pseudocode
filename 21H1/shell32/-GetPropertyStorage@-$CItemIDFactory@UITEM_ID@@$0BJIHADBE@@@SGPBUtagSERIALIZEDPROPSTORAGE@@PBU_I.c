/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69C6253E
 * Callers:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C624ED (-GetPropertyFromIDList@-$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_t.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69C62560 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SGJPBU_ITEMIDLIST_RELATIVE.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69C63899 (-_IsValid@-$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

int __fastcall CItemIDFactory<ITEM_ID,428278548>::GetPropertyStorage(int a1, _DWORD *a2)
{
  int IsValid; // eax
  int v4; // ecx

  IsValid = CItemIDFactory<ITEM_ID,428278548>::_IsValid(a1);
  if ( !IsValid )
    return 0;
  v4 = *(unsigned __int16 *)(IsValid + 10);
  if ( !(_WORD)v4 )
    return 0;
  *a2 = v4;
  return IsValid + 18;
}
