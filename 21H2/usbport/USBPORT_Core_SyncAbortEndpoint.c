/*
 * XREFs of USBPORT_Core_SyncAbortEndpoint @ 0x1C0004EA0
 * Callers:
 *     USBPORT_Core_FlushController @ 0x1C0004B9C (USBPORT_Core_FlushController.c)
 *     USBPORT_ClosePipe @ 0x1C00067A8 (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C0006DCC (USBPORT_AbortAllTransfers.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x1C0006E90 (USBPORTBUSIF_AbortAllDevicePipes.c)
 * Callees:
 *     USBPORT_AxQueueAbortRequest @ 0x1C0004F74 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C000A2B0 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C000D804 (USBPORT_DereferenceEndpoint.c)
 */

__int64 __fastcall USBPORT_Core_SyncAbortEndpoint(_QWORD *Object, int a2)
{
  __int64 result; // rax
  struct _KEVENT Objecta; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+60h] [rbp+8h] BYREF

  v6 = 0LL;
  memset(&Objecta, 0, sizeof(Objecta));
  result = Object[8];
  if ( (*(_DWORD *)(result + 1324) & 1) != 0 )
  {
    KeInitializeEvent(&Objecta, NotificationEvent, 0);
    result = USBPORT_ReferenceEndpoint((_DWORD)Object, a2, (unsigned int)&v6, (unsigned int)&Objecta, 1346457669);
    if ( (int)result >= 0 )
    {
      if ( (unsigned __int8)USBPORT_AxQueueAbortRequest(Object, 0LL, (__int64)&Objecta) )
        KeWaitForSingleObject(&Objecta, Suspended, 0, 0, 0LL);
      return USBPORT_DereferenceEndpoint(Object, v6);
    }
  }
  return result;
}
