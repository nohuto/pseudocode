/*
 * XREFs of ?QueryInterface@CRibbonDeleteCommand@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRibbonDeleteCommand::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCopyMoveToMenuCommand::QueryInterface((CCopyMoveToMenuCommand *)(a1 - 8), a2, a3);
}
