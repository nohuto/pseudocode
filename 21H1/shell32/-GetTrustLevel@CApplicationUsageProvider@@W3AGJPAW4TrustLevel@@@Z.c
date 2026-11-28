/*
 * XREFs of ?GetTrustLevel@CApplicationUsageProvider@@W3AGJPAW4TrustLevel@@@Z @ 0x699AC450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CApplicationUsageProvider::GetTrustLevel(int a1, unsigned int *a2)
{
  return CCDBurnFolderPropertyStore::GetCount((CCDBurnFolderPropertyStore *)(a1 - 4), a2);
}
