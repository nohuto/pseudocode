/*
 * XREFs of _SHGetItemFromDataObject@16 @ 0x699607A0
 * Callers:
 *     ?_InitDropTarget@CDefFolderMenu@@AAEJXZ @ 0x698DB986 (-_InitDropTarget@CDefFolderMenu@@AAEJXZ.c)
 *     ?Initialize@COpenWithMenu@@EAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69960730 (-Initialize@COpenWithMenu@@EAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 *     ??R_lambda_3035f795b95cfa430675bf59f7684a9b_@@QBEJPBXPAUAUDIT_CALLBACK_INFO@@@Z @ 0x699856D2 (--R_lambda_3035f795b95cfa430675bf59f7684a9b_@@QBEJPBXPAUAUDIT_CALLBACK_INFO@@@Z.c)
 *     ?DragEnter@CUsersLibrariesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69AEF060 (-DragEnter@CUsersLibrariesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?_ShouldAddFilesystemPages@@YG_NPAUIDataObject@@@Z @ 0x69B80C89 (-_ShouldAddFilesystemPages@@YG_NPAUIDataObject@@@Z.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AAEKK@Z @ 0x69C09AD8 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AAEKK@Z.c)
 *     ?_AllowSendTo@CSendToMenu@@AAEHPAUIDataObject@@@Z @ 0x69C6D59C (-_AllowSendTo@CSendToMenu@@AAEHPAUIDataObject@@@Z.c)
 *     ?Initialize@CIncludeInLibraryContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C99B80 (-Initialize@CIncludeInLibraryContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__.c)
 * Callees:
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699607FA (-DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall SHGetItemFromDataObject(
        IDataObject *pdtobj,
        DATAOBJ_GET_ITEM_FLAGS dwFlags,
        const IID *const riid,
        void **ppv)
{
  int IDList; // esi
  enum DATAOBJ_GET_ITEM_FLAGS v6; // [esp+0h] [ebp-14h]
  struct _ITEMIDLIST_ABSOLUTE **v7; // [esp+4h] [ebp-10h]
  LPCITEMIDLIST pidl; // [esp+Ch] [ebp-8h] BYREF

  *ppv = 0;
  IDList = DataObj_GetIDList((struct IDataObject *)&pidl, v6, v7);
  if ( IDList >= 0 )
  {
    IDList = SHCreateItemFromIDList(pidl, riid, ppv);
    CoTaskMemFree((LPVOID)pidl);
  }
  return IDList;
}
