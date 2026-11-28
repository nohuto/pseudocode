/*
 * XREFs of ?PmInitializeSnapshotData@@YAXPEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x1C0024E98
 * Callers:
 *     PmGetSnapshotData @ 0x1C0004154 (PmGetSnapshotData.c)
 *     PmSetSnapshotInfo @ 0x1C0029640 (PmSetSnapshotInfo.c)
 * Callees:
 *     memset @ 0x1C000CF00 (memset.c)
 */

void __fastcall PmInitializeSnapshotData(_QWORD *Buffer, size_t Size)
{
  memset(Buffer, 0, (unsigned int)Size);
  *((_DWORD *)Buffer + 5) = 0;
  *Buffer = 0x5452415050414E53LL;
  *((_DWORD *)Buffer + 3) = 112;
  *((_DWORD *)Buffer + 2) = 1;
  *((_DWORD *)Buffer + 4) = RtlComputeCrc32(0, (PUCHAR)Buffer, 0x70u);
}
