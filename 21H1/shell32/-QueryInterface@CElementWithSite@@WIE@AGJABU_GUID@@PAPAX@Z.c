/*
 * XREFs of ?QueryInterface@CElementWithSite@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699A88C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CElementWithSite::QueryInterface(int a1, IID *a2, void **a3)
{
  return CNavigateButton::QueryInterface((CNavigateButton *)(a1 - 132), a2, a3);
}
