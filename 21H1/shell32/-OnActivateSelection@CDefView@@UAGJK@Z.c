/*
 * XREFs of ?OnActivateSelection@CDefView@@UAGJK@Z @ 0x69A427E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetExplorerCommandInvocationLocation@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x69A4553D (-SetExplorerCommandInvocationLocation@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATIO.c)
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AAEJPBDI@Z @ 0x69A4E397 (-_InvokeContextMenuVerbOnSelection@CDefView@@AAEJPBDI@Z.c)
 */

int __stdcall CDefView::OnActivateSelection(CDefView *this, unsigned int a2)
{
  SetExplorerCommandInvocationLocation((char *)this - 176, 9);
  CDefView::_InvokeContextMenuVerbOnSelection((CDefView *)((char *)this - 176), 0, a2);
  return 0;
}
