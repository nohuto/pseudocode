/*
 * XREFs of ??1PM_DISK@@UEAA@XZ @ 0x1C0020BD4
 * Callers:
 *     ??_EPM_DISK@@UEAAPEAXI@Z @ 0x1C000DC30 (--_EPM_DISK@@UEAAPEAXI@Z.c)
 *     PmWritePartitionTable @ 0x1C001F000 (PmWritePartitionTable.c)
 *     PmSetPartition @ 0x1C001F4D4 (PmSetPartition.c)
 *     PmCreateDisk @ 0x1C001F56C (PmCreateDisk.c)
 *     PmReadPartitionTable @ 0x1C0020AD4 (PmReadPartitionTable.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C0020C14 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     ??1SC_DISK@@UEAA@XZ @ 0x1C0008E8C (--1SC_DISK@@UEAA@XZ.c)
 */

void __fastcall PM_DISK::~PM_DISK(PM_DISK *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &PM_DISK::`vftable';
  v2 = (void *)*((_QWORD *)this + 44);
  if ( v2 )
    ObfDereferenceObject(v2);
  SC_DISK::~SC_DISK(this);
}
