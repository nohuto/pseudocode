/*
 * XREFs of RegOpenKeyExW @ 0x18002B8B0
 * Callers:
 *     ?DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x1800A65F8 (-DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip@@AEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?OpenTestCaseKey@TipRegistryStorage@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x1800AA848 (-OpenTestCaseKey@TipRegistryStorage@details@tip@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x1800AA928 (-OpenTestKey@TipRegistryStorage@details@tip@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18002B8E0 (RegOpenKeyExInternalW.c)
 */

LSTATUS __stdcall RegOpenKeyExW(HKEY hKey, LPCWSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
{
  return RegOpenKeyExInternalW(hKey, lpSubKey, (__int64)phkResult, 0LL);
}
