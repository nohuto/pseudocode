/*
 * XREFs of WindowsCreateStringReference @ 0x180115DEB
 * Callers:
 *     sub_1801FFF50 @ 0x1801FFF50 (sub_1801FFF50.c)
 *     sub_1801FFF8C @ 0x1801FFF8C (sub_1801FFF8C.c)
 *     sub_1802026A0 @ 0x1802026A0 (sub_1802026A0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WindowsCreateStringReference(
        PCWSTR sourceString,
        UINT32 length,
        HSTRING_HEADER *hstringHeader,
        HSTRING *string)
{
  return __imp_WindowsCreateStringReference(sourceString, length, hstringHeader, string);
}
