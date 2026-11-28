/*
 * XREFs of IPSecDecrementActiveOperationCount @ 0x1C02494D0
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C02326F0 (IPSecDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 IPSecDecrementActiveOperationCount()
{
  return (unsigned int)_InterlockedDecrement(&dword_1C020A304);
}
