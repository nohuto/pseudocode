/*
 * XREFs of _Win32DeleteFile@4 @ 0x69A120D0
 * Callers:
 *     <none>
 * Callees:
 *     _SHDeleteFilePidl@8 @ 0x69A11E63 (_SHDeleteFilePidl@8.c)
 */

BOOL __stdcall Win32DeleteFile(PCWSTR pszPath)
{
  return SHDeleteFilePidl(pszPath);
}
