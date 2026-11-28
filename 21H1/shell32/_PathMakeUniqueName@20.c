/*
 * XREFs of _PathMakeUniqueName@20 @ 0x69A7DC20
 * Callers:
 *     <none>
 * Callees:
 *     _PathMakeUniqueNameEx@28 @ 0x69A7DC41 (_PathMakeUniqueNameEx@28.c)
 */

BOOL __stdcall PathMakeUniqueName(
        PWSTR pszUniqueName,
        UINT cchMax,
        PCWSTR pszTemplate,
        PCWSTR pszLongPlate,
        PCWSTR pszDir)
{
  return PathMakeUniqueNameEx(pszUniqueName, cchMax, pszTemplate, pszLongPlate, pszDir, 1, 0);
}
