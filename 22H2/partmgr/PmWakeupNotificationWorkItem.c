/*
 * XREFs of PmWakeupNotificationWorkItem @ 0x1C0003090
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0002FB4 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 *     ?PmPowerCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x1C0004930 (-PmPowerCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z.c)
 *     ?PmRemoveHelper@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0004DA8 (-PmRemoveHelper@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmQueryRemovalRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0005418 (-PmQueryRemovalRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     PmSetDiskAttributes @ 0x1C0009020 (PmSetDiskAttributes.c)
 *     ?PmQueryBusRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C000A830 (-PmQueryBusRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmVolumeManagerArrival@@YAJPEAU_CONTROL_EXTENSION@@PEAU_UNICODE_STRING@@@Z @ 0x1C000B61C (-PmVolumeManagerArrival@@YAJPEAU_CONTROL_EXTENSION@@PEAU_UNICODE_STRING@@@Z.c)
 *     PmSetPartitionAttributesMbr @ 0x1C000DB44 (PmSetPartitionAttributesMbr.c)
 *     PmInternalIoctlQueryPartitions @ 0x1C000DE4C (PmInternalIoctlQueryPartitions.c)
 *     PmIoctlReauctionDisk @ 0x1C000DFC8 (PmIoctlReauctionDisk.c)
 *     ?PmQueryRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C000E4F4 (-PmQueryRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     PmRedirectRequest @ 0x1C000E9E8 (PmRedirectRequest.c)
 *     PmGrowPartition @ 0x1C000F4B4 (PmGrowPartition.c)
 *     PmSetSnapshotData @ 0x1C000FF84 (PmSetSnapshotData.c)
 * Callees:
 *     <none>
 */

void __fastcall PmWakeupNotificationWorkItem(__int64 a1)
{
  struct _IO_WORKITEM *v2; // rcx

  if ( !*(_BYTE *)(a1 + 816)
    && IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 120), *(PVOID *)(a1 + 848), File, 1u, 0x20u) >= 0 )
  {
    KeClearEvent((PRKEVENT)(a1 + 824));
    v2 = *(struct _IO_WORKITEM **)(a1 + 848);
    *(_BYTE *)(a1 + 816) = 1;
    IoQueueWorkItem(v2, (PIO_WORKITEM_ROUTINE)PmNotificationWorkItem, CriticalWorkQueue, 0LL);
  }
}
