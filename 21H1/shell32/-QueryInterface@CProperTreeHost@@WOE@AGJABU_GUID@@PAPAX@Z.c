/*
 * XREFs of ?QueryInterface@CProperTreeHost@@WOE@AGJABU_GUID@@PAPAX@Z @ 0x699B1A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CProperTreeHost::QueryInterface(int a1, IID *a2, void **a3)
{
  return CProperTreeHost::QueryInterface((CProperTreeHost *)(a1 - 228), a2, a3);
}
