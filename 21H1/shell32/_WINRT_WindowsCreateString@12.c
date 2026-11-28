/*
 * XREFs of _WINRT_WindowsCreateString@12 @ 0x6997D360
 * Callers:
 *     ?trim_hresult_message@impl@winrt@@YG?AUhstring@2@QBGI@Z @ 0x69982588 (-trim_hresult_message@impl@winrt@@YG-AUhstring@2@QBGI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WINRT_WindowsCreateString(PCNZWCH sourceString, UINT32 length, HSTRING *string)
{
  return WindowsCreateString(sourceString, length, string);
}
