/*
 * XREFs of ?QueryInterface@CNavigationSite@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AB1D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CNavigationSite::QueryInterface(int a1, IID *a2, void **a3)
{
  return CNavigationSite::QueryInterface((CNavigationSite *)(a1 - 32), a2, a3);
}
