/*
 * XREFs of _wcsicmp @ 0x180228134
 * Callers:
 *     LookupPreVistaLangId @ 0x1801D40A0 (LookupPreVistaLangId.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}
