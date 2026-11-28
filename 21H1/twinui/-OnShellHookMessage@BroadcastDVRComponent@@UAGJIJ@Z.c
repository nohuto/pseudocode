/*
 * XREFs of ?OnShellHookMessage@BroadcastDVRComponent@@UAGJIJ@Z @ 0x101DC510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@UIGameFocusNotificationService@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C18B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Im_ea_100C18B0.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b519eb210910c0225b8e63258a7b6431___ @ 0x101D7440 (Windows--Internal--ComTaskPool--QueueTask__lambda_b519eb210910c0225b8e63258a7b6431___.c)
 */

void *__stdcall BroadcastDVRComponent::OnShellHookMessage(
        BroadcastDVRComponent *this,
        unsigned int a2,
        unsigned int a3)
{
  char *v3; // esi
  unsigned int v4; // eax
  void *v5; // edi
  unsigned int (__stdcall *v6)(int); // ebx
  unsigned int (__stdcall *v7)(int); // ebx
  unsigned int v9; // [esp+0h] [ebp-18h]
  const char *v10; // [esp+4h] [ebp-14h]
  int v11; // [esp+8h] [ebp-10h]
  __int16 v12; // [esp+Ch] [ebp-Ch] BYREF
  int v13; // [esp+10h] [ebp-8h] BYREF
  int v14; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  v3 = (char *)this - 80;
  v14 = (int)this - 80;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v14);
  if ( a2 == 12
    && ((v4 = HIWORD(a3) & 0xFFF, (_WORD)v4 == 55)
     || (_WORD)v4 == 56
     || (_WORD)v4 == 57
     || (_WORD)v4 == 58
     || (_WORD)v4 == 59
     || (_WORD)v4 == 60
     || (_WORD)v4 == 62
     || (_WORD)v4 == 61) )
  {
    v12 = HIWORD(a3) & 0xFFF;
    v13 = (int)this - 80;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v13);
    v5 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_b519eb210910c0225b8e63258a7b6431___(
                   *((_DWORD *)this + 17),
                   &v12);
    if ( v13 )
    {
      v6 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v13 + 8);
      if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release(v13);
      else
        ((void (__thiscall *)(_DWORD, int))v6)(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    }
    if ( (int)v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        3831,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v5,
        v9,
        v10,
        v11);
  }
  else
  {
    v5 = 0;
  }
  if ( this != (BroadcastDVRComponent *)80 )
  {
    v7 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v3 + 8);
    if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release((int)v3);
    else
      ((void (__thiscall *)(_DWORD, char *))v7)(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v5;
}
