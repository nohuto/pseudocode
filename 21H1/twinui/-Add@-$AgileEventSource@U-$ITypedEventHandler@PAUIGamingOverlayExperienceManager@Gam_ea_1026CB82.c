/*
 * XREFs of ?Add@?$AgileEventSource@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAU?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x1026CB82
 * Callers:
 *     ?add_TargetWindowMoved@GamingOverlayExperienceManager@@UAGJPAU?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10276A40 (-add_TargetWindowMoved@GamingOverlayExperienceManager@@UAGJPAU-$ITypedEventHandler@PAUIGamingOve.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJPAU?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@PAXPAUEventRegistrationToken@@@Z @ 0x101F76FE (-AddInternal@-$EventSource@U-$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@S.c)
 *     ??$CreateAgileHelper@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@@Details@WRL@Microsoft@@YGJPAU?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@PAPAU345@@Z @ 0x10268836 (--$CreateAgileHelper@U-$ITypedEventHandler@PAUIGamingOverlayExperienceManager@Gaming_ea_10268836.c)
 */

int __thiscall Microsoft::WRL::AgileEventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
        RTL_SRWLOCK *this,
        IUnknown *a2,
        _DWORD *a3)
{
  HRESULT v5; // esi
  struct IUnknown *v6; // [esp+8h] [ebp-4h] BYREF

  if ( !a2 )
    return -2147024809;
  v6 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  v5 = Microsoft::WRL::Details::CreateAgileHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>>(
         a2,
         (int **)&v6);
  if ( v5 >= 0 )
  {
    if ( v6 )
      v5 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             this,
             v6,
             a2->__vftable[1].QueryInterface,
             a3);
    else
      v5 = -2147024809;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  return v5;
}
