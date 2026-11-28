/*
 * XREFs of ?PowerNotificationCallback@BroadcastDVRComponent@@AAEXK@Z @ 0x100F48D1
 * Callers:
 *     ?StaticPowerNotificationCallback@BroadcastDVRComponent@@CGKPAXK0@Z @ 0x100F48A0 (-StaticPowerNotificationCallback@BroadcastDVRComponent@@CGKPAXK0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@UIGameFocusNotificationService@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C18B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Im_ea_100C18B0.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?BroadcastDVRComponent_PowerNotificationCallback@GameDVRTraceProvider@@SGXK@Z @ 0x100F490F (-BroadcastDVRComponent_PowerNotificationCallback@GameDVRTraceProvider@@SGXK@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a342f38898e69238a5930d88739a85f3___ @ 0x101D7030 (Windows--Internal--ComTaskPool--QueueTask__lambda_a342f38898e69238a5930d88739a85f3___.c)
 */

void __thiscall BroadcastDVRComponent::PowerNotificationCallback(BroadcastDVRComponent *this, unsigned int a2)
{
  volatile signed __int32 *v3; // edi
  unsigned int (__stdcall *v4)(int); // edi
  unsigned int (__stdcall *v5)(int); // edi
  unsigned int v6; // [esp+0h] [ebp-Ch]
  BroadcastDVRComponent *v7; // [esp+8h] [ebp-4h] BYREF

  GameDVRTraceProvider::BroadcastDVRComponent_PowerNotificationCallback(v6);
  v3 = (volatile signed __int32 *)((char *)this + 280);
  if ( a2 )
  {
    _InterlockedCompareExchange(v3, 1, 0);
  }
  else if ( _InterlockedCompareExchange(v3, 0, 1) == 1 )
  {
    v7 = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v7);
    v7 = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v7);
    Windows::Internal::ComTaskPool::QueueTask__lambda_a342f38898e69238a5930d88739a85f3___(*((_DWORD *)this + 37), &v7);
    if ( v7 )
    {
      v4 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v7 + 8);
      if ( v4 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release((int)v7);
      else
        ((void (__thiscall *)(_DWORD, BroadcastDVRComponent *))v4)(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
    v5 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)this + 8);
    if ( v5 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release((int)this);
    else
      ((void (__thiscall *)(unsigned int (__stdcall *)(int), BroadcastDVRComponent *))v5)(v5, this);
  }
}
