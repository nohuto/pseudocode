/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69AA837F
 * Callers:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69AA82CC (-GetPropertyFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGJPBU_ITEMIDLIST_RELATIVE@@.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69AA83A1 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGJPBU_ITEMIDLIST_REL.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69AAA70F (-_IsValid@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIV.c)
 */

int __fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyStorage(int a1, _DWORD *a2)
{
  int IsValid; // eax
  int v4; // ecx

  IsValid = CItemIDFactory<PCSETTINGIDL,2226236028>::_IsValid(a1);
  if ( !IsValid )
    return 0;
  v4 = *(unsigned __int16 *)(IsValid + 10);
  if ( !(_WORD)v4 )
    return 0;
  *a2 = v4;
  return IsValid + 30;
}
