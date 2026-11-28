/*
 * XREFs of ?QueryInterface@CCommonCommandState@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AA660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCommonCommandState::QueryInterface(int a1, IID *a2, void **a3)
{
  return CHomeGroupCommandState::QueryInterface((CHomeGroupCommandState *)(a1 - 12), a2, a3);
}
