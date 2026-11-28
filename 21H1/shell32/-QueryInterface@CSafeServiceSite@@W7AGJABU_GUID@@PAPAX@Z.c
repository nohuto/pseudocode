/*
 * XREFs of ?QueryInterface@CSafeServiceSite@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA0A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSafeServiceSite::QueryInterface(int a1, IID *a2, void **a3)
{
  return CSafeServiceSite::QueryInterface((CSafeServiceSite *)(a1 - 8), a2, a3);
}
