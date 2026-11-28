/*
 * XREFs of IppDetachNlClientComplete @ 0x1C0172040
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0025C20 (IpFlcReceivePreValidatedPackets.c)
 *     IppProcessDeliverList @ 0x1C003D890 (IppProcessDeliverList.c)
 *     IpNlpDereferenceCompartment @ 0x1C007F690 (IpNlpDereferenceCompartment.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C0084B40 (IpNlpDereferenceLocalAddress.c)
 *     IppDereferenceNlClient @ 0x1C00855F4 (IppDereferenceNlClient.c)
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0172090 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IppDetachNlClientComplete(PIO_WORKITEM *Context)
{
  if ( KeGetCurrentIrql() )
    IoQueueWorkItem(Context[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
  else
    IppDetachNlClientCompleteWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, Context);
}
