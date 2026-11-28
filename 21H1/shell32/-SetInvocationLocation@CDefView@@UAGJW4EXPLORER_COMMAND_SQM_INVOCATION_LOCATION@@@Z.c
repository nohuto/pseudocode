/*
 * XREFs of ?SetInvocationLocation@CDefView@@UAGJW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x69908480
 * Callers:
 *     ?GetAndResetExplorerCommandInvocationLocation@@YG?AW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@PAUIUnknown@@@Z @ 0x699083EF (-GetAndResetExplorerCommandInvocationLocation@@YG-AW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@P.c)
 * Callees:
 *     <none>
 */

int __stdcall CDefView::SetInvocationLocation(int a1, int a2)
{
  *(_DWORD *)(a1 + 724) = a2;
  return 0;
}
