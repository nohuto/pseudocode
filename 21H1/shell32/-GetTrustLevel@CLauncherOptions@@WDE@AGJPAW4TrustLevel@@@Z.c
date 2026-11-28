/*
 * XREFs of ?GetTrustLevel@CLauncherOptions@@WDE@AGJPAW4TrustLevel@@@Z @ 0x699ABDD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherOptions::GetTrustLevel(int a1, unsigned int *a2)
{
  return CCDBurnFolderPropertyStore::GetCount((CCDBurnFolderPropertyStore *)(a1 - 52), a2);
}
