/*
 * XREFs of _wcsicmp @ 0x180115104
 * Callers:
 *     LookupPreVistaLangId @ 0x180546F2C (LookupPreVistaLangId.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}
