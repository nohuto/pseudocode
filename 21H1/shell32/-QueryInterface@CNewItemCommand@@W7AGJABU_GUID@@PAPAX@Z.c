/*
 * XREFs of ?QueryInterface@CNewItemCommand@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AC390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CNewItemCommand::QueryInterface(int a1, IID *a2, void **a3)
{
  return CNewItemCommand::QueryInterface((CNewItemCommand *)(a1 - 8), a2, a3);
}
