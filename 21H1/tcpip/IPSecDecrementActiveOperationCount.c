/*
 * XREFs of IPSecDecrementActiveOperationCount @ 0x1C02494B0
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0232760 (IPSecDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 IPSecDecrementActiveOperationCount()
{
  return (unsigned int)_InterlockedDecrement(&dword_1C020A0C4);
}
