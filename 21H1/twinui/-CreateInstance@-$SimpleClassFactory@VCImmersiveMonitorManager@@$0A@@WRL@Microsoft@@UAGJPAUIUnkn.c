/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCImmersiveMonitorManager@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10104920
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIServiceProvider@@UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3AA0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C3AA0.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCImmersiveMonitorManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10104978 (--$MakeAndInitialize@VCImmersiveMonitorManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIU.c)
 */

int __userpurge Microsoft::WRL::SimpleClassFactory<CImmersiveMonitorManager,0>::CreateInstance@<eax>(
        const struct _GUID *a1@<ebx>,
        int a2,
        int a3,
        int a4,
        _DWORD *a5)
{
  int v5; // esi
  int Interface; // eax
  _DWORD **v8; // [esp+8h] [ebp-4h] BYREF

  *a5 = 0;
  if ( a3 )
  {
    v5 = -2147221232;
    RoOriginateError(-2147221232, 0);
  }
  else
  {
    v8 = 0;
    v5 = Microsoft::WRL::Details::MakeAndInitialize<CImmersiveMonitorManager,IUnknown,>();
    if ( v5 >= 0 )
    {
      if ( (int (__userpurge *)@<eax>(const struct _GUID *@<ebx>, int, int, _DWORD *))**v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::QueryInterface(
                      a1,
                      (int)v8,
                      a4,
                      a5);
      else
        Interface = ((int (__thiscall *)(_DWORD, _DWORD **, int, _DWORD *))**v8)(**v8, v8, a4, a5);
      v5 = Interface;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v8);
  }
  return v5;
}
