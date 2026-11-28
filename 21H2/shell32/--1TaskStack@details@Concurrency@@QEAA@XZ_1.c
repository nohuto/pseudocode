/*
 * XREFs of ??1TaskStack@details@Concurrency@@QEAA@XZ_1 @ 0x180200428
 * Callers:
 *     sub_1801FFC35 @ 0x1801FFC35 (sub_1801FFC35.c)
 * Callees:
 *     WindowsDeleteStringBuffer @ 0x18012012B (WindowsDeleteStringBuffer.c)
 */

void __fastcall Concurrency::details::TaskStack::~TaskStack(Concurrency::details::TaskStack *this)
{
  HSTRING_BUFFER v1; // rcx

  v1 = (HSTRING_BUFFER)*((_QWORD *)this + 1);
  if ( v1 )
    WindowsDeleteStringBuffer(v1);
}
