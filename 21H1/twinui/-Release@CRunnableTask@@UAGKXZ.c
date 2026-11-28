/*
 * XREFs of ?Release@CRunnableTask@@UAGKXZ @ 0x100ADD60
 * Callers:
 *     ?Release@CRunnableTask@@W3AGKXZ @ 0x10155500 (-Release@CRunnableTask@@W3AGKXZ.c)
 *     ?Release@CRunnableTask@@W7AGKXZ @ 0x10155510 (-Release@CRunnableTask@@W7AGKXZ.c)
 *     ?Release@CRunnableTask@@WBA@AGKXZ @ 0x10155520 (-Release@CRunnableTask@@WBA@AGKXZ.c)
 *     ?Release@CRunnableTask@@WM@AGKXZ @ 0x10155530 (-Release@CRunnableTask@@WM@AGKXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

signed __int32 __stdcall CRunnableTask::Release(CRunnableTask *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
    (*(void (__thiscall **)(CRunnableTask *, int))(*(_DWORD *)this + 64))(this, 1);
  return v1;
}
