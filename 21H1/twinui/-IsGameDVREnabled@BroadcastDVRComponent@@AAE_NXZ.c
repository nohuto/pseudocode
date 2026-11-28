/*
 * XREFs of ?IsGameDVREnabled@BroadcastDVRComponent@@AAE_NXZ @ 0x100F589B
 * Callers:
 *     ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AAEJ_N0@Z @ 0x100A8324 (-RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AAEJ_N0@Z.c)
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ @ 0x100F36E4 (-CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ.c)
 *     ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AAEJPAK0@Z @ 0x100F5784 (-QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AAEJPAK0@Z.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@PAUHWND__@@K_NPA_NPAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DD116 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@UIGameFocusNotificationService@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C18B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Im_ea_100C18B0.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?KGLIsLoaded@IsGameManager@@UAG_NXZ @ 0x100F5970 (-KGLIsLoaded@IsGameManager@@UAG_NXZ.c)
 *     ?IsGameDVRGroupPolicyEnabled@BroadcastDVRComponent@@AAE_NXZ @ 0x100F5983 (-IsGameDVRGroupPolicyEnabled@BroadcastDVRComponent@@AAE_NXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ebddb0337968705f6939e4c4676c7bb2___ @ 0x100F5A2F (Windows--Internal--ComTaskPool--QueueTask__lambda_ebddb0337968705f6939e4c4676c7bb2___.c)
 */

bool __thiscall BroadcastDVRComponent::IsGameDVREnabled(BroadcastDVRComponent *this)
{
  char v2; // bl
  int v3; // ecx
  bool (__stdcall *v4)(IsGameManager *__hidden); // edi
  char v5; // al
  char v6; // al
  unsigned int (__stdcall *v7)(int); // edi
  unsigned int (__stdcall *v8)(int); // edi
  IsGameManager *v10; // [esp-4h] [ebp-14h]
  BroadcastDVRComponent *v11; // [esp+Ch] [ebp-4h] BYREF

  v2 = *((_BYTE *)this + 288);
  v6 = 0;
  if ( *((_BYTE *)this + 289) )
  {
    if ( BroadcastDVRComponent::IsGameDVRGroupPolicyEnabled(this) )
    {
      v3 = *((_DWORD *)this + 41);
      if ( v3 )
      {
        v10 = (IsGameManager *)*((_DWORD *)this + 41);
        v4 = *(bool (__stdcall **)(IsGameManager *__hidden))(*(_DWORD *)v3 + 28);
        v5 = v4 == IsGameManager::KGLIsLoaded
           ? IsGameManager::KGLIsLoaded(v10)
           : ((int (__thiscall *)(_DWORD, IsGameManager *))v4)(*(_DWORD *)(*(_DWORD *)v3 + 28), v10);
        if ( v5 )
          v6 = 1;
      }
    }
  }
  *((_BYTE *)this + 288) = v6;
  if ( v2 != v6 )
  {
    v11 = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v11);
    v11 = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v11);
    Windows::Internal::ComTaskPool::QueueTask__lambda_ebddb0337968705f6939e4c4676c7bb2___(*((_DWORD *)this + 37), &v11);
    if ( v11 )
    {
      v7 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v11 + 8);
      if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release((int)v11);
      else
        ((void (__thiscall *)(_DWORD, BroadcastDVRComponent *))v7)(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    }
    v8 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)this + 8);
    if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release((int)this);
    else
      ((void (__thiscall *)(_DWORD, BroadcastDVRComponent *))v8)(*(_DWORD *)(*(_DWORD *)this + 8), this);
  }
  return *((_BYTE *)this + 288);
}
