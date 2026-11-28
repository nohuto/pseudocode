/*
 * XREFs of ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x18020E8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x180212658 (-SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATI.c)
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x18021DB1C (-_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z.c)
 */

__int64 __fastcall CDefView::OnActivateSelection(CDefView *this, unsigned int a2)
{
  CDefView *v2; // rbx

  v2 = (CDefView *)((char *)this - 328);
  SetExplorerCommandInvocationLocation((char *)this - 328, 9LL);
  CDefView::_InvokeContextMenuVerbOnSelection(v2, 0LL, a2);
  return 0LL;
}
