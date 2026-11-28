/*
 * XREFs of ?QueryInterface@CUserAssist@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B3C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CUserAssist::QueryInterface(int a1, IID *a2, void **a3)
{
  return CUserAssist::QueryInterface((CUserAssist *)(a1 - 4), a2, a3);
}
