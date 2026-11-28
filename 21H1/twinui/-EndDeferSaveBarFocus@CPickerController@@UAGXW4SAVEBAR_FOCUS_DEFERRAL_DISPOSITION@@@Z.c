/*
 * XREFs of ?EndDeferSaveBarFocus@CPickerController@@UAGXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@@Z @ 0x103235C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPickerController::EndDeferSaveBarFocus(int a1, int a2)
{
  int result; // eax

  result = a1;
  if ( *(_BYTE *)(a1 + 351) )
    *(_WORD *)(a1 + 351) = 0;
  return result;
}
