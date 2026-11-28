/*
 * XREFs of IppStartNeighborManager @ 0x1C0162CD0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 IppStartNeighborManager()
{
  __int64 v0; // r8

  KeInitializeSpinLock(&IppNSWorkItemLock);
  qword_1C0203248 = (__int64)&IppNSWorkerQueue;
  IppNSWorkerQueue = (__int64)&IppNSWorkerQueue;
  IppNSWorkItem = IoAllocateWorkItem(IppDeviceObject);
  if ( IppNSWorkItem )
  {
    _InterlockedExchangeAdd(&IpModuleStatus, 8u);
    return 0LL;
  }
  else
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"neighbor solicitation work item (IPNG)");
    return 3221225626LL;
  }
}
