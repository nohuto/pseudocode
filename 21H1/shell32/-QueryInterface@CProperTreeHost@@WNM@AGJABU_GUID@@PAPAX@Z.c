/*
 * XREFs of ?QueryInterface@CProperTreeHost@@WNM@AGJABU_GUID@@PAPAX@Z @ 0x699B1A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CProperTreeHost::QueryInterface(int a1, IID *a2, void **a3)
{
  return CProperTreeHost::QueryInterface((CProperTreeHost *)(a1 - 220), a2, a3);
}
