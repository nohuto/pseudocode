/*
 * XREFs of IPSecDecrementActiveOperationCount @ 0x1C024A568
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0233880 (IPSecDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 IPSecDecrementActiveOperationCount()
{
  return (unsigned int)_InterlockedDecrement(&dword_1C020B544);
}
