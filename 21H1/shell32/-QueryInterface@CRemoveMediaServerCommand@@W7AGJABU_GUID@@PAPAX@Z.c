/*
 * XREFs of ?QueryInterface@CRemoveMediaServerCommand@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRemoveMediaServerCommand::QueryInterface(int a1, IID *a2, void **a3)
{
  return CExplorerCommandOverIContextMenu::QueryInterface((CExplorerCommandOverIContextMenu *)(a1 - 8), a2, a3);
}
