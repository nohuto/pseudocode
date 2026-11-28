/*
 * XREFs of _WINRT_WindowsCreateStringReference@16 @ 0x6997D1FA
 * Callers:
 *     ??0hstring@param@winrt@@QAE@ABV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x69983B73 (--0hstring@param@winrt@@QAE@ABV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??0hstring@param@winrt@@QAE@QBG@Z @ 0x69983BA2 (--0hstring@param@winrt@@QAE@QBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WINRT_WindowsCreateStringReference(
        PCWSTR sourceString,
        UINT32 length,
        HSTRING_HEADER *hstringHeader,
        HSTRING *string)
{
  return WindowsCreateStringReference(sourceString, length, hstringHeader, string);
}
