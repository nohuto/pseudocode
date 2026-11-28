/*
 * XREFs of IppCleanupControlPoolManager @ 0x1C015FE30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupControlPoolManager()
{
  NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C0209A30, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C0209A28, 0LL);
  ExFreePoolWithTag(SendPerProcessorState, 0);
  ExFreePoolWithTag(qword_1C0209A30, 0);
  ExFreePoolWithTag(qword_1C0209A28, 0);
  ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
}
