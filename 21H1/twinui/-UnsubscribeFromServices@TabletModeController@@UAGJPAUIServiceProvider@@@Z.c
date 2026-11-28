/*
 * XREFs of ?UnsubscribeFromServices@TabletModeController@@UAGJPAUIServiceProvider@@@Z @ 0x103B5920
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??$As@UIImmersiveMonitorNotificationService@@@?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@@Details@12@@Z @ 0x100F058B (--$As@UIImmersiveMonitorNotificationService@@@-$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x101E6B0D (-ContinueOnCurrentThread@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0E.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x101EDA54 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 */

int __stdcall TabletModeController::UnsubscribeFromServices(TabletModeController *this, struct IServiceProvider *a2)
{
  int v2; // ecx
  _BYTE v4[16]; // [esp+10h] [ebp-34h] BYREF
  _BYTE v5[12]; // [esp+20h] [ebp-24h] BYREF
  int v6; // [esp+2Ch] [ebp-18h]
  int v7[3]; // [esp+34h] [ebp-10h] BYREF
  int v8; // [esp+40h] [ebp-4h]

  if ( *((_DWORD *)this + 21) )
  {
    v7[0] = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v7);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &IID_IImmersiveWindowMessageService,
           &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           v7) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v7[0] + 16))(
        *(_DWORD *)(*(_DWORD *)v7[0] + 16),
        v7[0],
        *((_DWORD *)this + 21));
    *((_DWORD *)this + 21) = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v7);
  }
  if ( *((_DWORD *)this + 23) )
  {
    v7[0] = 0;
    if ( Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::As<IImmersiveMonitorNotificationService>(
           (_DWORD *)this + 22,
           v7) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v7[0] + 16))(
        *(_DWORD *)(*(_DWORD *)v7[0] + 16),
        v7[0],
        *((_DWORD *)this + 23));
    *((_DWORD *)this + 23) = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v7);
  }
  if ( *((_DWORD *)this + 24) )
  {
    v7[0] = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v7);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &IID_IImmersiveSessionIdleDetector,
           &_GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
           v7) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v7[0] + 20))(
        *(_DWORD *)(*(_DWORD *)v7[0] + 20),
        v7[0],
        *((_DWORD *)this + 24));
    *((_DWORD *)this + 24) = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v7);
  }
  if ( *((_BYTE *)this + 312) )
  {
    wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
      (TabletModeController *)((char *)this + 124),
      (wil::details::StoredCallContextInfo *)v4);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (int)this + 124,
      v2);
    *((_BYTE *)this + 312) = 0;
    v8 = 0;
    if ( v6 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v5);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v4);
    v8 = -1;
  }
  if ( g_toastFactoryCookie )
  {
    CoRevokeClassObject(g_toastFactoryCookie);
    g_toastFactoryCookie = 0;
  }
  return 0;
}
