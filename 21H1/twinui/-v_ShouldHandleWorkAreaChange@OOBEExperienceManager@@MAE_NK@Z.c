/*
 * XREFs of ?v_ShouldHandleWorkAreaChange@OOBEExperienceManager@@MAE_NK@Z @ 0x102FEB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __thiscall OOBEExperienceManager::v_ShouldHandleWorkAreaChange(OOBEExperienceManager *this, unsigned int a2)
{
  bool result; // al

  result = 1;
  if ( a2 != 13 )
    return a2 == 1;
  return result;
}
