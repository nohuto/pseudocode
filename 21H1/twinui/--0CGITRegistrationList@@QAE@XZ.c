/*
 * XREFs of ??0CGITRegistrationList@@QAE@XZ @ 0x100FC76C
 * Callers:
 *     ??0BroadcastDVRComponent@@QAE@XZ @ 0x100F075C (--0BroadcastDVRComponent@@QAE@XZ.c)
 *     ??0CImmersiveSettingsCache@@QAE@XZ @ 0x100F3C73 (--0CImmersiveSettingsCache@@QAE@XZ.c)
 *     ??0CShellSnapComponent@@QAE@XZ @ 0x100FC6F4 (--0CShellSnapComponent@@QAE@XZ.c)
 *     ??0TabletModeController@@QAE@XZ @ 0x100FD7B3 (--0TabletModeController@@QAE@XZ.c)
 *     ??0GlobalRudeWindowNotifications@@QAE@XZ @ 0x10103C43 (--0GlobalRudeWindowNotifications@@QAE@XZ.c)
 *     ??0CImmersiveMonitorManager@@QAE@XZ @ 0x10104A61 (--0CImmersiveMonitorManager@@QAE@XZ.c)
 *     ??0CAppCrusher@@QAE@XZ @ 0x10104B97 (--0CAppCrusher@@QAE@XZ.c)
 *     ??0CCompatibilityPolicyManager@@QAE@XZ @ 0x10110AB5 (--0CCompatibilityPolicyManager@@QAE@XZ.c)
 *     ??0CBamThrottleSettings@@QAE@XZ @ 0x1011198A (--0CBamThrottleSettings@@QAE@XZ.c)
 *     ??0CImmersiveProxyMonitor@@QAE@PAUProxyMonitorInfo@@KPAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x1011235B (--0CImmersiveProxyMonitor@@QAE@PAUProxyMonitorInfo@@KPAV-$CCoSimpleArray@UPENDING_DISPLAY_CHANGE.c)
 *     ??0EDPNotificationHost@@QAE@XZ @ 0x10119A85 (--0EDPNotificationHost@@QAE@XZ.c)
 *     ??0ShellTargetingTracker@@QAE@XZ @ 0x1011B623 (--0ShellTargetingTracker@@QAE@XZ.c)
 *     ??0CRudeWindowManager@@QAE@XZ @ 0x1011B90E (--0CRudeWindowManager@@QAE@XZ.c)
 *     ??0CImmersiveMonitorNotificationServiceProxy@@QAE@XZ @ 0x1011C4F8 (--0CImmersiveMonitorNotificationServiceProxy@@QAE@XZ.c)
 *     ??0CInputHostLayout@@QAE@XZ @ 0x1011C943 (--0CInputHostLayout@@QAE@XZ.c)
 *     ??0CSyncIAMEventHandler@@QAE@XZ @ 0x1011D565 (--0CSyncIAMEventHandler@@QAE@XZ.c)
 *     ??0CApplicationTargetingTracker@@QAE@XZ @ 0x1011D738 (--0CApplicationTargetingTracker@@QAE@XZ.c)
 *     ??0CImmersiveMonitor@@QAE@PBUImmersiveMonitorInfo@@KPAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x10122AE6 (--0CImmersiveMonitor@@QAE@PBUImmersiveMonitorInfo@@KPAV-$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_.c)
 *     ??0ApplicationViewFilteredCollection@@QAE@XZ @ 0x1038D870 (--0ApplicationViewFilteredCollection@@QAE@XZ.c)
 * Callees:
 *     _InitializeSRWLock@4 @ 0x10127D87 (_InitializeSRWLock@4.c)
 */

CGITRegistrationList *__thiscall CGITRegistrationList::CGITRegistrationList(CGITRegistrationList *this)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  InitializeSRWLock((PSRWLOCK)this + 1);
  return this;
}
