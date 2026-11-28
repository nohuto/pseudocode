/*
 * XREFs of RegDeleteKeyExW @ 0x180066160
 * Callers:
 *     ?Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z @ 0x1800A6388 (-Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z.c)
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x1800667B0 (RegDeleteKeyExInternalW.c)
 */

LSTATUS __stdcall RegDeleteKeyExW(HKEY hKey, LPCWSTR lpSubKey, REGSAM samDesired, DWORD Reserved)
{
  return RegDeleteKeyExInternalW(hKey, lpSubKey, samDesired, Reserved, 0LL);
}
