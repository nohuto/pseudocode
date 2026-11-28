/*
 * XREFs of ?_s_IsValidZBIDTarget@CApplicationTargetingTracker@@CA_NK@Z @ 0x18009FE00
 * Callers:
 *     ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ @ 0x180029BD4 (-_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CApplicationTargetingTracker::_s_IsValidZBIDTarget(unsigned int a1)
{
  int v1; // eax
  bool result; // al

  result = 0;
  if ( a1 <= 0x12 )
  {
    v1 = 393554;
    if ( _bittest(&v1, a1) )
      return 1;
  }
  return result;
}
