/*
 * XREFs of ?QueryInterface@CAppControlHost@@WNE@AGJABU_GUID@@PAPAX@Z @ 0x699B1910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAppControlHost::QueryInterface(int a1, IID *a2, void **a3)
{
  return CAppControlHost::QueryInterface((CAppControlHost *)(a1 - 212), a2, a3);
}
