/*
 * XREFs of _LoadResource@8 @ 0x6997CF93
 * Callers:
 *     ?ReadIconFromEXEFile@@YGPAUICONRESOURCE@@PBGH@Z @ 0x69CF67AE (-ReadIconFromEXEFile@@YGPAUICONRESOURCE@@PBGH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HGLOBAL __stdcall LoadResource(HMODULE hModule, HRSRC hResInfo)
{
  return __imp__LoadResource@8(hModule, hResInfo);
}
