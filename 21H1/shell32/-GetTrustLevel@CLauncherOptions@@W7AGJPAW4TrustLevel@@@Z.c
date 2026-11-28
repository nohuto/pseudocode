/*
 * XREFs of ?GetTrustLevel@CLauncherOptions@@W7AGJPAW4TrustLevel@@@Z @ 0x699ABDC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherOptions::GetTrustLevel(int a1, unsigned int *a2)
{
  return CCDBurnFolderPropertyStore::GetCount((CCDBurnFolderPropertyStore *)(a1 - 8), a2);
}
