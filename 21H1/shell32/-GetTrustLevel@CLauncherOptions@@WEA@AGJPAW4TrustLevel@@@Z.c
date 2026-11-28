/*
 * XREFs of ?GetTrustLevel@CLauncherOptions@@WEA@AGJPAW4TrustLevel@@@Z @ 0x699ABE00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherOptions::GetTrustLevel(int a1, unsigned int *a2)
{
  return CCDBurnFolderPropertyStore::GetCount((CCDBurnFolderPropertyStore *)(a1 - 64), a2);
}
