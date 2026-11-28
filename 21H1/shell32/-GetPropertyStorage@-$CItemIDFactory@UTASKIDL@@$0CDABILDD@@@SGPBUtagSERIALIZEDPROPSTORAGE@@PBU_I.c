/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69B834AA
 * Callers:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B833F7 (-GetPropertyFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_t.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B834CC (-GetPropertyStorageFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBU_ITEMIDLIST_RELATIVE.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B84A9C (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

int __fastcall CItemIDFactory<TASKIDL,587303731>::GetPropertyStorage(int a1, _DWORD *a2)
{
  int IsValid; // eax
  int v4; // ecx

  IsValid = CItemIDFactory<TASKIDL,587303731>::_IsValid(a1);
  if ( !IsValid )
    return 0;
  v4 = *(unsigned __int16 *)(IsValid + 10);
  if ( !(_WORD)v4 )
    return 0;
  *a2 = v4;
  return IsValid + 50;
}
