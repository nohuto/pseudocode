/*
 * XREFs of Win32DeleteFile @ 0x1801D6BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall Win32DeleteFile(PCWSTR pszPath)
{
  return SHDeleteFilePidl(pszPath);
}
