/*
 * XREFs of PmSetSnapshotData @ 0x1C0010FE4
 * Callers:
 *     PmUpdateIds @ 0x1C0028E50 (PmUpdateIds.c)
 *     PmSetSnapshotInfo @ 0x1C0029640 (PmSetSnapshotInfo.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C00030D0 (PmWakeupNotificationWorkItem.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000787C (PmInvalidatePartitionTableCache.c)
 *     PmGetPartitionAttributesMbr @ 0x1C000A18C (PmGetPartitionAttributesMbr.c)
 *     PmSetPartitionAttributesMbr @ 0x1C000EB78 (PmSetPartitionAttributesMbr.c)
 *     ?PmInvalidateSnapshotDataCache@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0010EB8 (-PmInvalidateSnapshotDataCache@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmWritePartitionTable @ 0x1C00201E0 (PmWritePartitionTable.c)
 *     ?PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z @ 0x1C0025420 (-PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z.c)
 *     ?PmWriteSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x1C0029238 (-PmWriteSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAP.c)
 */

__int64 __fastcall PmSetSnapshotData(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        __int64 a3,
        unsigned int a4)
{
  int PartitionAttributesMbr; // ebx
  ULONG v9; // r8d
  ULONG v10; // eax
  bool v11; // zf
  __int64 j; // rcx
  __int64 v13; // rax
  KIRQL v14; // r14
  struct _DEVICE_EXTENSION *i; // rdx
  _QWORD v17[5]; // [rsp+20h] [rbp-28h] BYREF

  v17[0] = 0LL;
  if ( !PmVerifySnapshotData((PUCHAR)a3, a4, 0) )
    return (unsigned int)-1073741811;
  v9 = *(_DWORD *)(a3 + 12);
  *(_DWORD *)(a3 + 16) = 0;
  v10 = RtlComputeCrc32(0, (PUCHAR)a3, v9);
  v11 = *(_DWORD *)(a3 + 20) == 2;
  *(_DWORD *)(a3 + 16) = v10;
  if ( !v11 )
    goto LABEL_20;
  if ( !a2->PartitionStyle )
  {
    PartitionAttributesMbr = PmGetPartitionAttributesMbr((KSPIN_LOCK *)a1, v17);
    if ( PartitionAttributesMbr < 0 )
      return (unsigned int)PartitionAttributesMbr;
    PartitionAttributesMbr = PmSetPartitionAttributesMbr((__int64)a1, v17[0] | 0xF000000000000000uLL, 0);
    if ( PartitionAttributesMbr < 0 )
      return (unsigned int)PartitionAttributesMbr;
    goto LABEL_16;
  }
  if ( a2->PartitionStyle != 1 )
  {
LABEL_16:
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
    for ( i = (struct _DEVICE_EXTENSION *)*((_QWORD *)a1 + 112);
          i != (struct _DEVICE_EXTENSION *)((char *)a1 + 896);
          i = *(struct _DEVICE_EXTENSION **)i )
    {
      *((_DWORD *)i - 26) |= 0x10u;
    }
    PmWakeupNotificationWorkItem((__int64)a1);
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v14);
LABEL_20:
    PartitionAttributesMbr = PmWriteSnapshotData(a1, a2, (struct _DISK_SNAPSHOT_DATA *)a3, a4);
    if ( PartitionAttributesMbr >= 0 )
      PmInvalidateSnapshotDataCache((KSPIN_LOCK *)a1);
    return (unsigned int)PartitionAttributesMbr;
  }
  for ( j = 0LL; (unsigned int)j < a2->PartitionCount; j = (unsigned int)(j + 1) )
  {
    v13 = *(_QWORD *)&a2->PartitionEntry[j].Mbr.PartitionType - *(_QWORD *)&PARTITION_BASIC_DATA_GUID.Data1;
    if ( !v13 )
      v13 = *(_QWORD *)a2->PartitionEntry[j].Gpt.PartitionType.Data4 - *(_QWORD *)PARTITION_BASIC_DATA_GUID.Data4;
    if ( !v13 )
      a2->PartitionEntry[j].Gpt.Attributes |= 0xF000000000000000uLL;
  }
  PartitionAttributesMbr = PmWritePartitionTable(*((_QWORD *)a1 + 1), a2);
  if ( PartitionAttributesMbr >= 0 )
  {
    PmInvalidatePartitionTableCache((__int64)a1);
    goto LABEL_16;
  }
  return (unsigned int)PartitionAttributesMbr;
}
