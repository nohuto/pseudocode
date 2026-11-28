/*
 * XREFs of ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IAEKXZ @ 0x10117854
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z @ 0x100CE620 (-_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z.c)
 *     ?SubscribeToServices@CImmersiveProxyMonitor@@EAGJXZ @ 0x100F69D0 (-SubscribeToServices@CImmersiveProxyMonitor@@EAGJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EAGJXZ @ 0x101027A0 (-SubscribeToServices@CImmersiveMonitor@@EAGJXZ.c)
 *     ?PerformDelayedInitialization@RetailDemoHost@@UAGJXZ @ 0x10124A40 (-PerformDelayedInitialization@RetailDemoHost@@UAGJXZ.c)
 *     ??1?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@QAE@XZ @ 0x101E51BC (--1-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?Execute@PackagedApplicationExecuteCommand@@UAGJXZ @ 0x101E5490 (-Execute@PackagedApplicationExecuteCommand@@UAGJXZ.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EAGJXZ @ 0x102D7470 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EAGJXZ.c)
 *     ?ShutdownServices@CImmersiveMonitor@@EAGJXZ @ 0x102D8130 (-ShutdownServices@CImmersiveMonitor@@EAGJXZ.c)
 *     ?ShutdownServices@CImmersiveProxyMonitor@@EAGJXZ @ 0x102D83B0 (-ShutdownServices@CImmersiveProxyMonitor@@EAGJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UILauncherTipContextMenu@@UILauncherTipContextMenuSettingChangeListener@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A6850 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellC.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveMonitorNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIAudioFlyoutController@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100ABEB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100ABEB0.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C9310 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100C9310.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UISharePlatformHost@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E43C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100E43C0.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(int *this)
{
  int v1; // edx
  int result; // eax
  unsigned int (__stdcall *v3)(int); // esi

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    v3 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v1 + 8);
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::Release(v1);
    }
    else if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::Release(v1);
    }
    else if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase>::Release(v1);
    }
    else if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IAudioFlyoutController>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IAudioFlyoutController>::Release(v1);
    }
    else
    {
      return ((int (__thiscall *)(_DWORD, int))v3)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
    }
  }
  return result;
}
