/*
 * XREFs of USBPORT_AbortAllTransfers @ 0x1C0006DCC
 * Callers:
 *     USBPORT_RemoveDeviceHandle @ 0x1C0006C44 (USBPORT_RemoveDeviceHandle.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x1C003C254 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 * Callees:
 *     USBPORT_Core_SyncAbortEndpoint @ 0x1C0004EA0 (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_DeviceHasQueuedTransfers @ 0x1C0007048 (USBPORT_DeviceHasQueuedTransfers.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C0007100 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_Wait @ 0x1C0008854 (USBPORT_Wait.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C000AE88 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxAcquireLock @ 0x1C000AEC8 (USBPORT_TxAcquireLock.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000AF54 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_AbortAllTransfers(_QWORD *a1, ULONG_PTR a2, char a3)
{
  _QWORD *i; // rdi
  ULONG_PTR v7; // rcx
  __int64 v8; // rbx
  __int64 result; // rax
  __int64 v10; // rcx
  char v11; // al
  __int64 v12; // rdx

  USBPORT_AssertSig(a2);
  for ( i = *(_QWORD **)(a2 + 176); i != (_QWORD *)(a2 + 176); i = (_QWORD *)*i )
  {
    USBPORT_AssertSig((ULONG_PTR)(i - 4));
    v7 = *(i - 1);
    if ( v7 != 235802126 )
    {
      v8 = USBPORT_EndpointFromHandle(v7);
      if ( a3 )
      {
        v11 = USBPORT_TxAcquireLock(a1, 0LL);
        *(_DWORD *)(v8 + 32) |= 8u;
        LOBYTE(v12) = v11;
        USBPORT_ReleaseEpListLock(a1, v12);
      }
      if ( (unsigned int)USBPORT_Core_GetEndpointTransferCount(a1, v8) )
        USBPORT_Core_SyncAbortEndpoint(a1, v8);
    }
  }
  while ( 1 )
  {
    result = USBPORT_DeviceHasQueuedTransfers(a1, a2);
    if ( !(_BYTE)result )
      break;
    USBPORT_Wait(v10, 100LL);
  }
  return result;
}
