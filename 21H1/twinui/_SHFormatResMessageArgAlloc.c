/*
 * XREFs of _SHFormatResMessageArgAlloc @ 0x103D7367
 * Callers:
 *     ?ToastPromptForChkDsk@CAutoPlayUI@@UAGJPBGPAH1@Z @ 0x101C9EF0 (-ToastPromptForChkDsk@CAutoPlayUI@@UAGJPBGPAH1@Z.c)
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IAEJPAUIAutoplayHandler@@@Z @ 0x101CA834 (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IAEJPAUIAutoplayHandler@@@Z.c)
 *     ?GetContentTypeString@CAutoPlayHandlerChooser@@IAEJKPAPAG@Z @ 0x101CB106 (-GetContentTypeString@CAutoPlayHandlerChooser@@IAEJKPAPAG@Z.c)
 *     ?OnDownloadError@CAutoPlayHandlerChooser@@QAEXH@Z @ 0x101CB7AA (-OnDownloadError@CAutoPlayHandlerChooser@@QAEXH@Z.c)
 *     ?OnListenedEvent@CAutoPlayHandlerChooser@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x101CB890 (-OnListenedEvent@CAutoPlayHandlerChooser@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?SetDetailTextContentType@CAutoPlayHandlerChooser@@MAEJPBG@Z @ 0x101CBF30 (-SetDetailTextContentType@CAutoPlayHandlerChooser@@MAEJPBG@Z.c)
 *     ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MAEXHKH@Z @ 0x101CC0D0 (-ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MAEXHKH@Z.c)
 *     ?ShowSearching@CAutoPlayHandlerChooser@@MAEXH@Z @ 0x101CC290 (-ShowSearching@CAutoPlayHandlerChooser@@MAEXH@Z.c)
 *     ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IAEXXZ @ 0x101CCA43 (-TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IAEXXZ.c)
 *     ?InitDirectAutoPlay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBGPAUHWND__@@@Z @ 0x101CF040 (-InitDirectAutoPlay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBGPAUHWND__@@@Z.c)
 *     ?InitNoContentAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@ABU_GUID@@PBGKH222@Z @ 0x101CF230 (-InitNoContentAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@ABU_GUID@@PBGKH222@Z.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@Z @ 0x101CF4F0 (-InitVolumeAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@.c)
 *     ?_PopulateUIForDeviceStage@CAutoplayDialog@@AAEJPAUIAutoplayDeviceHandler@@@Z @ 0x101D296F (-_PopulateUIForDeviceStage@CAutoplayDialog@@AAEJPAUIAutoplayDeviceHandler@@@Z.c)
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AAEJPAUIAutoplayContentHandler@@H@Z @ 0x101D2B9F (-_PopulateUIFromContentHandler@CAutoplayDialog@@AAEJPAUIAutoplayContentHandler@@H@Z.c)
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AAEJPAUIAutoplayHandlerList@@@Z @ 0x101D2E47 (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AAEJPAUIAutoplayHandlerList@@@Z.c)
 *     ?GetUIName@CStoreHandler@@UAGJPAPAG@Z @ 0x10285290 (-GetUIName@CStoreHandler@@UAGJPAPAG@Z.c)
 *     ?SetTileDescriptionText@CImmersiveOpenWithUI@@AAEJHPAVElement@DirectUI@@_N@Z @ 0x102875BC (-SetTileDescriptionText@CImmersiveOpenWithUI@@AAEJHPAVElement@DirectUI@@_N@Z.c)
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AAEJPAPAG@Z @ 0x10289D39 (-_GetCheckBoxText@CImmersiveOpenWithUI@@AAEJPAPAG@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AAEJPAPAG@Z @ 0x10289DAC (-_GetHeadText@CImmersiveOpenWithUI@@AAEJPAPAG@Z.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AAEX_N@Z @ 0x1028B390 (-_SetLayout@CImmersiveOpenWithUI@@AAEX_N@Z.c)
 *     ?_GetContentionCancelTileText@CLockScreenApplicationFlyout@@AAEJPAPAG@Z @ 0x102B1499 (-_GetContentionCancelTileText@CLockScreenApplicationFlyout@@AAEJPAPAG@Z.c)
 *     ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z @ 0x102B1A53 (-_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _SHFormatResMessageArgAllocVA@16 @ 0x103D7380 (_SHFormatResMessageArgAllocVA@16.c)
 */

int __cdecl SHFormatResMessageArgAlloc(int a1, int a2, LPWSTR lpBuffer, int a4)
{
  return SHFormatResMessageArgAllocVA(a1, lpBuffer, (int)&a4);
}
