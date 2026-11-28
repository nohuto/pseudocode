/*
 * XREFs of _CAutoplayKnownDevices_CreateInstance@12 @ 0x6996C960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAutoplayKnownDevices_CreateInstance(int a1, int a2, int a3)
{
  return QuerySourceCreateFromKey(
           -2147483647,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
           0,
           a2,
           a3);
}
