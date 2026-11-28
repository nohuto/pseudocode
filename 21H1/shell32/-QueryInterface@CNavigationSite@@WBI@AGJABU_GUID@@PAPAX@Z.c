/*
 * XREFs of ?QueryInterface@CNavigationSite@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AB1C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CNavigationSite::QueryInterface(int a1, IID *a2, void **a3)
{
  return CNavigationSite::QueryInterface((CNavigationSite *)(a1 - 24), a2, a3);
}
