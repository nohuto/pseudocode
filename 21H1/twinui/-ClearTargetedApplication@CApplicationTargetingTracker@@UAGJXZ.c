/*
 * XREFs of ?ClearTargetedApplication@CApplicationTargetingTracker@@UAGJXZ @ 0x101C78F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnTargetChanged@CApplicationTargetingTracker@@AAEXW4APPLICATION_TARGET_TYPE@@PAUIImmersiveApplication@@@Z @ 0x101C79C7 (-_OnTargetChanged@CApplicationTargetingTracker@@AAEXW4APPLICATION_TARGET_TYPE@@PAUIImmersiveAppl.c)
 */

int __stdcall CApplicationTargetingTracker::ClearTargetedApplication(CApplicationTargetingTracker *this)
{
  CApplicationTargetingTracker::_OnTargetChanged((char *)this - 68, 0, 0);
  return 0;
}
