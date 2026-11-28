/*
 * XREFs of PathMakeUniqueName @ 0x18025C290
 * Callers:
 *     <none>
 * Callees:
 *     PathMakeUniqueNameEx @ 0x18025C2C0 (PathMakeUniqueNameEx.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall PathMakeUniqueName(
        PWSTR pszUniqueName,
        UINT cchMax,
        PCWSTR pszTemplate,
        PCWSTR pszLongPlate,
        PCWSTR pszDir)
{
  return PathMakeUniqueNameEx(
           pszUniqueName,
           *(unsigned __int64 *)&cchMax,
           pszTemplate,
           (unsigned __int16 *)pszDir,
           1,
           0LL);
}
