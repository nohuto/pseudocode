/*
 * XREFs of ??1?$ComPtr@VGamingOverlayExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18024084C
 * Callers:
 *     _GamingOverlayExperienceManager::UpdateOverlayDisplayModeShared_::_1_::dtor$0 @ 0x1800F8F46 (_GamingOverlayExperienceManager--UpdateOverlayDisplayModeShared_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_GamingOverlayExperienceManager_GamingOverlayExperienceManager__::_1_::dtor$2 @ 0x1800F8F7B (_Microsoft--WRL--Details--MakeAndInitialize_GamingOverlayExperienceManager_GamingOv_ea_1800F8F7B.c)
 *     _GamingOverlayExperienceManager::StaticXboxLiveRegKeyWatcherThread_::_1_::dtor$0 @ 0x1800F9F8F (_GamingOverlayExperienceManager--StaticXboxLiveRegKeyWatcherThread_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::StaticNotifyBcastDvrOfGameModeChange_::_1_::dtor$0 @ 0x18024A855 (_GamingOverlayExperienceManager--StaticNotifyBcastDvrOfGameModeChange_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::StaticPerfDataCollectionThread_::_1_::dtor$0 @ 0x18024A927 (_GamingOverlayExperienceManager--StaticPerfDataCollectionThread_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::StaticWndProc_::_1_::dtor$0 @ 0x18024AA76 (_GamingOverlayExperienceManager--StaticWndProc_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180084E70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_180084E70.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<GamingOverlayExperienceManager>::~ComPtr<GamingOverlayExperienceManager>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
