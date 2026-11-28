/*
 * XREFs of ?_s_IsValidZBIDTarget@CApplicationTargetingTracker@@CG_NK@Z @ 0x100F7A36
 * Callers:
 *     ?_HandleCrashRecovery@CApplicationTargetingTracker@@AAEXXZ @ 0x100F7A61 (-_HandleCrashRecovery@CApplicationTargetingTracker@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

bool __thiscall CApplicationTargetingTracker::_s_IsValidZBIDTarget(void *this)
{
  bool result; // al

  result = 1;
  if ( this != (void *)1
    && this != (void *)8
    && this != (void *)6
    && this != (void *)4
    && this != (void *)17
    && this != (void *)18 )
  {
    return 0;
  }
  return result;
}
