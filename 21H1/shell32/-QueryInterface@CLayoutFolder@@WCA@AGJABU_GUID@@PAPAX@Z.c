/*
 * XREFs of ?QueryInterface@CLayoutFolder@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699ACF70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLayoutFolder::QueryInterface(int a1, IID *a2, void **a3)
{
  return CLayoutFolder::QueryInterface((CLayoutFolder *)(a1 - 32), a2, a3);
}
