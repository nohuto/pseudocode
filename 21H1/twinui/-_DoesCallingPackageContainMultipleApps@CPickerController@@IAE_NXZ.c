/*
 * XREFs of ?_DoesCallingPackageContainMultipleApps@CPickerController@@IAE_NXZ @ 0x103273AB
 * Callers:
 *     ?_InitializePLMNotificationComponents@CPickerController@@IAEJXZ @ 0x10327C32 (-_InitializePLMNotificationComponents@CPickerController@@IAEJXZ.c)
 * Callees:
 *     <none>
 */

bool __thiscall CPickerController::_DoesCallingPackageContainMultipleApps(LPCWCH *this)
{
  bool result; // al
  unsigned int v3; // esi

  result = 0;
  if ( this[19] )
  {
    v3 = 0;
    do
    {
      if ( v3 >= 1 )
        break;
      result = CompareStringOrdinal(this[19], -1, (LPCWCH)off_10024EF8[v3++], -1, 1) == 2;
    }
    while ( !result );
  }
  return result;
}
