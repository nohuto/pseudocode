/*
 * XREFs of ?Release@CWorkItemQueue@@QAEKXZ @ 0x69CF7F05
 * Callers:
 *     ??1CSlideshow@@AAE@XZ @ 0x69978FEA (--1CSlideshow@@AAE@XZ.c)
 *     ?Queue@CWorkItemQueue@@QAEXPAU_tagWORKITEMCALLBACKPARAM@@@Z @ 0x69CF7D36 (-Queue@CWorkItemQueue@@QAEXPAU_tagWORKITEMCALLBACKPARAM@@@Z.c)
 *     ?s_QueuedWorkItemCallback@CWorkItemQueue@@CGKPAX@Z @ 0x69CF9150 (-s_QueuedWorkItemCallback@CWorkItemQueue@@CGKPAX@Z.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall CWorkItemQueue::Release(CWorkItemQueue *this)
{
  signed __int32 v2; // edi
  HANDLE ProcessHeap; // eax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 40));
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
