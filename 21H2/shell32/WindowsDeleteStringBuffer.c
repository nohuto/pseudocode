/*
 * XREFs of WindowsDeleteStringBuffer @ 0x18012012B
 * Callers:
 *     sub_1801FFB44 @ 0x1801FFB44 (sub_1801FFB44.c)
 *     ??1TaskStack@details@Concurrency@@QEAA@XZ_1 @ 0x180200428 (--1TaskStack@details@Concurrency@@QEAA@XZ_1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WindowsDeleteStringBuffer(HSTRING_BUFFER bufferHandle)
{
  return __imp_WindowsDeleteStringBuffer(bufferHandle);
}
