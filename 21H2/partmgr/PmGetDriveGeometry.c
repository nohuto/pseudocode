/*
 * XREFs of PmGetDriveGeometry @ 0x1C0022920
 * Callers:
 *     PmStitchPartition @ 0x1C0010A04 (PmStitchPartition.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x1C001D4B0 (PmIoctlPassThroughQuerySectorWriteAta.c)
 *     ?PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNAPSHOT_DATA@@PEAK@Z @ 0x1C0022988 (-PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SN.c)
 *     ?PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEAK@Z @ 0x1C002525C (-PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEA.c)
 *     ?PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z @ 0x1C0026500 (-PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C0027180 (PmIoctlPassThroughQuerySectorWriteScsi.c)
 *     ?PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z @ 0x1C0028628 (-PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z.c)
 *     ?PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0028F58 (-PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmWriteSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x1C0029238 (-PmWriteSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAP.c)
 * Callees:
 *     Feature_1402103096__private_IsEnabledDeviceUsage @ 0x1C000C904 (Feature_1402103096__private_IsEnabledDeviceUsage.c)
 *     PmSendDeviceControl @ 0x1C0022834 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmGetDriveGeometry(_DEVICE_OBJECT *a1, _DWORD *a2)
{
  NTSTATUS v3; // ebx
  unsigned int v4; // edx

  v3 = PmSendDeviceControl(a1, 0x70000u, 0LL, 0, a2, 0x18u, 0);
  if ( v3 >= 0 )
  {
    if ( (unsigned int)Feature_1402103096__private_IsEnabledDeviceUsage() )
    {
      v4 = a2[5];
      if ( v4 < 0x200 || ((v4 - 1) & v4) != 0 )
        return (unsigned int)-1073741804;
    }
  }
  return (unsigned int)v3;
}
