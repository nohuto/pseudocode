/*
 * XREFs of ?QueryInterface@CMenuSite@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B4B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuSite::QueryInterface(int a1, IID *a2, void **a3)
{
  return CMenuSite::QueryInterface((CMenuSite *)(a1 - 12), a2, a3);
}
