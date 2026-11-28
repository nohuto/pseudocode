/*
 * XREFs of K32EnumProcessModules @ 0x180063E60
 * Callers:
 *     <none>
 * Callees:
 *     EnumProcessModulesInternal @ 0x180063E80 (EnumProcessModulesInternal.c)
 */

BOOL __stdcall K32EnumProcessModules(HANDLE hProcess, HMODULE *lphModule, DWORD cb, LPDWORD lpcbNeeded)
{
  return EnumProcessModulesInternal(hProcess, 1);
}
