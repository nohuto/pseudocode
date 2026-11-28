/*
 * XREFs of ?QueryInterface@CRemoveMediaServerCommand@@WDM@AGJABU_GUID@@PAPAX@Z @ 0x699AA7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRemoveMediaServerCommand::QueryInterface(int a1, IID *a2, void **a3)
{
  return CExplorerCommandOverIContextMenu::QueryInterface((CExplorerCommandOverIContextMenu *)(a1 - 60), a2, a3);
}
