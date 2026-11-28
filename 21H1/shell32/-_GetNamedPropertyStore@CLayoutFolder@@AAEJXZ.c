/*
 * XREFs of ?_GetNamedPropertyStore@CLayoutFolder@@AAEJXZ @ 0x69B15E38
 * Callers:
 *     ?GetInputParams@CLayoutFolder@@UAGJABU_GUID@@PAPAX@Z @ 0x69B13E00 (-GetInputParams@CLayoutFolder@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?GetParamCount@CLayoutFolder@@UAGJPAK@Z @ 0x69B13F80 (-GetParamCount@CLayoutFolder@@UAGJPAK@Z.c)
 *     ?GetParamNameAt@CLayoutFolder@@UAGJKPAPAG@Z @ 0x69B13FD0 (-GetParamNameAt@CLayoutFolder@@UAGJKPAPAG@Z.c)
 *     ?GetParamValue@CLayoutFolder@@UAGJPBGPAPAG@Z @ 0x69B14040 (-GetParamValue@CLayoutFolder@@UAGJPBGPAPAG@Z.c)
 * Callees:
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B14258 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SGJPBU_ITEMIDLIST_RELATIVE@.c)
 */

HRESULT __thiscall CLayoutFolder::_GetNamedPropertyStore(LPCITEMIDLIST *this)
{
  HRESULT result; // eax
  _DWORD *v2; // esi
  LPITEMIDLIST ID; // eax

  result = 0;
  v2 = this + 690;
  if ( !this[690] )
  {
    ID = ILFindLastID(this[13]);
    if ( ID )
      return CItemIDFactory<NSITEM,3203132928>::GetPropertyStorageFromIDList((int)ID, (int)v2, v2);
    else
      return -2147467259;
  }
  return result;
}
