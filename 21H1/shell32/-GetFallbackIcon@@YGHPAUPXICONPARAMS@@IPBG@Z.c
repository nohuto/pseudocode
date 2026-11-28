/*
 * XREFs of ?GetFallbackIcon@@YGHPAUPXICONPARAMS@@IPBG@Z @ 0x6997B430
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YGJPAUPXICONPARAMS@@PAH@Z @ 0x6995EDCF (-_GetILIndexGivenPXIcon@@YGJPAUPXICONPARAMS@@PAH@Z.c)
 * Callees:
 *     ?OnExtList@@YGHPBG0@Z @ 0x699044F5 (-OnExtList@@YGHPBG0@Z.c)
 *     ?Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z @ 0x6991E221 (-Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     ?GetStockApplicationIconWithStamp@@YGHI@Z @ 0x69A73444 (-GetStockApplicationIconWithStamp@@YGHI@Z.c)
 */

int __userpurge GetFallbackIcon@<eax>(
        __int16 a1@<dx>,
        int a2@<ecx>,
        const WCHAR *pszPath,
        unsigned int a4,
        const unsigned __int16 *a5)
{
  const ITEMIDLIST *v6; // edx
  IShellFolder *v7; // ecx
  int StockApplicationIconWithStamp; // esi
  const WCHAR *ExtensionW; // eax
  unsigned int v11; // [esp+0h] [ebp-18h]
  unsigned int v12; // [esp+0h] [ebp-18h]
  unsigned int *v13; // [esp+4h] [ebp-14h]
  struct IShellFolder v14; // [esp+10h] [ebp-8h] BYREF
  int v15; // [esp+14h] [ebp-4h]

  v15 = a2;
  v6 = *(const ITEMIDLIST **)(a2 + 32);
  v7 = *(IShellFolder **)(a2 + 28);
  StockApplicationIconWithStamp = -1;
  v14.lpVtbl = 0;
  _GetAttributesFromFolderAndIDList(v6, v7, &v14, (IShellFolder *)0x24002000, (struct IBindCtx *)&v14, v11, v13);
  if ( (a1 & 1) != 0 )
    return Shell_GetStockImageIndex();
  if ( (a1 & 2) != 0 && (ExtensionW = PathFindExtensionW(pszPath), OnExtList(L".cmd", ExtensionW)) )
  {
    if ( (*(_DWORD *)(v15 + 20) & 0x8000) != 0 )
      goto LABEL_8;
    if ( (a1 & 0x200) == 0 )
    {
      if ( ((int)v14.lpVtbl & 0x2000) != 0 )
      {
        EdpGetIsManaged();
      }
      else if ( ((unsigned int)v14.lpVtbl & 0x4000000) == 0 )
      {
        goto LABEL_8;
      }
    }
    StockApplicationIconWithStamp = GetStockApplicationIconWithStamp(v12);
  }
  else if ( ((unsigned int)v14.lpVtbl & 0x20000000) != 0 )
  {
    return Shell_GetStockImageIndex();
  }
LABEL_8:
  if ( StockApplicationIconWithStamp == -1 )
    return Shell_GetStockImageIndex();
  return StockApplicationIconWithStamp;
}
