/*
 * XREFs of ?QueryInterface@CMenuSite@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B4AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuSite::QueryInterface(int a1, IID *a2, void **a3)
{
  return CMenuSite::QueryInterface((CMenuSite *)(a1 - 4), a2, a3);
}
