/*
 * XREFs of ?QueryInterface@COpenOnlineExplorerCommand@@WDM@AGJABU_GUID@@PAPAX@Z @ 0x699AA6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COpenOnlineExplorerCommand::QueryInterface(int a1, IID *a2, void **a3)
{
  return COpenOnlineExplorerCommand::QueryInterface((COpenOnlineExplorerCommand *)(a1 - 60), a2, a3);
}
