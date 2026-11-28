/*
 * XREFs of ?QueryInterface@COpenCommand@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA6C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall COpenCommand::QueryInterface(int a1, IID *a2, void **a3)
{
  return COpenCommand::QueryInterface((COpenCommand *)(a1 - 8), a2, a3);
}
