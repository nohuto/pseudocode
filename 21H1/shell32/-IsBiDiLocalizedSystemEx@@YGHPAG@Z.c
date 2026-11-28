/*
 * XREFs of ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x6996441C
 * Callers:
 *     ?CreateImageList@@YGJABU_GUID@@HH_NHHH0PAPAX@Z @ 0x698CC7A0 (-CreateImageList@@YGJABU_GUID@@HH_NHHH0PAPAX@Z.c)
 *     ?FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x69912738 (-FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     _SHCreateDesktop@4 @ 0x69953E20 (_SHCreateDesktop@4.c)
 *     _IconCacheSave@0 @ 0x69978820 (_IconCacheSave@0.c)
 *     _lambda_fde8ffc6b50233d5368417d864b80e74_::operator() @ 0x699A28A9 (_lambda_fde8ffc6b50233d5368417d864b80e74_--operator().c)
 *     ?Stub_CreateStubWindow@@YGPAUHWND__@@UtagPOINT@@PAU1@@Z @ 0x69A35EEA (-Stub_CreateStubWindow@@YGPAUHWND__@@UtagPOINT@@PAU1@@Z.c)
 *     ?SHCreateInfotipControl@@YGJPAUHWND__@@PAPAU1@@Z @ 0x69A60379 (-SHCreateInfotipControl@@YGJPAUHWND__@@PAPAU1@@Z.c)
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AAEXPAUtagRECT@@0@Z @ 0x69A913ED (-_RepositionRectIfRTL@CDragDropHelper@@AAEXPAUtagRECT@@0@Z.c)
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AAEXPAUtagRECT@@0_N000@Z @ 0x69A91469 (-_RepositionRectIfRTL@CDragDropHelper@@AAEXPAUtagRECT@@0_N000@Z.c)
 *     _DllInstall@8 @ 0x69A95100 (_DllInstall@8.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AAEJPBG@Z @ 0x69ACD06A (-_ExecutePathWithSite@CAutoPlayDirect@@AAEJPBG@Z.c)
 *     ?_CreatePreviewerWindow@CRTFPreviewHandler@@AAEJXZ @ 0x69B2E2B1 (-_CreatePreviewerWindow@CRTFPreviewHandler@@AAEJXZ.c)
 *     ??0CControlPanelNavModuleInner@@QAE@XZ @ 0x69B34FBA (--0CControlPanelNavModuleInner@@QAE@XZ.c)
 *     ?Show@CViewSlider@@QAEXPAUIFolderView2@@PBUtagRECT@@PAUHWND__@@@Z @ 0x69BAD988 (-Show@CViewSlider@@QAEXPAUIFolderView2@@PBUtagRECT@@PAUHWND__@@@Z.c)
 *     ?SHTrackContextMenu@@YGJPAUIContextMenu@@PAUHWND__@@IHHPAUtagTPMPARAMS@@I@Z @ 0x69BB5406 (-SHTrackContextMenu@@YGJPAUIContextMenu@@PAUHWND__@@IHHPAUtagTPMPARAMS@@I@Z.c)
 *     ?ShowFolderMenu@@YGJPAUIShellFolder@@PAUIUnknown@@PBUtagRECT@@IH@Z @ 0x69BB5657 (-ShowFolderMenu@@YGJPAUIShellFolder@@PAUIUnknown@@PBUtagRECT@@IH@Z.c)
 *     ?_CreateWindowForContextMenu@@YGPAUHWND__@@PAUIContextMenu@@@Z @ 0x69BB5E25 (-_CreateWindowForContextMenu@@YGPAUHWND__@@PAUIContextMenu@@@Z.c)
 *     ?_DoPopupMenu@CInfoBar@@AAEJXZ @ 0x69BF2C9A (-_DoPopupMenu@CInfoBar@@AAEJXZ.c)
 *     ?CreateGlobalFolderOptionsStubWindow@@YGPAUHWND__@@XZ @ 0x69C6BA02 (-CreateGlobalFolderOptionsStubWindow@@YGPAUHWND__@@XZ.c)
 *     ?_CreateDeskBarWindow@CBaseBar@@AAEXXZ @ 0x69CDC3B4 (-_CreateDeskBarWindow@CBaseBar@@AAEXXZ.c)
 * Callees:
 *     ?IsBiDiLocale@@YGHK@Z @ 0x69964465 (-IsBiDiLocale@@YGHK@Z.c)
 */

BOOL __usercall IsBiDiLocalizedSystemEx@<eax>(unsigned int a1@<esi>)
{
  int v1; // ecx
  int v3; // esi

  v1 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
  if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
  {
    v3 = 0;
    `IsBiDiLocalizedSystemEx'::`2'::s_langID = GetUserDefaultUILanguage();
    if ( `IsBiDiLocalizedSystemEx'::`2'::s_langID )
      v3 = IsBiDiLocale(a1);
    _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v3 != 0);
    v1 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
  }
  return v1 == 1;
}
