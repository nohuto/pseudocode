/*
 * XREFs of ?PerformDelayedInitialization@CApplicationTargetingTracker@@UAGJXZ @ 0x100F7A20
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleCrashRecovery@CApplicationTargetingTracker@@AAEXXZ @ 0x100F7A61 (-_HandleCrashRecovery@CApplicationTargetingTracker@@AAEXXZ.c)
 */

int __stdcall CApplicationTargetingTracker::PerformDelayedInitialization(CApplicationTargetingTracker *this)
{
  CApplicationTargetingTracker::_HandleCrashRecovery((CApplicationTargetingTracker *)((char *)this - 20));
  return 0;
}
