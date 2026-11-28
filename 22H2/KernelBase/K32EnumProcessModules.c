/*
 * XREFs of K32EnumProcessModules @ 0x180063E50
 * Callers:
 *     <none>
 * Callees:
 *     EnumProcessModulesInternal @ 0x180063E70 (EnumProcessModulesInternal.c)
 */

BOOL __stdcall K32EnumProcessModules(HANDLE hProcess, HMODULE *lphModule, DWORD cb, LPDWORD lpcbNeeded)
{
  return EnumProcessModulesInternal(hProcess, 1);
}
