/*
 * XREFs of ?Add@?$GitEventSource@UISettingChangedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QAEJPAUISettingChangedEventHandler@@PAUEventRegistrationToken@@@Z @ 0x101F7664
 * Callers:
 *     ?AddSettingChanged@CConnectedSearchShellService@@UAGJPAUISettingChangedEventHandler@@PAUEventRegistrationToken@@@Z @ 0x101F7820 (-AddSettingChanged@CConnectedSearchShellService@@UAGJPAUISettingChangedEventHandler@@PAUEventReg.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$CreateGitHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@@Details@Internal@Windows@@YGJPAUISettingChangedEventHandler@@PAPAU3@@Z @ 0x101F211F (--$CreateGitHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@@Details@Internal@Win.c)
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJPAU?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@PAXPAUEventRegistrationToken@@@Z @ 0x101F76FE (-AddInternal@-$EventSource@U-$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@S.c)
 */

int __stdcall Windows::Internal::GitEventSource<ISettingChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
        int a1,
        int a2)
{
  int v3; // esi
  struct IUnknown *v4; // [esp+8h] [ebp-4h] BYREF

  if ( !a1 )
    return -2147024809;
  v4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
  v3 = Windows::Internal::Details::CreateGitHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr>(a1, &v4);
  if ( v3 >= 0 )
  {
    if ( v4 )
      v3 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             v4,
             *(void **)(*(_DWORD *)a1 + 12),
             a2);
    else
      v3 = -2147024809;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
  return v3;
}
