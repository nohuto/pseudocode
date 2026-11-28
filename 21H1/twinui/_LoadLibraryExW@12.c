/*
 * XREFs of _LoadLibraryExW@12 @ 0x10126C2C
 * Callers:
 *     ?GetShellStyleHInstance@@YGPAUHINSTANCE__@@PAPAG@Z @ 0x103CCF94 (-GetShellStyleHInstance@@YGPAUHINSTANCE__@@PAPAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HMODULE __stdcall LoadLibraryExW(LPCWSTR lpLibFileName, HANDLE hFile, DWORD dwFlags)
{
  return __imp__LoadLibraryExW@12(lpLibFileName, hFile, dwFlags);
}
