/*
 * XREFs of WindowsPromoteStringBuffer @ 0x18012010D
 * Callers:
 *     sub_180204DFC @ 0x180204DFC (sub_180204DFC.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WindowsPromoteStringBuffer(HSTRING_BUFFER bufferHandle, HSTRING *string)
{
  return __imp_WindowsPromoteStringBuffer(bufferHandle, string);
}
