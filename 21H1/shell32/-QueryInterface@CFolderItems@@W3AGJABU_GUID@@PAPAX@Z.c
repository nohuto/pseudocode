/*
 * XREFs of ?QueryInterface@CFolderItems@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B4630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderItems::QueryInterface(int a1, IID *a2, void **a3)
{
  return CFolderItems::QueryInterface((CFolderItems *)(a1 - 4), a2, a3);
}
