/*
 * XREFs of ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18000A2C4
 * Callers:
 *     SHELL32_GetThumbnailAdornerFromFactory2 @ 0x18000A2B0 (SHELL32_GetThumbnailAdornerFromFactory2.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x18030E6D0 (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18000A34C (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 *     SHCreateItemWithParent @ 0x18007C610 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetThumbnailAdornerFromFactory(
        IShellFolder *psfParent,
        LPCITEMIDLIST pidl,
        bool a3,
        struct IImageListImageDecorator **a4)
{
  HRESULT ThumbnailAdornerFromFactory; // ebx
  struct IShellItem2 *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  ppvItem = 0LL;
  ThumbnailAdornerFromFactory = SHCreateItemWithParent(
                                  0LL,
                                  psfParent,
                                  pidl,
                                  &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                  (void **)&ppvItem);
  if ( ThumbnailAdornerFromFactory >= 0 )
    ThumbnailAdornerFromFactory = GetThumbnailAdornerFromFactory(ppvItem, a3, a4);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvItem);
  return (unsigned int)ThumbnailAdornerFromFactory;
}
