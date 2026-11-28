/*
 * XREFs of _ILGetNext@4 @ 0x698EE3D0
 * Callers:
 *     ?BrowseSelectPidl@@YGHPAUBFSF@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69ABC000 (-BrowseSelectPidl@@YGHPAUBFSF@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@PBU_ITEMIDLIST_ABSOLUTE@@HHPAHPAPAU3@@Z @ 0x69B658C1 (-_AbsPidlToAbsWrap@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@PBU_ITEMIDLIST_ABSOLUTE@@HHPAHPAP.c)
 *     ?BindToObject@CDelegateFolderBaseNoUI@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69CBA4E0 (-BindToObject@CDelegateFolderBaseNoUI@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX.c)
 *     ?OpenPidlOrderStream@@YGPAUIStream@@PBU_ITEMIDLIST_ABSOLUTE@@0PBDK@Z @ 0x69CD3E42 (-OpenPidlOrderStream@@YGPAUIStream@@PBU_ITEMIDLIST_ABSOLUTE@@0PBDK@Z.c)
 * Callees:
 *     <none>
 */

LPITEMIDLIST __stdcall ILGetNext(LPCITEMIDLIST pidl)
{
  LPITEMIDLIST result; // eax
  int cb; // edx

  result = 0;
  if ( pidl )
  {
    cb = pidl->mkid.cb;
    if ( (_WORD)cb )
      return (LPITEMIDLIST)((char *)pidl + cb);
  }
  return result;
}
