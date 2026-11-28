/*
 * XREFs of ?_EnsureInitializedProxy@?$CElementWithProxy@VHWNDElement@DirectUI@@@@IAEJXZ @ 0x69C34230
 * Callers:
 *     ?_Initialize@IndividualConflictsDialogHWNDElement@@AAEJW4OPERATION_TYPE@@PAUIShellItem@@1PAUIConflictDialogData@@PAUIConflictInterruptFilter@@PAVCollectedConflictTelemetry@@@Z @ 0x69C3472D (-_Initialize@IndividualConflictsDialogHWNDElement@@AAEJW4OPERATION_TYPE@@PAUIShellItem@@1PAUICon.c)
 * Callees:
 *     <none>
 */

int __thiscall CElementWithProxy<DirectUI::HWNDElement>::_EnsureInitializedProxy(int this)
{
  int result; // eax

  result = *(_DWORD *)(this + 164);
  if ( result == -2147024875 )
  {
    result = CSafeElementProxy::CreateInstance(
               (struct DirectUI::Element *)this,
               (struct CSafeElementProxy **)(this + 168));
    *(_DWORD *)(this + 164) = result;
  }
  return result;
}
