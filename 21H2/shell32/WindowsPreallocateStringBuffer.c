/*
 * XREFs of WindowsPreallocateStringBuffer @ 0x180120149
 * Callers:
 *     sub_1801FFB44 @ 0x1801FFB44 (sub_1801FFB44.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WindowsPreallocateStringBuffer(UINT32 length, WCHAR **charBuffer, HSTRING_BUFFER *bufferHandle)
{
  return __imp_WindowsPreallocateStringBuffer(length, charBuffer, bufferHandle);
}
