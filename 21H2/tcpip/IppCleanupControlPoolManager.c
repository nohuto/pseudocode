/*
 * XREFs of IppCleanupControlPoolManager @ 0x1C015FCC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupControlPoolManager()
{
  NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C020AEE0, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C020AED8, 0LL);
  ExFreePoolWithTag(SendPerProcessorState, 0);
  ExFreePoolWithTag(qword_1C020AEE0, 0);
  ExFreePoolWithTag(qword_1C020AED8, 0);
  ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
}
