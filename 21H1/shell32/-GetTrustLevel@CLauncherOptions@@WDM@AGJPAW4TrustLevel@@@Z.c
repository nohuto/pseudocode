/*
 * XREFs of ?GetTrustLevel@CLauncherOptions@@WDM@AGJPAW4TrustLevel@@@Z @ 0x699ABDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherOptions::GetTrustLevel(int a1, unsigned int *a2)
{
  return CCDBurnFolderPropertyStore::GetCount((CCDBurnFolderPropertyStore *)(a1 - 60), a2);
}
