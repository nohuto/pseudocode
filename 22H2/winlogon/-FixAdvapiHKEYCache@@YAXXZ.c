/*
 * XREFs of ?FixAdvapiHKEYCache@@YAXXZ @ 0x140030DEC
 * Callers:
 *     WinMain @ 0x14000FC80 (WinMain.c)
 * Callees:
 *     <none>
 */

void FixAdvapiHKEYCache(void)
{
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, L"CLSID", 0, 0x20019u, &hKey) )
    RegCloseKey(hKey);
}
