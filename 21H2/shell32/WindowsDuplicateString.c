/*
 * XREFs of WindowsDuplicateString @ 0x180116277
 * Callers:
 *     sub_180204814 @ 0x180204814 (sub_180204814.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WindowsDuplicateString(HSTRING string, HSTRING *newString)
{
  return __imp_WindowsDuplicateString(string, newString);
}
