/*
 * XREFs of ?GetTrustLevel@CLauncherOptions@@WEE@AGJPAW4TrustLevel@@@Z @ 0x699ABE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherOptions::GetTrustLevel(int a1, unsigned int *a2)
{
  return CCDBurnFolderPropertyStore::GetCount((CCDBurnFolderPropertyStore *)(a1 - 68), a2);
}
