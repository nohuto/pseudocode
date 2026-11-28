/*
 * XREFs of SHGetStockIconInfo @ 0x1800E12F0
 * Callers:
 *     ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z @ 0x18000A870 (-_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDe.c)
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x1800E0FA0 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180106820 (-_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     GetStockIconIndexAndSystemIL @ 0x18023B31C (GetStockIconIndexAndSystemIL.c)
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x180288FD0 (-GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z.c)
 *     ?GetIcon@CAutoplayContentHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x180369210 (-GetIcon@CAutoplayContentHandler@@UEAAJHPEAPEAUHICON__@@@Z.c)
 *     ?GetIconLocation@CPropertyThumbnailHandler@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180420080 (-GetIconLocation@CPropertyThumbnailHandler@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x18049C480 (-_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x18052DE6C (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 *     ?SetDefaultIcon@CExtractConstIcon@@UEAAJPEBGH@Z @ 0x18052E720 (-SetDefaultIcon@CExtractConstIcon@@UEAAJPEBGH@Z.c)
 *     s_OnDrawItem @ 0x18059962C (s_OnDrawItem.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x180063B60 (Shell_GetCachedImageIndexW.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x180063F90 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     ?GetIcon@CGetFileOrIconInfo@@QEAAJIPEAHPEAPEAUHICON__@@@Z @ 0x1800E13EC (-GetIcon@CGetFileOrIconInfo@@QEAAJIPEAHPEAPEAUHICON__@@@Z.c)
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x1800E1470 (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHGetStockIconInfo(SHSTOCKICONID siid, UINT uFlags, SHSTOCKICONINFO *psii)
{
  HRESULT ShellIconLocation; // edi
  int CachedImageIndexW; // [rsp+20h] [rbp-48h] BYREF
  void *ppvObj[2]; // [rsp+28h] [rbp-40h] BYREF

  if ( !psii )
    return -2147024809;
  if ( psii->cbSize != 544 )
    return -2147024809;
  psii->hIcon = 0LL;
  psii->iSysImageIndex = -1;
  psii->iIcon = -1;
  psii->szPath[0] = 0;
  if ( (uFlags & 0xFFFE3EFA) != 0 )
    return -2147024809;
  ShellIconLocation = GetShellIconLocation(siid, psii);
  if ( ShellIconLocation >= 0 && (uFlags & 0x4100) != 0 )
  {
    ShellIconLocation = CGetFileOrIconInfo::Init(ppvObj, uFlags);
    if ( ShellIconLocation >= 0 )
    {
      ShellIconLocation = -2147467259;
      CachedImageIndexW = Shell_GetCachedImageIndexW(psii->szPath, psii->iIcon, 0);
      if ( CachedImageIndexW >= 0 )
      {
        ShellIconLocation = CGetFileOrIconInfo::GetIcon(
                              (CGetFileOrIconInfo *)ppvObj,
                              uFlags,
                              &CachedImageIndexW,
                              &psii->hIcon);
        if ( (uFlags & 0x4000) != 0 )
          psii->iSysImageIndex = CachedImageIndexW;
      }
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)ppvObj);
  }
  return ShellIconLocation;
}
