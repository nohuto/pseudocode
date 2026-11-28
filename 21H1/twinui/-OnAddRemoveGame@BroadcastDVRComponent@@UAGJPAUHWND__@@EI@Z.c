/*
 * XREFs of ?OnAddRemoveGame@BroadcastDVRComponent@@UAGJPAUHWND__@@EI@Z @ 0x101DBA70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@UIGameFocusNotificationService@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C18B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Im_ea_100C18B0.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_91c265a6e07cee0323f02324e007647b___ @ 0x101D7308 (Windows--Internal--ComTaskPool--QueueTask__lambda_91c265a6e07cee0323f02324e007647b___.c)
 *     ?ValidateNotificationToInvokeOnAddGame@BroadcastDVRComponent@@AAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x101DDD66 (-ValidateNotificationToInvokeOnAddGame@BroadcastDVRComponent@@AAEJW4ShellNotificationType@Intern.c)
 */

int __stdcall BroadcastDVRComponent::OnAddRemoveGame(
        BroadcastDVRComponent *this,
        HWND a2,
        unsigned __int8 a3,
        unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned __int8 v5; // cl
  int v6; // esi
  int v7; // edx
  unsigned int (__stdcall *v8)(int); // ebx
  unsigned int (__stdcall *v9)(int); // ebx
  unsigned int v11; // [esp+0h] [ebp-28h]
  const char *v12; // [esp+4h] [ebp-24h]
  int v13; // [esp+8h] [ebp-20h]
  HWND v14; // [esp+Ch] [ebp-1Ch] BYREF
  unsigned __int8 v15; // [esp+10h] [ebp-18h]
  unsigned int v16; // [esp+14h] [ebp-14h]
  BroadcastDVRComponent *v17; // [esp+18h] [ebp-10h] BYREF
  char v18; // [esp+1Ch] [ebp-Ch]
  BroadcastDVRComponent *v19; // [esp+20h] [ebp-8h] BYREF
  char v20; // [esp+27h] [ebp-1h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v4 = 0;
  v19 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v19);
  v5 = a3;
  v20 = 0;
  if ( a3 && a4 )
  {
    if ( a4 >= 0x21 )
    {
      v6 = -2147024809;
      v7 = 435;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        v7,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (void *)v6,
        v11,
        v12,
        v13);
      goto LABEL_15;
    }
    v4 = a4;
    v6 = BroadcastDVRComponent::ValidateNotificationToInvokeOnAddGame(a4);
    if ( v6 < 0 )
    {
      v7 = 437;
      goto LABEL_14;
    }
    v20 = 1;
  }
  v15 = v5;
  v14 = a2;
  v16 = v4;
  v17 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v17);
  v18 = v20;
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_91c265a6e07cee0323f02324e007647b___(
         *((_DWORD *)this + 37),
         (int)&v14);
  if ( v17 )
  {
    v8 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v17 + 8);
    if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release((int)v17);
    else
      ((void (__thiscall *)(_DWORD, BroadcastDVRComponent *))v8)(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
  }
  if ( v6 < 0 )
  {
    v7 = 446;
    goto LABEL_14;
  }
LABEL_15:
  if ( this )
  {
    v9 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)this + 8);
    if ( v9 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release((int)this);
    else
      ((void (__thiscall *)(_DWORD, BroadcastDVRComponent *))v9)(*(_DWORD *)(*(_DWORD *)this + 8), this);
  }
  return v6;
}
