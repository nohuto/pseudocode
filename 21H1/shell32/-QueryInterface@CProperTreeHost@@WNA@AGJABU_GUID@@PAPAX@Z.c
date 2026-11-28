/*
 * XREFs of ?QueryInterface@CProperTreeHost@@WNA@AGJABU_GUID@@PAPAX@Z @ 0x699B19F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CProperTreeHost::QueryInterface(int a1, IID *a2, void **a3)
{
  return CProperTreeHost::QueryInterface((CProperTreeHost *)(a1 - 208), a2, a3);
}
