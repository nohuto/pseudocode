/*
 * XREFs of IppValidateSettingsOnReconnect @ 0x1C008D030
 * Callers:
 *     IppReconnectSubInterface @ 0x1C008B440 (IppReconnectSubInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 */

void __fastcall IppValidateSettingsOnReconnect(__int64 a1)
{
  _QWORD *PoolWithTag; // rbx
  __int64 v3; // r8
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v5; // r8

  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 0x10) != 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x676E7049u);
    if ( PoolWithTag )
    {
      WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
      if ( WorkItem )
      {
        *PoolWithTag = WorkItem;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
        PoolWithTag[1] = a1;
        PoolWithTag[2] = *(_QWORD *)(a1 + 80);
        IoQueueWorkItem(WorkItem, IppValidateSettingsOnReconnectWorker, DelayedWorkQueue, PoolWithTag);
      }
      else
      {
        if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v5,
            L"validate interface settings workitem (IPNG)");
        ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
    else if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"validate interface settings context (IPNG)");
    }
  }
}
