/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@VCWRLObjectWithGITSite@@UIServiceProvider@@UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@WRL@Microsoft@@UAE@XZ @ 0x102D6DBB
 * Callers:
 *     ??0CImmersiveMonitorManager@@QAE@XZ @ 0x10104A61 (--0CImmersiveMonitorManager@@QAE@XZ.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x100A002C (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 */

int __thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>(
        int *this)
{
  this[21] = -1073741823;
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CWRLObjectWithGITSite *)(this + 4));
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 3);
}
