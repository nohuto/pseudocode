/*
 * XREFs of _LockResource@4 @ 0x6997CF99
 * Callers:
 *     ?ReadIconFromEXEFile@@YGPAUICONRESOURCE@@PBGH@Z @ 0x69CF67AE (-ReadIconFromEXEFile@@YGPAUICONRESOURCE@@PBGH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LPVOID __stdcall LockResource(HGLOBAL hResData)
{
  return __imp__LockResource@4(hResData);
}
