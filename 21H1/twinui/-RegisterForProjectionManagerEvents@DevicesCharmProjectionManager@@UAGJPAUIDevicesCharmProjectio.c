/*
 * XREFs of ?RegisterForProjectionManagerEvents@DevicesCharmProjectionManager@@UAGJPAUIDevicesCharmProjectionManagerEventHandler@@PAUEventRegistrationToken@@@Z @ 0x10371E60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VDevicesCharmProjectionManagerEventHandlerAdapter@@UIDevicesCharmProjectionManagerEventHandlerAdapter@@AAPAUIDevicesCharmProjectionManagerEventHandler@@@Details@WRL@Microsoft@@YGJPAPAUIDevicesCharmProjectionManagerEventHandlerAdapter@@AAPAUIDevicesCharmProjectionManagerEventHandler@@@Z @ 0x103709CB (--$MakeAndInitialize@VDevicesCharmProjectionManagerEventHandlerAdapter@@UIDevicesCharmProjection.c)
 *     ?Add@?$GitEventSourceSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QAEJPAUIDevicesCharmProjectionManagerEventHandlerAdapter@@PAUEventRegistrationToken@@@Z @ 0x10371002 (-Add@-$GitEventSourceSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$Invoke.c)
 */

int __stdcall DevicesCharmProjectionManager::RegisterForProjectionManagerEvents(
        RTL_SRWLOCK *this,
        struct IDevicesCharmProjectionManagerEventHandler *a2,
        struct EventRegistrationToken *a3)
{
  int v3; // esi
  IUnknown *pUnk; // [esp+4h] [ebp-4h] BYREF

  pUnk = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pUnk);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmProjectionManagerEventHandlerAdapter,IDevicesCharmProjectionManagerEventHandlerAdapter,IDevicesCharmProjectionManagerEventHandler * &>(
         &pUnk,
         (struct IUnknown **)&a2);
  if ( v3 >= 0 )
    v3 = Windows::Internal::GitEventSourceSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
           this + 8,
           pUnk,
           a3);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pUnk);
  return v3;
}
