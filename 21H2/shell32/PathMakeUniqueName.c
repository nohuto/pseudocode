/*
 * XREFs of PathMakeUniqueName @ 0x18025E270
 * Callers:
 *     <none>
 * Callees:
 *     sub_18025E2A0 @ 0x18025E2A0 (sub_18025E2A0.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall PathMakeUniqueName(
        PWSTR pszUniqueName,
        UINT cchMax,
        PCWSTR pszTemplate,
        PCWSTR pszLongPlate,
        PCWSTR pszDir)
{
  return sub_18025E2A0(pszUniqueName, *(size_t *)&cchMax, pszTemplate, (__int64)pszDir, 1, 0LL);
}
