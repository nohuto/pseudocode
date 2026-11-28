/*
 * XREFs of IPSecDelayExecution @ 0x1C024FEB8
 * Callers:
 *     IPSecProcessBfeStopNotification @ 0x1C0186D10 (IPSecProcessBfeStopNotification.c)
 *     NlCleanup @ 0x1C023355C (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS IPSecDelayExecution()
{
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  Interval.QuadPart = -1000000LL;
  return KeDelayExecutionThread(1, 0, &Interval);
}
