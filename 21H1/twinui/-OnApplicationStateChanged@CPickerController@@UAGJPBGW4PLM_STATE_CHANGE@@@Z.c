/*
 * XREFs of ?OnApplicationStateChanged@CPickerController@@UAGJPBGW4PLM_STATE_CHANGE@@@Z @ 0x103252B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnableHostedAppTaskCompletionExemption@CPickerController@@AAEX_N@Z @ 0x103274AC (-_EnableHostedAppTaskCompletionExemption@CPickerController@@AAEX_N@Z.c)
 */

int __stdcall CPickerController::OnApplicationStateChanged(int a1, int a2, int a3)
{
  if ( a3 == 2 )
  {
    CPickerController::_EnableHostedAppTaskCompletionExemption((CPickerController *)(a1 - 40), 0);
  }
  else if ( a3 == 1 )
  {
    CPickerController::_EnableHostedAppTaskCompletionExemption((CPickerController *)(a1 - 40), 1);
  }
  return 0;
}
