/*
 * XREFs of ?QueryInterface@CMenuSite@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699B4B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuSite::QueryInterface(int a1, IID *a2, void **a3)
{
  return CMenuSite::QueryInterface((CMenuSite *)(a1 - 24), a2, a3);
}
