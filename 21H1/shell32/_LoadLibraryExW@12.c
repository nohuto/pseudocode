/*
 * XREFs of _LoadLibraryExW@12 @ 0x6997D27C
 * Callers:
 *     ?ReadIconFromEXEFile@@YGPAUICONRESOURCE@@PBGH@Z @ 0x69CF67AE (-ReadIconFromEXEFile@@YGPAUICONRESOURCE@@PBGH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HMODULE __stdcall LoadLibraryExW(LPCWSTR lpLibFileName, HANDLE hFile, DWORD dwFlags)
{
  return __imp__LoadLibraryExW@12(lpLibFileName, hFile, dwFlags);
}
