/*
 * XREFs of ?QueryInterface@COpenCommand@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AA6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall COpenCommand::QueryInterface(int a1, IID *a2, void **a3)
{
  return COpenCommand::QueryInterface((COpenCommand *)(a1 - 12), a2, a3);
}
