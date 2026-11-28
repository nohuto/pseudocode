/*
 * XREFs of _wcsnicmp @ 0x180115110
 * Callers:
 *     GetInstallLanguage @ 0x180546BE8 (GetInstallLanguage.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsnicmp(const wchar_t *String1, const wchar_t *String2, size_t MaxCount)
{
  return _o__wcsnicmp(String1, String2, MaxCount);
}
