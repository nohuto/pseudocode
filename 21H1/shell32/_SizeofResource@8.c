/*
 * XREFs of _SizeofResource@8 @ 0x6997D72B
 * Callers:
 *     ?ReadIconFromEXEFile@@YGPAUICONRESOURCE@@PBGH@Z @ 0x69CF67AE (-ReadIconFromEXEFile@@YGPAUICONRESOURCE@@PBGH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall SizeofResource(HMODULE hModule, HRSRC hResInfo)
{
  return __imp__SizeofResource@8(hModule, hResInfo);
}
