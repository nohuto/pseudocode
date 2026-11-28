/*
 * XREFs of ?ShouldBlockEnumeration@CPickerController@@UAGJPAH@Z @ 0x10326030
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsPendingOrCurrentLocation@CPickerController@@AAE_NPAUIShellItem@@@Z @ 0x10327E77 (-_IsPendingOrCurrentLocation@CPickerController@@AAE_NPAUIShellItem@@@Z.c)
 */

int __stdcall CPickerController::ShouldBlockEnumeration(struct IShellItem **this, int *a2)
{
  *a2 = 0;
  if ( CPickerController::_IsPendingOrCurrentLocation((CPickerController *)(this - 7), this[57]) )
    *a2 = 1;
  return 0;
}
