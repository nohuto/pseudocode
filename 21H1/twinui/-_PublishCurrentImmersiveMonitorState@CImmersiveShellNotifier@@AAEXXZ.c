/*
 * XREFs of ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AAEXXZ @ 0x100EE7A5
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveShellNotifier@@EAGJXZ @ 0x100EE780 (-PerformDelayedInitialization@CImmersiveShellNotifier@@EAGJXZ.c)
 *     ?DisplaySettingsChange@CImmersiveShellNotifier@@EAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1028C480 (-DisplaySettingsChange@CImmersiveShellNotifier@@EAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetImmersiveProxyMonitor@CImmersiveMonitorManager@@EAGJPAPAUIImmersiveMonitor@@@Z @ 0x100BF3E0 (-GetImmersiveProxyMonitor@CImmersiveMonitorManager@@EAGJPAPAUIImmersiveMonitor@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetHandle@CImmersiveProxyMonitor@@EAGJPAPAUHMONITOR__@@@Z @ 0x100EE840 (-GetHandle@CImmersiveProxyMonitor@@EAGJPAPAUHMONITOR__@@@Z.c)
 */

void __usercall CImmersiveShellNotifier::_PublishCurrentImmersiveMonitorState(
        CImmersiveShellNotifier *this@<ecx>,
        int a2@<edi>,
        int a3@<esi>)
{
  CImmersiveMonitorManager *v3; // esi
  int (__stdcall *v4)(CImmersiveMonitorManager *, struct IImmersiveMonitor **); // edi
  int ImmersiveProxyMonitor; // eax
  int (__stdcall *v6)(CImmersiveProxyMonitor *__hidden, HMONITOR *); // esi
  int Handle; // eax
  HMONITOR Buffer; // [esp+0h] [ebp-Ch] BYREF
  HMONITOR v11; // [esp+4h] [ebp-8h] BYREF
  struct IImmersiveMonitor *v12; // [esp+8h] [ebp-4h] BYREF

  if ( *((_BYTE *)this + 76) )
  {
    v12 = 0;
    v3 = (CImmersiveMonitorManager *)*((_DWORD *)this + 18);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v12);
    v4 = *(int (__stdcall **)(CImmersiveMonitorManager *, struct IImmersiveMonitor **))(*(_DWORD *)v3 + 32);
    if ( v4 == CImmersiveMonitorManager::GetImmersiveProxyMonitor )
      ImmersiveProxyMonitor = CImmersiveMonitorManager::GetImmersiveProxyMonitor(v3, &v12);
    else
      ImmersiveProxyMonitor = ((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitorManager *, struct IImmersiveMonitor **), CImmersiveMonitorManager *, struct IImmersiveMonitor **, int, int))v4)(
                                v4,
                                v3,
                                &v12,
                                a2,
                                a3);
    if ( ImmersiveProxyMonitor >= 0 )
    {
      v6 = *(int (__stdcall **)(CImmersiveProxyMonitor *__hidden, HMONITOR *))(*(_DWORD *)v12 + 20);
      if ( v6 == CImmersiveProxyMonitor::GetHandle )
        Handle = CImmersiveProxyMonitor::GetHandle(v12, &v11);
      else
        Handle = ((int (__thiscall *)(int (__stdcall *)(CImmersiveProxyMonitor *__hidden, HMONITOR *), struct IImmersiveMonitor *, HMONITOR *))v6)(
                   v6,
                   v12,
                   &v11);
      if ( Handle >= 0 )
      {
        Buffer = v11;
        RtlPublishWnfStateData(WNF_IMSN_IMMERSIVEMONITORCHANGED, 0, &Buffer, 4u, 0);
      }
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v12);
  }
}
