/*
 * XREFs of IppDetachNlClientComplete @ 0x1C01738B0
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0036770 (IpFlcReceivePreValidatedPackets.c)
 *     IppProcessDeliverList @ 0x1C004E6A0 (IppProcessDeliverList.c)
 *     IpNlpDereferenceCompartment @ 0x1C0080950 (IpNlpDereferenceCompartment.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C0086060 (IpNlpDereferenceLocalAddress.c)
 *     IppDereferenceNlClient @ 0x1C0086BF4 (IppDereferenceNlClient.c)
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0173900 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IppDetachNlClientComplete(PIO_WORKITEM *Context)
{
  if ( KeGetCurrentIrql() )
    IoQueueWorkItem(Context[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
  else
    IppDetachNlClientCompleteWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, Context);
}
