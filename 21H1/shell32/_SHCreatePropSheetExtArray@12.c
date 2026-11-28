/*
 * XREFs of _SHCreatePropSheetExtArray@12 @ 0x698F6D30
 * Callers:
 *     <none>
 * Callees:
 *     _SHCreatePropSheetExtArrayEx@16 @ 0x698F6D50 (_SHCreatePropSheetExtArrayEx@16.c)
 */

HPSXA __stdcall SHCreatePropSheetExtArray(HKEY hKey, PCWSTR pszSubKey, UINT max_iface)
{
  return (HPSXA)SHCreatePropSheetExtArrayEx(hKey, pszSubKey, max_iface, 0);
}
