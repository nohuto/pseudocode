/*
 * XREFs of ??0CGITRegistrationList@@QEAA@XZ @ 0x180044EFC
 * Callers:
 *     ??0CImmersiveMonitorManager@@QEAA@XZ @ 0x18001F5EC (--0CImmersiveMonitorManager@@QEAA@XZ.c)
 *     ??0CAppCrusher@@QEAA@XZ @ 0x18001F758 (--0CAppCrusher@@QEAA@XZ.c)
 *     ??0GlobalRudeWindowNotifications@@QEAA@XZ @ 0x180042D30 (--0GlobalRudeWindowNotifications@@QEAA@XZ.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x180044514 (--0TabletModeController@@QEAA@XZ.c)
 *     ??0CShellSnapComponent@@QEAA@XZ @ 0x180044E1C (--0CShellSnapComponent@@QEAA@XZ.c)
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x1800544F8 (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     ??0CRudeWindowManager@@QEAA@XZ @ 0x180060FE8 (--0CRudeWindowManager@@QEAA@XZ.c)
 *     ??0BroadcastDVRComponent@@QEAA@XZ @ 0x180061634 (--0BroadcastDVRComponent@@QEAA@XZ.c)
 *     ??0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x18007368C (--0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHAN.c)
 *     ??0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x180073770 (--0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHA.c)
 *     ??0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ @ 0x180073854 (--0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ.c)
 *     ??0CBamThrottleSettings@@QEAA@XZ @ 0x180081320 (--0CBamThrottleSettings@@QEAA@XZ.c)
 *     ??0ShellTargetingTracker@@QEAA@XZ @ 0x18008D7D0 (--0ShellTargetingTracker@@QEAA@XZ.c)
 *     ??0CCompatibilityPolicyManager@@QEAA@XZ @ 0x18008E918 (--0CCompatibilityPolicyManager@@QEAA@XZ.c)
 *     ??0CInputHostLayout@@QEAA@XZ @ 0x18008FB4C (--0CInputHostLayout@@QEAA@XZ.c)
 *     ??0CApplicationTargetingTracker@@QEAA@XZ @ 0x180092414 (--0CApplicationTargetingTracker@@QEAA@XZ.c)
 *     ??0CSyncIAMEventHandler@@QEAA@XZ @ 0x18009368C (--0CSyncIAMEventHandler@@QEAA@XZ.c)
 *     ??0EDPNotificationHost@@QEAA@XZ @ 0x180094D80 (--0EDPNotificationHost@@QEAA@XZ.c)
 *     ??0ApplicationViewFilteredCollection@@QEAA@XZ @ 0x1803A548C (--0ApplicationViewFilteredCollection@@QEAA@XZ.c)
 * Callees:
 *     InitializeSRWLock_0 @ 0x1800BA7F2 (InitializeSRWLock_0.c)
 */

CGITRegistrationList *__fastcall CGITRegistrationList::CGITRegistrationList(CGITRegistrationList *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  InitializeSRWLock_0((PSRWLOCK)this + 1);
  return this;
}
