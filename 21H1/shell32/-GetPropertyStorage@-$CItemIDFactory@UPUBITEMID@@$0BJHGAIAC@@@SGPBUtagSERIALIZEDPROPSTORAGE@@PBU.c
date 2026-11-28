/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69B497F0
 * Callers:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B4979F (-GetPropertyFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B49812 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SGJPBU_ITEMIDLIST_RELATI.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B4C15D (-_IsValid@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@.c)
 */

int __fastcall CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorage(int a1, _DWORD *a2)
{
  int IsValid; // eax
  int v4; // ecx

  IsValid = CItemIDFactory<PUBITEMID,427165698>::_IsValid();
  if ( !IsValid )
    return 0;
  v4 = *(unsigned __int16 *)(IsValid + 10);
  if ( !(_WORD)v4 )
    return 0;
  *a2 = v4;
  return IsValid + 18;
}
