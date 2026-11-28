/*
 * XREFs of _SHGetStockIconInfo@12 @ 0x6995F4B0
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UAGJXZ @ 0x698AEE90 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UAGJXZ.c)
 *     ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PAPAUIImageListImageDecorator@@@Z @ 0x698C5BFF (-_BuildAttributeAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PAPAUIImageListImageDecora.c)
 *     ?_GetIconLocationW@CExtractIcon@@UAEJIPAGIPAHPAI@Z @ 0x6995F3D0 (-_GetIconLocationW@CExtractIcon@@UAEJIPAGIPAHPAI@Z.c)
 *     _GetStockIconIndexAndSystemIL@20 @ 0x69A64FF8 (_GetStockIconIndexAndSystemIL@20.c)
 *     ?GetStockIcon@@YGJW4SHSTOCKICONID@@IPAPAUHICON__@@@Z @ 0x69AA0CBE (-GetStockIcon@@YGJW4SHSTOCKICONID@@IPAPAUHICON__@@@Z.c)
 *     ?GetIcon@CAutoplayContentHandler@@UAGJHPAPAUHICON__@@@Z @ 0x69B4EC20 (-GetIcon@CAutoplayContentHandler@@UAGJHPAPAUHICON__@@@Z.c)
 *     ?GetIconLocation@CPropertyThumbnailHandler@@UAGJIPAGIPAHPAI@Z @ 0x69BE1CA0 (-GetIconLocation@CPropertyThumbnailHandler@@UAGJIPAGIPAHPAI@Z.c)
 *     ?_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AAEXXZ @ 0x69C26C42 (-_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AAEXXZ.c)
 *     ?RenderIcon@@YGJW4SHSTOCKICONID@@PBGPAUHDC__@@UtagSIZE@@@Z @ 0x69CB0CFB (-RenderIcon@@YGJW4SHSTOCKICONID@@PBGPAUHDC__@@UtagSIZE@@@Z.c)
 *     ?SetDefaultIcon@CExtractConstIcon@@UAGJPBGH@Z @ 0x69CB1860 (-SetDefaultIcon@CExtractConstIcon@@UAGJPBGH@Z.c)
 *     s_OnDrawItem @ 0x69D04C15 (s_OnDrawItem.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?Init@CGetFileOrIconInfo@@QAEJI@Z @ 0x698CCBF4 (-Init@CGetFileOrIconInfo@@QAEJI@Z.c)
 *     ?GetIcon@CGetFileOrIconInfo@@QAEJIPAHPAPAUHICON__@@@Z @ 0x698F78DF (-GetIcon@CGetFileOrIconInfo@@QAEJIPAHPAPAUHICON__@@@Z.c)
 *     ?GetShellIconLocation@@YGJW4SHSTOCKICONID@@PAU_SHSTOCKICONINFO@@@Z @ 0x6991F9EC (-GetShellIconLocation@@YGJW4SHSTOCKICONID@@PAU_SHSTOCKICONINFO@@@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __stdcall SHGetStockIconInfo(SHSTOCKICONID siid, UINT uFlags, SHSTOCKICONINFO *psii)
{
  HRESULT ShellIconLocation; // edi
  int CachedImageIndexW; // [esp+10h] [ebp-20h] BYREF
  void *ppvObj[7]; // [esp+14h] [ebp-1Ch] BYREF

  if ( !psii )
    return -2147024809;
  if ( psii->cbSize != 536 )
    return -2147024809;
  psii->iSysImageIndex = -1;
  psii->iIcon = -1;
  psii->hIcon = 0;
  psii->szPath[0] = 0;
  if ( (uFlags & 0xFFFE3EFA) != 0 )
    return -2147024809;
  ShellIconLocation = GetShellIconLocation((int)psii, siid, (const WCHAR *)uFlags);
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
    ppvObj[6] = 0;
    SafeRelease<IBrowserProgressSessionProvider>((int *)ppvObj);
  }
  return ShellIconLocation;
}
