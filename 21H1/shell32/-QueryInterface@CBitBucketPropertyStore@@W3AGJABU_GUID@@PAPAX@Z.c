/*
 * XREFs of ?QueryInterface@CBitBucketPropertyStore@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AC6C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBitBucketPropertyStore::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCDBurnFolderPropertyStore::QueryInterface((CCDBurnFolderPropertyStore *)(a1 - 4), a2, a3);
}
