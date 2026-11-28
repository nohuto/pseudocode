/*
 * XREFs of ?QueryInterface@CIconListControl@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699ACB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CIconListControl::QueryInterface(int a1, IID *a2, void **a3)
{
  return CIconListControl::QueryInterface((CIconListControl *)(a1 - 32), a2, a3);
}
