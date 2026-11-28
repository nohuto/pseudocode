/*
 * XREFs of BasepUnInitComputerNameCache @ 0x18012DFD8
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x1800496E4 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     <none>
 */

NTSTATUS BasepUnInitComputerNameCache()
{
  if ( Src )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
    Src = 0LL;
  }
  return RtlDeleteCriticalSection(&stru_1802B7E90);
}
