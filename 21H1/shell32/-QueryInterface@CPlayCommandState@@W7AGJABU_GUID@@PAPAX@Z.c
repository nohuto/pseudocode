/*
 * XREFs of ?QueryInterface@CPlayCommandState@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPlayCommandState::QueryInterface(int a1, IID *a2, void **a3)
{
  return CHomeGroupCommandState::QueryInterface((CHomeGroupCommandState *)(a1 - 8), a2, a3);
}
