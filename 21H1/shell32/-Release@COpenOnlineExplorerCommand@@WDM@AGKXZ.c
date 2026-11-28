/*
 * XREFs of ?Release@COpenOnlineExplorerCommand@@WDM@AGKXZ @ 0x699AA920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall COpenOnlineExplorerCommand::Release(int a1)
{
  return CExplorerCommandOverIContextMenu::Release((CExplorerCommandOverIContextMenu *)(a1 - 60));
}
