/*
 * XREFs of ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AAEJXZ @ 0x100F9588
 * Callers:
 *     ?StaticRegistryChangeNotificationCallback@BroadcastDVRComponent@@CGXPAXE@Z @ 0x100F8FE0 (-StaticRegistryChangeNotificationCallback@BroadcastDVRComponent@@CGXPAXE@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@UIGameFocusNotificationService@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C18B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Im_ea_100C18B0.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6876567cb7359b3a07b19f69184853c1___ @ 0x100F8FF1 (Windows--Internal--ComTaskPool--QueueTask__lambda_6876567cb7359b3a07b19f69184853c1___.c)
 *     ?Initialize@GameDVR_OutputDebug@@SGJXZ @ 0x100F90A8 (-Initialize@GameDVR_OutputDebug@@SGJXZ.c)
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SGX_N000@Z @ 0x100F91F4 (-BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SGX_N000@Z.c)
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SGX_N000@Z @ 0x100F9329 (-BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SGX_N000@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

LSTATUS __thiscall BroadcastDVRComponent::RegistryChangeNotificationCallback(BroadcastDVRComponent *this)
{
  char v2; // bl
  unsigned __int8 v3; // dl
  unsigned __int8 v4; // cl
  char v5; // bl
  unsigned int (__stdcall *v6)(int); // edi
  void *v7; // eax
  LSTATUS v8; // ebx
  unsigned int (__stdcall *v9)(int); // edi
  char v11; // al
  char v12; // [esp-8h] [ebp-38h]
  char v13; // [esp-4h] [ebp-34h]
  bool v14; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v15; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v16; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v17; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v18; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v19; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v20; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v21; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v22; // [esp+0h] [ebp-30h]
  unsigned int v23; // [esp+0h] [ebp-30h]
  bool v24; // [esp+4h] [ebp-2Ch]
  unsigned int *v25; // [esp+4h] [ebp-2Ch]
  unsigned int *v26; // [esp+4h] [ebp-2Ch]
  unsigned int *v27; // [esp+4h] [ebp-2Ch]
  unsigned int *v28; // [esp+4h] [ebp-2Ch]
  unsigned int *v29; // [esp+4h] [ebp-2Ch]
  unsigned int *v30; // [esp+4h] [ebp-2Ch]
  unsigned int *v31; // [esp+4h] [ebp-2Ch]
  unsigned int *v32; // [esp+4h] [ebp-2Ch]
  const char *v33; // [esp+4h] [ebp-2Ch]
  int v34; // [esp+8h] [ebp-28h]
  char v35[4]; // [esp+10h] [ebp-20h] BYREF
  BroadcastDVRComponent *v36; // [esp+14h] [ebp-1Ch] BYREF
  BroadcastDVRComponent *v37; // [esp+18h] [ebp-18h] BYREF
  int pvData; // [esp+1Ch] [ebp-14h] BYREF
  char v39; // [esp+22h] [ebp-Eh]
  char v40; // [esp+23h] [ebp-Dh]
  int v41; // [esp+2Ch] [ebp-4h]

  v2 = 0;
  v37 = this;
  pvData = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v37);
  v41 = 0;
  v3 = *((_BYTE *)this + 277);
  v4 = *((_BYTE *)this + 289);
  v13 = *((_BYTE *)this + 279);
  v12 = *((_BYTE *)this + 278);
  v39 = 0;
  v40 = 0;
  GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnEntry(v3, v4, v12, v13, v14, v24);
  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_10035D28,
         &pvData,
         v15,
         v25) >= 0 )
  {
    if ( !*((_BYTE *)this + 289) )
    {
      if ( !pvData )
        goto LABEL_28;
      v39 = 1;
    }
    v11 = 1;
    if ( pvData )
    {
LABEL_29:
      *((_BYTE *)this + 289) = v11;
      goto LABEL_2;
    }
LABEL_28:
    v11 = 0;
    goto LABEL_29;
  }
LABEL_2:
  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_10035D4C,
         &pvData,
         v16,
         v26) < 0 )
  {
LABEL_3:
    v5 = v40;
    goto LABEL_4;
  }
  if ( !*((_BYTE *)this + 277) )
  {
    if ( !pvData )
      goto LABEL_35;
    v40 = 1;
  }
  if ( pvData )
    v2 = 1;
LABEL_35:
  *((_BYTE *)this + 277) = v2;
  if ( !v2 )
    goto LABEL_3;
  v5 = 1;
  if ( !v39 )
    goto LABEL_3;
LABEL_4:
  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_10035D80,
         &pvData,
         v17,
         v27) >= 0 )
    *((_BYTE *)this + 278) = pvData != 0;
  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_10035DC8,
         &pvData,
         v18,
         v28) >= 0 )
    *((_BYTE *)this + 279) = pvData != 0;
  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_10035E1C,
         &pvData,
         v19,
         v29) >= 0 )
    *((_BYTE *)this + 293) = pvData != 0;
  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_10035F20,
         &pvData,
         v20,
         v30) >= 0 )
    *((_BYTE *)this + 294) = pvData != 0;
  if ( SHRegGetDWORD(
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Broadcast\\GlobalConfig",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_10035E50,
         &pvData,
         v21,
         v31) >= 0 )
    *((_BYTE *)this + 295) = pvData != 0;
  if ( SHRegGetDWORD(
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Broadcast\\GlobalConfig",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_10035F20,
         &pvData,
         v22,
         v32) >= 0 )
    *((_BYTE *)this + 296) = pvData != 0;
  v35[0] = v5;
  v36 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v36);
  Windows::Internal::ComTaskPool::QueueTask__lambda_6876567cb7359b3a07b19f69184853c1___(
    *((_DWORD *)this + 37),
    (int)v35);
  if ( v36 )
  {
    v6 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v36 + 8);
    if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release((int)v36);
    else
      ((void (__thiscall *)(_DWORD, BroadcastDVRComponent *))v6)(*(_DWORD *)(*(_DWORD *)v36 + 8), v36);
  }
  v7 = (void *)GameDVR_OutputDebug::Initialize();
  if ( (int)v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v7,
      v23,
      v33,
      v34);
  v8 = RegNotifyChangeKeyValue(*((HKEY *)this + 56), 1, (DWORD)&_ImageBase.e_cp, *((HANDLE *)this + 58), 1);
  GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnExit(
    *((_BYTE *)this + 277),
    *((_BYTE *)this + 289),
    *((_BYTE *)this + 278),
    *((_BYTE *)this + 279),
    v23,
    (bool)v33);
  v41 = -1;
  v9 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)this + 8);
  if ( v9 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release((int)this);
  else
    ((void (__thiscall *)(_DWORD, BroadcastDVRComponent *))v9)(*(_DWORD *)(*(_DWORD *)this + 8), this);
  return v8;
}
