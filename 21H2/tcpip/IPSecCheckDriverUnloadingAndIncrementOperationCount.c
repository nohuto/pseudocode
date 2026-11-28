/*
 * XREFs of IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x1C024A534
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0233880 (IPSecDispatchDevCtl.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C024DDE4 (IPSecAllocateAndQueueWorkItem.c)
 * Callees:
 *     <none>
 */

char IPSecCheckDriverUnloadingAndIncrementOperationCount()
{
  if ( dword_1C020B540 )
    return 1;
  _InterlockedIncrement(&dword_1C020B544);
  return 0;
}
