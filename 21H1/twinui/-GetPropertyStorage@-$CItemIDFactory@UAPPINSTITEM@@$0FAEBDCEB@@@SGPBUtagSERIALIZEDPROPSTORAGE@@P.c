/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x103044F3
 * Callers:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x10304454 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBU_ITEMIDLIST_RELATIVE@@A.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x10304515 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBU_ITEMIDLIST_RELA.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x10305A03 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE.c)
 */

int __fastcall CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyStorage(int a1, _DWORD *a2)
{
  int IsValid; // eax
  int v4; // ecx

  IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a1);
  if ( !IsValid )
    return 0;
  v4 = *(unsigned __int16 *)(IsValid + 10);
  if ( !(_WORD)v4 )
    return 0;
  *a2 = v4;
  return IsValid + 22;
}
