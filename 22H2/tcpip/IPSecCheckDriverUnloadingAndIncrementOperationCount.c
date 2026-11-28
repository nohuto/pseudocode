/*
 * XREFs of IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x1C024949C
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C02326F0 (IPSecDispatchDevCtl.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C024CD54 (IPSecAllocateAndQueueWorkItem.c)
 * Callees:
 *     <none>
 */

char IPSecCheckDriverUnloadingAndIncrementOperationCount()
{
  if ( dword_1C020A300 )
    return 1;
  _InterlockedIncrement(&dword_1C020A304);
  return 0;
}
