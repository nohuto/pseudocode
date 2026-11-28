/*
 * XREFs of ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AAEJPAK0@Z @ 0x100F5784
 * Callers:
 *     ?KGLSettingsRegistryChangeNotificationCallback@BroadcastDVRComponent@@AAEJXZ @ 0x100F4E8E (-KGLSettingsRegistryChangeNotificationCallback@BroadcastDVRComponent@@AAEJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x100B8274 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QAEXXZ @ 0x100B82DE (-OutputString@GameDVR_OutputDebug@@QAEXXZ.c)
 *     ??0GameDVR_OutputDebug@@QAE@PBD@Z @ 0x100B83D6 (--0GameDVR_OutputDebug@@QAE@PBD@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@UIGameFocusNotificationService@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C18B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Im_ea_100C18B0.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AAE_NXZ @ 0x100F589B (-IsGameDVREnabled@BroadcastDVRComponent@@AAE_NXZ.c)
 *     ?IsGameDVRGroupPolicyEnabled@BroadcastDVRComponent@@AAE_NXZ @ 0x100F5983 (-IsGameDVRGroupPolicyEnabled@BroadcastDVRComponent@@AAE_NXZ.c)
 *     ?IsNewKGLVersionAvailable@BroadcastDVRComponent@@AAE_NPAK@Z @ 0x100F67D8 (-IsNewKGLVersionAvailable@BroadcastDVRComponent@@AAE_NPAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x10153D80 (__chkstk.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d9716b38a9ae696258adf824c9644b66___ @ 0x101D7510 (Windows--Internal--ComTaskPool--QueueTask__lambda_d9716b38a9ae696258adf824c9644b66___.c)
 *     ?BroadcastDVRComponent_NoRecentGameActivity@GameDVRTraceProvider@@SGX_KK@Z @ 0x101D9204 (-BroadcastDVRComponent_NoRecentGameActivity@GameDVRTraceProvider@@SGX_KK@Z.c)
 *     ?GetDifferenceInMinutes@BroadcastDVRComponent@@AAEJPBU_SYSTEMTIME@@PBU_FILETIME@@PA_K@Z @ 0x101DA445 (-GetDifferenceInMinutes@BroadcastDVRComponent@@AAEJPBU_SYSTEMTIME@@PBU_FILETIME@@PA_K@Z.c)
 *     ?SHRegGetFILETIME@@YGJPAUHKEY__@@PBG1PAU_FILETIME@@@Z @ 0x101DCDA7 (-SHRegGetFILETIME@@YGJPAUHKEY__@@PBG1PAU_FILETIME@@@Z.c)
 */

int __thiscall BroadcastDVRComponent::QueueNotifyGameBarForKGLUpdateIfNecessary(
        BroadcastDVRComponent *this,
        unsigned int *a2,
        unsigned int *pvData)
{
  BroadcastDVRComponent *v4; // ecx
  unsigned int *v5; // esi
  _DWORD *v6; // eax
  int v8; // edx
  BroadcastDVRComponent *v9; // ecx
  void *DifferenceInMinutes; // eax
  _DWORD *v11; // eax
  int v12; // esi
  int v13; // edi
  unsigned int (__stdcall *v14)(int); // esi
  unsigned int (__stdcall *v15)(int); // esi
  const unsigned __int16 *v16; // [esp+0h] [ebp-1098h]
  const unsigned __int16 *v17; // [esp+0h] [ebp-1098h]
  const unsigned __int16 *v18; // [esp+0h] [ebp-1098h]
  unsigned int v19; // [esp+0h] [ebp-1098h]
  char *v20; // [esp+4h] [ebp-1094h]
  unsigned int *v21; // [esp+4h] [ebp-1094h]
  struct _FILETIME *v22; // [esp+4h] [ebp-1094h]
  const char *v23; // [esp+4h] [ebp-1094h]
  int v24; // [esp+8h] [ebp-1090h]
  struct _FILETIME v25; // [esp+Ch] [ebp-108Ch] BYREF
  int v26[2]; // [esp+14h] [ebp-1084h] BYREF
  int v27; // [esp+1Ch] [ebp-107Ch] BYREF
  unsigned __int64 v28; // [esp+20h] [ebp-1078h] BYREF
  unsigned int *v29; // [esp+2Ch] [ebp-106Ch] BYREF
  _BYTE Buffer[2056]; // [esp+30h] [ebp-1068h] BYREF
  _BYTE v31[2056]; // [esp+838h] [ebp-860h] BYREF
  _SYSTEMTIME SystemTime; // [esp+1040h] [ebp-58h] BYREF
  _BYTE v33[32]; // [esp+1050h] [ebp-48h] BYREF
  _BYTE v34[36]; // [esp+1070h] [ebp-28h] BYREF
  int retaddr; // [esp+109Ch] [ebp+4h]

  v29 = a2;
  if ( !a2 )
  {
    v8 = 1422;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (void *)0x80004003,
      (unsigned int)v16,
      v20,
      v24);
    return -2147467261;
  }
  if ( !pvData )
  {
    v8 = 1423;
    goto LABEL_16;
  }
  *a2 = 0;
  *pvData = 0;
  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\KGL\\OneSettings",
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)&stru_10035630,
         pvData,
         v16,
         (unsigned int *)v20) < 0 )
    return 0;
  if ( !*pvData )
    return 0;
  if ( !BroadcastDVRComponent::IsGameDVRGroupPolicyEnabled(this) )
    return 0;
  v27 = 1;
  if ( SHRegGetDWORD(
         (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\GameDVR",
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)&stru_10035720,
         &v27,
         v17,
         v21) >= 0 )
  {
    if ( v27 )
      return 0;
  }
  if ( *pvData != -1 )
  {
    memset(&SystemTime, 0, sizeof(SystemTime));
    GetSystemTime(&SystemTime);
    v25.dwLowDateTime = 0;
    v25.dwHighDateTime = 0;
    if ( SHRegGetFILETIME((HKEY)&stru_1007A474, (const unsigned __int16 *)&v25, v18, v22) >= 0 )
    {
      v28 = 0LL;
      DifferenceInMinutes = (void *)BroadcastDVRComponent::GetDifferenceInMinutes(v9, &SystemTime, &v25, &v28);
      if ( (int)DifferenceInMinutes >= 0 )
      {
        v4 = (BroadcastDVRComponent *)*pvData;
        if ( v28 <= *pvData )
          goto LABEL_8;
        GameDVRTraceProvider::BroadcastDVRComponent_NoRecentGameActivity(v28, v19);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          DifferenceInMinutes,
          v19,
          v23,
          v24);
      }
    }
    return 0;
  }
LABEL_8:
  v5 = v29;
  if ( !BroadcastDVRComponent::IsNewKGLVersionAvailable(v4, v29) || !BroadcastDVRComponent::IsGameDVREnabled(this) )
  {
    GameDVR_OutputDebug::GameDVR_OutputDebug((GameDVR_OutputDebug *)Buffer, "BroadcastDVRComponent_OlderOneSettingsKGL");
    GameDVR_OutputDebug::OutputString(Buffer, 0);
    v6 = (_DWORD *)*((_DWORD *)wil::details::static_lazy<GameDVRTraceProvider>::get(_lambda_00d724fbeaf65e45171967cda968f1f0_::_lambda_invoker_cdecl_)
                   + 1);
    if ( *v6 > 5u )
      _tlgWriteTransfer_EventWriteTransfer(
        (int)v6,
        (unsigned __int8 *)&word_10051572,
        0,
        0,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v33);
    return 0;
  }
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)v31,
    "BroadcastDVRComponent_ActivateForKGLUpdate_Queueing");
  GameDVR_OutputDebug::OutputString(v31, 0);
  v11 = (_DWORD *)*((_DWORD *)wil::details::static_lazy<GameDVRTraceProvider>::get(_lambda_00d724fbeaf65e45171967cda968f1f0_::_lambda_invoker_cdecl_)
                  + 1);
  if ( *v11 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v11,
      (unsigned __int8 *)byte_100515B1,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v34);
  v29 = (unsigned int *)this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v29);
  v12 = *v5;
  v26[0] = (int)this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v26);
  v26[1] = v12;
  v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_d9716b38a9ae696258adf824c9644b66___(
          *((_DWORD *)this + 37),
          v26);
  if ( v26[0] )
  {
    v14 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v26[0] + 8);
    if ( v14 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release(v26[0]);
    else
      ((void (__thiscall *)(_DWORD, int))v14)(*(_DWORD *)(*(_DWORD *)v26[0] + 8), v26[0]);
  }
  if ( this )
  {
    v15 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)this + 8);
    if ( v15 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release((int)this);
    else
      ((void (__thiscall *)(_DWORD, BroadcastDVRComponent *))v15)(*(_DWORD *)(*(_DWORD *)this + 8), this);
  }
  return v13;
}
