/*
 * XREFs of BasepUnInitComputerNameCache @ 0x18012DAE8
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x1800496D4 (_KernelBaseBaseDllInitialize.c)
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
  return RtlDeleteCriticalSection(&stru_1802B6E70);
}
