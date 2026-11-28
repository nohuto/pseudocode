/*
 * XREFs of ?Release@CExecuteRunAppFilter@@UAGKXZ @ 0x69CF4950
 * Callers:
 *     ?Release@CExecuteRunAppFilter@@W3AGKXZ @ 0x699B5B60 (-Release@CExecuteRunAppFilter@@W3AGKXZ.c)
 *     ?Release@CExecuteRunAppFilter@@W7AGKXZ @ 0x699B5B70 (-Release@CExecuteRunAppFilter@@W7AGKXZ.c)
 *     __ShellExecuteRunApp@32 @ 0x69CF4A34 (__ShellExecuteRunApp@32.c)
 * Callees:
 *     ??1CObjectWithSite@@UAE@XZ @ 0x6996E968 (--1CObjectWithSite@@UAE@XZ.c)
 */

signed __int32 __stdcall CExecuteRunAppFilter::Release(CExecuteRunAppFilter *this)
{
  signed __int32 v1; // edi
  HANDLE ProcessHeap; // eax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CExecuteRunAppFilter::`vftable'{for `IServiceProvider'};
    *((_DWORD *)this + 1) = &CExecuteRunAppFilter::`vftable'{for `ICreatedProcess'};
    *((_DWORD *)this + 2) = &CExecuteRunAppFilter::`vftable'{for `CObjectWithSite'};
    CObjectWithSite::~CObjectWithSite((ElementWrapper **)this + 2);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v1;
}
