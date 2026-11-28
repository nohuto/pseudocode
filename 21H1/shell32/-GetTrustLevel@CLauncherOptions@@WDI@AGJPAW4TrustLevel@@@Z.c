/*
 * XREFs of ?GetTrustLevel@CLauncherOptions@@WDI@AGJPAW4TrustLevel@@@Z @ 0x699ABDE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherOptions::GetTrustLevel(int a1, unsigned int *a2)
{
  return CCDBurnFolderPropertyStore::GetCount((CCDBurnFolderPropertyStore *)(a1 - 56), a2);
}
