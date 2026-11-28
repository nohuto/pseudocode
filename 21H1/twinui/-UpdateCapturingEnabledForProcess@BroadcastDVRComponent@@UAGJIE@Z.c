/*
 * XREFs of ?UpdateCapturingEnabledForProcess@BroadcastDVRComponent@@UAGJIE@Z @ 0x101DDCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@UIGameFocusNotificationService@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C18B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Im_ea_100C18B0.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_42fbf7510d082b9786351cff0796a1d4___ @ 0x101D7098 (Windows--Internal--ComTaskPool--QueueTask__lambda_42fbf7510d082b9786351cff0796a1d4___.c)
 */

void *__stdcall BroadcastDVRComponent::UpdateCapturingEnabledForProcess(
        BroadcastDVRComponent *this,
        unsigned int a2,
        unsigned __int8 a3)
{
  void *v3; // ebx
  unsigned int (__stdcall *v4)(int); // edi
  unsigned int (__stdcall *v5)(int); // edi
  unsigned int v7; // [esp+0h] [ebp-1Ch]
  const char *v8; // [esp+4h] [ebp-18h]
  int v9; // [esp+8h] [ebp-14h]
  unsigned int v10; // [esp+Ch] [ebp-10h] BYREF
  unsigned __int8 v11; // [esp+10h] [ebp-Ch]
  BroadcastDVRComponent *v12; // [esp+14h] [ebp-8h] BYREF
  BroadcastDVRComponent *v13; // [esp+18h] [ebp-4h] BYREF
  int retaddr; // [esp+20h] [ebp+4h]

  v13 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v13);
  v10 = a2;
  v11 = a3;
  v12 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v12);
  v3 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_42fbf7510d082b9786351cff0796a1d4___(
                 *((_DWORD *)this + 37),
                 (int)&v10);
  if ( v12 )
  {
    v4 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v12 + 8);
    if ( v4 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release((int)v12);
    else
      ((void (__thiscall *)(_DWORD, BroadcastDVRComponent *))v4)(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  if ( (int)v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      608,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v3,
      v7,
      v8,
      v9);
  v5 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)this + 8);
  if ( v5 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release((int)this);
  else
    ((void (__thiscall *)(_DWORD, BroadcastDVRComponent *))v5)(*(_DWORD *)(*(_DWORD *)this + 8), this);
  return v3;
}
