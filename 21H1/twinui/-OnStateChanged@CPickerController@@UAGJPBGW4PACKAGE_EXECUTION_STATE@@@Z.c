/*
 * XREFs of ?OnStateChanged@CPickerController@@UAGJPBGW4PACKAGE_EXECUTION_STATE@@@Z @ 0x103255C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnableHostedAppTaskCompletionExemption@CPickerController@@AAEX_N@Z @ 0x103274AC (-_EnableHostedAppTaskCompletionExemption@CPickerController@@AAEX_N@Z.c)
 */

int __stdcall CPickerController::OnStateChanged(int a1, int a2, int a3)
{
  if ( a3 == 2 )
  {
    CPickerController::_EnableHostedAppTaskCompletionExemption((CPickerController *)(a1 - 36), 0);
  }
  else if ( a3 == 1 )
  {
    CPickerController::_EnableHostedAppTaskCompletionExemption((CPickerController *)(a1 - 36), 1);
  }
  return 0;
}
