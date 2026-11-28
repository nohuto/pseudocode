/*
 * XREFs of _lambda_9a2439748059f8cc699005858e996172_::__lambda_9a2439748059f8cc699005858e996172_ @ 0x102D8E59
 * Callers:
 *     ?DisplaySettingsChange@CImmersiveMonitorNotificationServiceProxy@@EAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x102D9190 (-DisplaySettingsChange@CImmersiveMonitorNotificationServiceProxy@@EAGJPAUIImmersiveMonitor@@W4IM.c)
 *     ?MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EAGJPAUIImmersiveMonitor@@@Z @ 0x102D9240 (-MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EAGJPAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall lambda_9a2439748059f8cc699005858e996172_::__lambda_9a2439748059f8cc699005858e996172_(int this)
{
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)(this + 4));
  return Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this);
}
