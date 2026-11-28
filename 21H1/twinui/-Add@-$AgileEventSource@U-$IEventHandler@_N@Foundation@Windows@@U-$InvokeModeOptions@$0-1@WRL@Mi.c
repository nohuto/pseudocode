/*
 * XREFs of ?Add@?$AgileEventSource@U?$IEventHandler@_N@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAU?$IEventHandler@_N@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10101626
 * Callers:
 *     ?add_OverlayDisplayFullscreenChanged@GamingOverlayExperienceManager@@UAGJPAU?$IEventHandler@_N@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10101CB0 (-add_OverlayDisplayFullscreenChanged@GamingOverlayExperienceManager@@UAGJPAU-$IEventHandler@_N@F.c)
 * Callees:
 *     ?AddInternal@?$EventSource@U?$IEventHandler@_N@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJPAU?$IEventHandler@_N@Foundation@Windows@@PAXPAUEventRegistrationToken@@@Z @ 0x101014D0 (-AddInternal@-$EventSource@U-$IEventHandler@_N@Foundation@Windows@@U-$InvokeModeOptions@$0-1@WRL.c)
 *     ??$CreateAgileHelper@U?$IEventHandler@_N@Foundation@Windows@@@Details@WRL@Microsoft@@YGJPAU?$IEventHandler@_N@Foundation@Windows@@PAPAU345@@Z @ 0x1010168D (--$CreateAgileHelper@U-$IEventHandler@_N@Foundation@Windows@@@Details@WRL@Microsoft@@YGJPAU-$IEv.c)
 *     ?InternalRelease@?$ComPtr@U?$IEventHandler@_N@Foundation@Windows@@@WRL@Microsoft@@IAEKXZ @ 0x1011FF43 (-InternalRelease@-$ComPtr@U-$IEventHandler@_N@Foundation@Windows@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::AgileEventSource<Windows::Foundation::IEventHandler<bool>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
        RTL_SRWLOCK *this,
        int a2,
        _DWORD *a3)
{
  int v4; // esi
  struct IUnknown *v6; // [esp+8h] [ebp-4h] BYREF

  if ( !a2 )
    return -2147024809;
  v6 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<bool>>::InternalRelease(&v6);
  v4 = Microsoft::WRL::Details::CreateAgileHelper<Windows::Foundation::IEventHandler<bool>>(a2, &v6);
  if ( v4 >= 0 )
  {
    if ( v6 )
      v4 = Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<bool>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             this,
             v6,
             *(void **)(*(_DWORD *)a2 + 12),
             a3);
    else
      v4 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<bool>>::InternalRelease(&v6);
  return v4;
}
