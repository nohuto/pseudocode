/*
 * XREFs of ?SHGetTargetItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x698C5CF2
 * Callers:
 *     ?_GetLinkTargetFromFirstItem@@YGJPAUIShellItemArray@@PAPAUIShellItem@@@Z @ 0x698B3D09 (-_GetLinkTargetFromFirstItem@@YGJPAUIShellItemArray@@PAPAUIShellItem@@@Z.c)
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UAGJPAUIShellItem2@@HPAPAUIImageListImageDecorator@@@Z @ 0x698C5940 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UAGJPAUIShellItem2@@HPAPAUIImageListImageDecorato.c)
 *     ?_AreItemsEquivalent@CProperTreeHost@@AAE_NPAUIShellItem@@0H@Z @ 0x698D9E1D (-_AreItemsEquivalent@CProperTreeHost@@AAE_NPAUIShellItem@@0H@Z.c)
 *     ?_DoesMatchFilter@CBrowseForFolder@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@H@Z @ 0x69A0D4B4 (-_DoesMatchFilter@CBrowseForFolder@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHI.c)
 *     ?_IsWebfolders@@YGHPAUIShellItem@@@Z @ 0x69A0EFBC (-_IsWebfolders@@YGHPAUIShellItem@@@Z.c)
 *     ?ConvertItemToUNCPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69A97B5B (-ConvertItemToUNCPath@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?IsLinkToFolder@@YGHPAUIShellItem@@PAPAU1@@Z @ 0x69A9A903 (-IsLinkToFolder@@YGHPAUIShellItem@@PAPAU1@@Z.c)
 *     ?_AllowDropItem@@YG_NPAUIShellItem@@@Z @ 0x69B1233C (-_AllowDropItem@@YG_NPAUIShellItem@@@Z.c)
 *     ?GetTargetFileSystemPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69C142CE (-GetTargetFileSystemPath@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?DragEnter@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69CA3420 (-DragEnter@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge SHGetTargetItem@<eax>(
        const IID *a1@<edx>,
        int a2@<ecx>,
        struct IShellItem *ppv,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v5; // edi
  void *v8; // [esp+10h] [ebp-Ch] BYREF
  LPCITEMIDLIST pidl; // [esp+14h] [ebp-8h] BYREF

  ppv->lpVtbl = 0;
  v5 = (*(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         0,
         &BHID_SFUIObject,
         &_GUID_000214f9_0000_0000_c000_000000000046,
         &v8);
  if ( v5 >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST *))(*(_DWORD *)v8 + 16))(
           *(_DWORD *)(*(_DWORD *)v8 + 16),
           v8,
           &pidl) >= 0
      && pidl )
    {
      v5 = SHCreateItemFromIDList(pidl, a1, (void **)&ppv->lpVtbl);
      CoTaskMemFree((LPVOID)pidl);
    }
    else
    {
      v5 = -2147467259;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v5;
}
