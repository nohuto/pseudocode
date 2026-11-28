/*
 * XREFs of IppDeferNetworkStateUpdateProcessing @ 0x1C00895F8
 * Callers:
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C00019E0 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppUpdateNetworkCategoryState @ 0x1C008E0D0 (IppUpdateNetworkCategoryState.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C0097A24 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppPersistNetworkTable @ 0x1C00A6854 (IppPersistNetworkTable.c)
 *     TcpipPowerSettingCallback @ 0x1C00EFEF0 (TcpipPowerSettingCallback.c)
 *     IppInitializeLocalityModule @ 0x1C016A530 (IppInitializeLocalityModule.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C016A62C (IppLocalitySetManagedAddressConfig.c)
 * Callees:
 *     RoReferenceEx @ 0x1C00866D0 (RoReferenceEx.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 */

void __fastcall IppDeferNetworkStateUpdateProcessing(_OWORD *a1, int a2, __int64 a3, int a4)
{
  PIO_WORKITEM *PoolWithTag; // rbx
  __int64 v9; // r8
  PIO_WORKITEM WorkItem; // rax
  _DWORD *v11; // r8
  const wchar_t *v12; // r9

  PoolWithTag = (PIO_WORKITEM *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x69777049u);
  if ( !PoolWithTag )
  {
    if ( dword_1C01FFDA4 != 1 || (byte_1C0207DE3 & 8) == 0 )
      return;
    v12 = L"network state update workitem (IPNG)";
LABEL_12:
    McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v9, v12);
    return;
  }
  WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
  *PoolWithTag = WorkItem;
  if ( !WorkItem )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( dword_1C01FFDA4 != 1 || (byte_1C0207DE3 & 8) == 0 )
      return;
    v12 = L"network state update work queue item (IPNG)";
    goto LABEL_12;
  }
  if ( !ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x69777049u) )
  {
    IoFreeWorkItem(*PoolWithTag);
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( dword_1C01FFDA4 != 1 || (byte_1C0207DE3 & 8) == 0 )
      return;
    v12 = L"network state update operation (IPNG)";
    goto LABEL_12;
  }
  if ( RoReferenceEx(&dword_1C0207F90) )
  {
    v11[4] = a2;
    *((_QWORD *)v11 + 3) = a3;
    v11[8] = a4;
    *(_OWORD *)v11 = *a1;
    PoolWithTag[1] = (PIO_WORKITEM)v11;
    if ( a3 )
      _InterlockedIncrement((volatile signed __int32 *)(a3 + 152));
    IoQueueWorkItem(*PoolWithTag, (PIO_WORKITEM_ROUTINE)IppUpdateNetworkStateWorker, DelayedWorkQueue, PoolWithTag);
  }
  else
  {
    ExFreePoolWithTag(v11, 0);
    IoFreeWorkItem(*PoolWithTag);
    ExFreePoolWithTag(PoolWithTag, 0);
  }
}
