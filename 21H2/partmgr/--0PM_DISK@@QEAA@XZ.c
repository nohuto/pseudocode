/*
 * XREFs of ??0PM_DISK@@QEAA@XZ @ 0x1C0021D80
 * Callers:
 *     PmWritePartitionTable @ 0x1C00201E0 (PmWritePartitionTable.c)
 *     PmSetPartition @ 0x1C00206B4 (PmSetPartition.c)
 *     PmCreateDisk @ 0x1C002074C (PmCreateDisk.c)
 *     PmReadPartitionTable @ 0x1C0021CB4 (PmReadPartitionTable.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C0021DF4 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     ??0SC_DISK@@QEAA@XZ @ 0x1C0008DBC (--0SC_DISK@@QEAA@XZ.c)
 */

PM_DISK *__fastcall PM_DISK::PM_DISK(PM_DISK *this)
{
  PM_DISK *v1; // rcx
  PM_DISK *result; // rax

  SC_DISK::SC_DISK(this);
  *((_QWORD *)v1 + 44) = 0LL;
  *((_QWORD *)v1 + 45) = 0LL;
  result = v1;
  *(_QWORD *)v1 = &PM_DISK::`vftable';
  return result;
}
