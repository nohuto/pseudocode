/*
 * XREFs of ?SetCameraCaptureState@BroadcastDVRComponent@@UAGJPAUHWND__@@EE@Z @ 0x101DD2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@UIGameFocusNotificationService@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C18B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Im_ea_100C18B0.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsWindowsServer@@YG_NXZ @ 0x100F15B7 (-IsWindowsServer@@YG_NXZ.c)
 *     ?IsMRPInstalled@BroadcastDVRComponent@@AAE_NXZ @ 0x100F1647 (-IsMRPInstalled@BroadcastDVRComponent@@AAE_NXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_683752fd5e83242be1b1a49ff78f9086___ @ 0x101D7238 (Windows--Internal--ComTaskPool--QueueTask__lambda_683752fd5e83242be1b1a49ff78f9086___.c)
 */

void *__userpurge BroadcastDVRComponent::SetCameraCaptureState@<eax>(
        const char *a1@<ebx>,
        unsigned int a2@<edi>,
        BroadcastDVRComponent *this,
        HWND a4,
        unsigned __int8 a5,
        unsigned __int8 a6)
{
  BroadcastDVRComponent *v6; // ecx
  void *v7; // ebx
  unsigned int (__stdcall *v8)(int); // edi
  unsigned int (__stdcall *v9)(int); // edi
  int v13; // [esp+0h] [ebp-14h]
  int v14[2]; // [esp+4h] [ebp-10h] BYREF
  unsigned __int8 v15; // [esp+Ch] [ebp-8h]
  unsigned __int8 v16; // [esp+Dh] [ebp-7h]
  BroadcastDVRComponent *v17; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  if ( !*((_BYTE *)this + 276) || IsWindowsServer() || !BroadcastDVRComponent::IsMRPInstalled(v6) )
    return 0;
  v17 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v17);
  v14[0] = (int)this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v14);
  v14[1] = (int)a4;
  v15 = a5;
  v16 = a6;
  v7 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_683752fd5e83242be1b1a49ff78f9086___(
                 *((_DWORD *)this + 37),
                 (int)v14);
  if ( v14[0] )
  {
    v8 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v14[0] + 8);
    if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release(v14[0]);
    else
      ((void (__thiscall *)(_DWORD, int))v8)(*(_DWORD *)(*(_DWORD *)v14[0] + 8), v14[0]);
  }
  if ( (int)v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      409,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v7,
      a2,
      a1,
      v13);
  v9 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)this + 8);
  if ( v9 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release((int)this);
  else
    ((void (__thiscall *)(_DWORD, BroadcastDVRComponent *))v9)(*(_DWORD *)(*(_DWORD *)this + 8), this);
  return v7;
}
