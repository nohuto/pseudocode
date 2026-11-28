/*
 * XREFs of ?Add@?$GitEventSourceSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QAEJPAUIDevicesCharmProjectionManagerEventHandlerAdapter@@PAUEventRegistrationToken@@@Z @ 0x10371002
 * Callers:
 *     ?RegisterForProjectionManagerEvents@DevicesCharmProjectionManager@@UAGJPAUIDevicesCharmProjectionManagerEventHandler@@PAUEventRegistrationToken@@@Z @ 0x10371E60 (-RegisterForProjectionManagerEvents@DevicesCharmProjectionManager@@UAGJPAUIDevicesCharmProjectio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJPAU?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@PAXPAUEventRegistrationToken@@@Z @ 0x101F76FE (-AddInternal@-$EventSource@U-$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@S.c)
 *     ??$CreateGitHelper@UIDevicesCharmProjectionManagerEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@Internal@Windows@@@Details@Internal@Windows@@YGJPAUIDevicesCharmProjectionManagerEventHandlerAdapter@@PAPAU3@@Z @ 0x1037064C (--$CreateGitHelper@UIDevicesCharmProjectionManagerEventHandlerAdapter@@V-$GitPtrSupportsAgile@UI.c)
 */

HRESULT __thiscall Windows::Internal::GitEventSourceSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
        RTL_SRWLOCK *this,
        IUnknown *pUnk,
        _DWORD *a3)
{
  HRESULT v5; // esi
  struct IUnknown *v6; // [esp+8h] [ebp-4h] BYREF

  if ( !pUnk )
    return -2147024809;
  v6 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  v5 = Windows::Internal::Details::CreateGitHelper<IDevicesCharmProjectionManagerEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter>>(
         pUnk,
         &v6);
  if ( v5 >= 0 )
  {
    if ( v6 )
      v5 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             this,
             v6,
             pUnk->__vftable[1].QueryInterface,
             a3);
    else
      v5 = -2147024809;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  return v5;
}
