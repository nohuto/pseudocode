/*
 * XREFs of ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18000A988
 * Callers:
 *     ?_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x1800063A8 (-_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     ?IsLinkToFolder@@YAHPEAUIShellItem@@PEAPEAU1@@Z @ 0x180007CDC (-IsLinkToFolder@@YAHPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x18000A0D0 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z @ 0x18010F0E4 (-_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18027D774 (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x1802AAAA8 (-_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMI.c)
 *     ?_AllowDropItem@@YA_NPEAUIShellItem@@@Z @ 0x1803173BC (-_AllowDropItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180464704 (-GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_IsWebfolders@@YAHPEAUIShellItem@@@Z @ 0x18049D19C (-_IsWebfolders@@YAHPEAUIShellItem@@@Z.c)
 *     ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18051D850 (-DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetTargetItem(struct IShellItem *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v5; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         &v8);
  if ( v5 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v8 + 32LL))(v8, &pidl) >= 0 && pidl )
    {
      v5 = SHCreateItemFromIDList(pidl, a2, a3);
      CoTaskMemFree((LPVOID)pidl);
    }
    else
    {
      v5 = -2147467259;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
