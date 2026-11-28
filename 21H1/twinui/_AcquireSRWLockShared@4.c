/*
 * XREFs of _AcquireSRWLockShared@4 @ 0x10126C14
 * Callers:
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z @ 0x100C0030 (-WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AAEXXZ @ 0x100C4F55 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AAEXXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z @ 0x100C5620 (-GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AAEXW4ZBID@@PAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x100C5668 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AAEXW4ZBID@@PAUIImmersiveMonitor@@.c)
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IAEXPBUtagRECT@@PAVCGITRegistrationList@@@Z @ 0x100F9A43 (-_MakeCalloutsToListeners@CBandWorkArea@@IAEXPBUtagRECT@@PAVCGITRegistrationList@@@Z.c)
 *     ?_UpdateWorkArea@CBandWorkArea@@AAE_NPBUtagRECT@@@Z @ 0x100FA3A1 (-_UpdateWorkArea@CBandWorkArea@@AAE_NPBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall AcquireSRWLockShared(PSRWLOCK SRWLock)
{
  __imp__AcquireSRWLockShared@4(SRWLock);
}
