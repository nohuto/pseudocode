/*
 * XREFs of IppDetachNlClientComplete @ 0x1C0173A30
 * Callers:
 *     IppDereferenceNlClient @ 0x1C0021470 (IppDereferenceNlClient.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0023E30 (IpFlcReceivePreValidatedPackets.c)
 *     IppProcessDeliverList @ 0x1C003A650 (IppProcessDeliverList.c)
 *     IpNlpDereferenceCompartment @ 0x1C00765A0 (IpNlpDereferenceCompartment.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C007C510 (IpNlpDereferenceLocalAddress.c)
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0173A80 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IppDetachNlClientComplete(PIO_WORKITEM *Context)
{
  if ( KeGetCurrentIrql() )
    IoQueueWorkItem(Context[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
  else
    IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, Context);
}
