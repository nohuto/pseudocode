/*
 * XREFs of USBPORT_AcquireEpListLock @ 0x1C000AF00
 * Callers:
 *     USBPORT_Core_WalkEndpointList @ 0x1C000493C (USBPORT_Core_WalkEndpointList.c)
 *     USBPORT_Core_FlushController @ 0x1C0004B9C (USBPORT_Core_FlushController.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C0004F74 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C0007100 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_TxAcquireLock @ 0x1C000AEC8 (USBPORT_TxAcquireLock.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000C18C (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C000CDD4 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000E980 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_HcReset @ 0x1C0032F38 (USBPORT_HcReset.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C0033AAC (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003FCA4 (USBPORT_UserGetBandwidthInformation.c)
 * Callees:
 *     <none>
 */

KIRQL __fastcall USBPORT_AcquireEpListLock(__int64 a1, KIRQL *a2)
{
  ULONG_PTR v2; // rbx
  KIRQL result; // al

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  result = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4608));
  *(_DWORD *)(v2 + 4616) = 1;
  *a2 = result;
  return result;
}
