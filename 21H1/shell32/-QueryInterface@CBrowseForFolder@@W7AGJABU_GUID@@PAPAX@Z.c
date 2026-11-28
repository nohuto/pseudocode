/*
 * XREFs of ?QueryInterface@CBrowseForFolder@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AB7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBrowseForFolder::QueryInterface(int a1, IID *a2, void **a3)
{
  return CBrowseForFolder::QueryInterface((CBrowseForFolder *)(a1 - 8), a2, a3);
}
