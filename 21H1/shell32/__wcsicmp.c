/*
 * XREFs of __wcsicmp @ 0x6997CD92
 * Callers:
 *     LookupPreVistaLangId @ 0x69CC4368 (LookupPreVistaLangId.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl _wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return __o__wcsicmp(String1, String2);
}
