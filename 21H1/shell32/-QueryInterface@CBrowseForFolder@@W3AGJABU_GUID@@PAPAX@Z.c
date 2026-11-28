/*
 * XREFs of ?QueryInterface@CBrowseForFolder@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AB7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBrowseForFolder::QueryInterface(int a1, IID *a2, void **a3)
{
  return CBrowseForFolder::QueryInterface((CBrowseForFolder *)(a1 - 4), a2, a3);
}
