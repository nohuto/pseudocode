/*
 * XREFs of ?QueryInterface@CExplorerCommandBase@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExplorerCommandBase::QueryInterface(int a1, IID *a2, void **a3)
{
  return CNewItemSubCommand::QueryInterface((CNewItemSubCommand *)(a1 - 8), a2, a3);
}
