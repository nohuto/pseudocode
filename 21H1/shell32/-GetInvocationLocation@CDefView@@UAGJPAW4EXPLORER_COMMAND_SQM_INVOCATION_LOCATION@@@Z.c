/*
 * XREFs of ?GetInvocationLocation@CDefView@@UAGJPAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x699084A0
 * Callers:
 *     ?GetAndResetExplorerCommandInvocationLocation@@YG?AW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@PAUIUnknown@@@Z @ 0x699083EF (-GetAndResetExplorerCommandInvocationLocation@@YG-AW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@P.c)
 * Callees:
 *     <none>
 */

int __stdcall CDefView::GetInvocationLocation(CDefView *this, enum EXPLORER_COMMAND_SQM_INVOCATION_LOCATION *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 181);
  return 0;
}
