/*
 * XREFs of ?QueryInterface@COpenWithMenu@@G7AGJABU_GUID@@PAPAX@Z @ 0x699AF220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall COpenWithMenu::QueryInterface(int a1, IID *a2, void **a3)
{
  return COpenWithMenu::QueryInterface((COpenWithMenu *)(a1 - 8), a2, a3);
}
