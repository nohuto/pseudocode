/*
 * XREFs of ?GetTrustLevel@CLauncherOptions@@WM@AGJPAW4TrustLevel@@@Z @ 0x699ABE20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherOptions::GetTrustLevel(int a1, unsigned int *a2)
{
  return CCDBurnFolderPropertyStore::GetCount((CCDBurnFolderPropertyStore *)(a1 - 12), a2);
}
