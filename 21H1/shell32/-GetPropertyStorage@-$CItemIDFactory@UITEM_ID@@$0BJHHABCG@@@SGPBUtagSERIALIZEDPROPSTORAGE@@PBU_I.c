/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69B69230
 * Callers:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B69190 (-GetPropertyFromIDList@-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_t.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGJPBU_ITEMIDLIST_RELATIVE@@PBGPAUtagPROPVARIANT@@@Z @ 0x69B691E1 (-GetPropertyFromIDList@-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGJPBU_ITEMIDLIST_RELATIVE@@PBGPA.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B69252 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGJPBU_ITEMIDLIST_RELATIVE.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B6AA9F (-_IsValid@-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

int __fastcall CItemIDFactory<ITEM_ID,427229478>::GetPropertyStorage(int a1, _DWORD *a2)
{
  int IsValid; // eax
  int v4; // ecx

  IsValid = CItemIDFactory<ITEM_ID,427229478>::_IsValid(a1);
  if ( !IsValid )
    return 0;
  v4 = *(unsigned __int16 *)(IsValid + 10);
  if ( !(_WORD)v4 )
    return 0;
  *a2 = v4;
  return IsValid + 18;
}
