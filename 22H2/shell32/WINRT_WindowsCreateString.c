/*
 * XREFs of WINRT_WindowsCreateString @ 0x180115F27
 * Callers:
 *     ??0hstring@winrt@@QEAA@PEBGI@Z @ 0x1801DAD40 (--0hstring@winrt@@QEAA@PEBGI@Z.c)
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z @ 0x1801DD93C (-trim_hresult_message@impl@winrt@@YA-AUhstring@2@QEBGI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WINRT_WindowsCreateString(PCNZWCH sourceString, UINT32 length, HSTRING *string)
{
  return WindowsCreateString(sourceString, length, string);
}
