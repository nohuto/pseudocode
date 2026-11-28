/*
 * XREFs of IppCleanupControlPoolManager @ 0x1C015E450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupControlPoolManager()
{
  NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C0209CC8, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C0209CC0, 0LL);
  ExFreePoolWithTag(SendPerProcessorState, 0);
  ExFreePoolWithTag(qword_1C0209CC8, 0);
  ExFreePoolWithTag(qword_1C0209CC0, 0);
  ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
}
