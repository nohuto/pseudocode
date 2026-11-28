/*
 * XREFs of IppCleanupCompartmentWorkerRoutine @ 0x1C0167350
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0119150 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     IppUninitializePathSet @ 0x1C0158F58 (IppUninitializePathSet.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C0167C48 (IppNotifyCompartmentChangeToNlClients.c)
 *     IppUninitializeIprLockedSet @ 0x1C0167E78 (IppUninitializeIprLockedSet.c)
 *     IppUninitializeMfeSet @ 0x1C01752D8 (IppUninitializeMfeSet.c)
 */

void __fastcall IppCleanupCompartmentWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 1) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_COMPARTMENT_CLEANUP,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)Context,
      *(_WORD *)(*((_QWORD *)Context + 5) + 28LL),
      0,
      0);
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 16));
  NetioShutdownWorkQueue(Context + 80);
  IppNotifyCompartmentChangeToNlClients(Context, 0LL);
  IppUninitializeIprLockedSet(Context + 192);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(Context + 592));
  *((_DWORD *)Context + 168) = 0;
  IppUninitializePathSet((__int64)(Context + 768));
  IppUninitializePathSet((__int64)(Context + 1216));
  IppUninitializeMfeSet(*((PVOID *)Context + 89));
  if ( !*((_QWORD *)Context + 211) )
    ExFreePoolWithTag(*((PVOID *)Context + 210), 0);
  ExFreePoolWithTag(Context, 0);
}
