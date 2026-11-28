/*
 * XREFs of ?QueryInterface@CWindowPropStore@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AC370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CWindowPropStore::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CWindowPropStore::QueryInterface((CWindowPropStore *)(a1 - 4), a2, a3);
}
