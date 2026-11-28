/*
 * XREFs of PmGetDriveLayoutEx @ 0x1C0002C2C
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1C0009884 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 *     PmGrowPartition @ 0x1C0010514 (PmGrowPartition.c)
 *     PmStitchPartition @ 0x1C0010A04 (PmStitchPartition.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C001D774 (PartitionIoctlGetLengthInfo.c)
 *     PmIoctlGetDriveLayoutEx @ 0x1C001D994 (PmIoctlGetDriveLayoutEx.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001DBF4 (PartitionIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetDriveGeometryEx @ 0x1C001E6AC (PmIoctlGetDriveGeometryEx.c)
 *     PartitionIoctlSetPartitionInfo @ 0x1C001FA78 (PartitionIoctlSetPartitionInfo.c)
 *     PmSetDriveLayoutEx @ 0x1C0020374 (PmSetDriveLayoutEx.c)
 *     PmIoctlUpdateProperties @ 0x1C00203D0 (PmIoctlUpdateProperties.c)
 *     PmIoctlSetDiskAttributes @ 0x1C0020434 (PmIoctlSetDiskAttributes.c)
 *     PmSetPartitionInformationEx @ 0x1C0020668 (PmSetPartitionInformationEx.c)
 *     PmCreateDisk @ 0x1C002074C (PmCreateDisk.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x1C00207F8 (PartitionIoctlSetPartitionAttributes.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C0021DF4 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C0023AA8 (PartitionIoctlGetPartitionAttributes.c)
 *     PmSetSystemCriticalFlag @ 0x1C0024DE8 (PmSetSystemCriticalFlag.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0026690 (PartitionIoctlGetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C00267B8 (PartitionIoctlSetPartitionInfoEx.c)
 *     PmIoctlGetDriveLayout @ 0x1C0026A20 (PmIoctlGetDriveLayout.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C0026C88 (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlGrowPartition @ 0x1C0027070 (PmIoctlGrowPartition.c)
 *     PmIoctlQueryDiskSignature @ 0x1C00276C0 (PmIoctlQueryDiskSignature.c)
 *     PmIoctlStitchPartition @ 0x1C0027CF8 (PmIoctlStitchPartition.c)
 *     PmIoctlUpdateDriveSize @ 0x1C0027DDC (PmIoctlUpdateDriveSize.c)
 *     ?PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0028F58 (-PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmGetSnapshotInfo @ 0x1C002945C (PmGetSnapshotInfo.c)
 *     PmSetSnapshotInfo @ 0x1C0029640 (PmSetSnapshotInfo.c)
 * Callees:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0002FF4 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x1C00068E4 (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 *     memmove @ 0x1C000CC40 (memmove.c)
 *     memset @ 0x1C000CF00 (memset.c)
 *     ?IsRecognized@SC_PART_ENTRY@@QEAAEXZ @ 0x1C0011CE8 (-IsRecognized@SC_PART_ENTRY@@QEAAEXZ.c)
 *     PmReadPartitionTable @ 0x1C0021CB4 (PmReadPartitionTable.c)
 *     PmSetDeviceParameterBinary @ 0x1C0023488 (PmSetDeviceParameterBinary.c)
 */

__int64 __fastcall PmGetDriveLayoutEx(KSPIN_LOCK *a1, _QWORD *a2)
{
  signed int updated; // edi
  __int64 v5; // r12
  KSPIN_LOCK *v6; // r15
  KIRQL v7; // bl
  KIRQL v8; // al
  unsigned __int64 v9; // rsi
  __int64 v10; // r14
  KIRQL v11; // al
  KIRQL v12; // bl
  PVOID PoolWithTag; // rax
  __int64 v14; // r11
  char v15; // r15
  __int64 v16; // r10
  int v17; // r11d
  __int64 v18; // r9
  __int64 v19; // r10
  bool v20; // r9
  char v21; // al
  bool v22; // zf
  KIRQL v23; // al
  SIZE_T v24; // rdx
  unsigned __int64 v25; // rcx
  unsigned int v26; // eax
  size_t v27; // r12
  PVOID v28; // rax
  PVOID v29; // rbx
  KIRQL v30; // bl
  unsigned __int64 v32; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int8 v33; // [rsp+78h] [rbp+10h]
  unsigned __int64 QpcTimeStamp; // [rsp+88h] [rbp+20h] BYREF

  LOBYTE(v32) = 0;
  v33 = 0;
  updated = 0;
  v5 = *((_QWORD *)PmControlObject + 8);
  if ( a2 )
    *a2 = 0LL;
  v6 = a1 + 14;
  v7 = KeAcquireSpinLockRaiseToDpc(a1 + 14);
  if ( *((int *)a1 + 278) < 0 )
  {
    QpcTimeStamp = 0LL;
    if ( KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp) - a1[140] < 0x11E1A300 )
      updated = *((_DWORD *)a1 + 278);
  }
  KeReleaseSpinLock(v6, v7);
  if ( updated < 0 )
    return (unsigned int)updated;
  v8 = KeAcquireSpinLockRaiseToDpc(v6);
  v9 = a1[138];
  a1[138] = 0LL;
  QpcTimeStamp = v9;
  KeReleaseSpinLock(v6, v8);
  v10 = 1LL;
  if ( v9 )
    goto LABEL_32;
  updated = PmReadPartitionTable(a1[1], &QpcTimeStamp);
  if ( updated >= 0 )
  {
    v9 = QpcTimeStamp;
  }
  else
  {
    if ( (*(_DWORD *)(a1[1] + 52) & 1) == 0 )
    {
      v11 = KeAcquireSpinLockRaiseToDpc(v6);
      v32 = 0LL;
      v12 = v11;
      *((_DWORD *)a1 + 278) = updated;
      a1[140] = KeQueryUnbiasedInterruptTimePrecise(&v32);
      KeReleaseSpinLock(v6, v12);
      v9 = QpcTimeStamp;
      goto LABEL_45;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xC0uLL, 0x54506D50u);
    v9 = (unsigned __int64)PoolWithTag;
    if ( !PoolWithTag )
      return (unsigned int)-1073741670;
    memset(PoolWithTag, 0, 0xC0uLL);
    *(_DWORD *)v9 = 0;
    *(_DWORD *)(v9 + 4) = 1;
    *(_DWORD *)(v9 + 48) = 0;
    v33 = 1;
  }
  PmSetDeviceParameterBinary(a1, L"PartitionTableCache", v9, (unsigned int)(144 * *(_DWORD *)(v9 + 4) + 48));
  if ( !*(_BYTE *)(v5 + 166) )
    goto LABEL_32;
  if ( *(_DWORD *)v9 != 1 )
    goto LABEL_32;
  v14 = 0LL;
  if ( !*(_DWORD *)(v9 + 4) )
    goto LABEL_32;
  v15 = 0;
  do
  {
    if ( SC_PART_ENTRY::IsUnused((SC_PART_ENTRY *)(v9 + 144 * v14 + 48)) )
      goto LABEL_27;
    if ( *(_DWORD *)(v16 + 48) == 1 )
    {
      if ( SC_PART_ENTRY::IsRecognized((SC_PART_ENTRY *)(v16 + 48)) )
      {
        v20 = (v18 & 0x200000000000000LL) != 0;
      }
      else
      {
        if ( (v18 & 1) == 0 )
          goto LABEL_40;
        v20 = 1;
      }
      if ( v20 )
      {
        *(_BYTE *)(v19 + 77) = 1;
        v15 = 1;
LABEL_27:
        v21 = v32;
        goto LABEL_28;
      }
    }
LABEL_40:
    v21 = 1;
    LOBYTE(v32) = 1;
LABEL_28:
    v14 = (unsigned int)(v17 + 1);
  }
  while ( (unsigned int)v14 < *(_DWORD *)(v9 + 4) );
  v22 = v15 == 0;
  v6 = a1 + 14;
  if ( !v22 && !v21 )
  {
    v23 = KeAcquireSpinLockRaiseToDpc(a1 + 14);
    *((_DWORD *)a1 + 128) |= 0x2000u;
    KeReleaseSpinLock(a1 + 14, v23);
  }
LABEL_32:
  updated = PmUpdateLayoutEx((struct _DEVICE_EXTENSION *)a1, (struct _DRIVE_LAYOUT_INFORMATION_EX *)v9, v33);
  if ( updated >= 0 )
  {
    if ( !a2 )
      goto LABEL_42;
    v24 = 0xFFFFFFFFLL;
    v25 = 144LL * *(unsigned int *)(v9 + 4);
    if ( v25 > 0xFFFFFFFF )
    {
      updated = -1073741675;
      goto LABEL_45;
    }
    v26 = v25 + 48;
    if ( (unsigned int)v25 < 0xFFFFFFD0 )
      v24 = v26;
    updated = (unsigned int)v25 >= 0xFFFFFFD0 ? 0xC0000095 : 0;
    if ( v26 >= 0x30 )
    {
      v27 = (unsigned int)v24;
      v28 = ExAllocatePoolWithTag((POOL_TYPE)512, v24, 0x54506D50u);
      v29 = v28;
      if ( !v28 )
      {
        updated = -1073741670;
        goto LABEL_45;
      }
      memmove(v28, (const void *)v9, v27);
      *a2 = v29;
LABEL_42:
      v30 = KeAcquireSpinLockRaiseToDpc(v6);
      if ( !*(_DWORD *)(v9 + 4) )
        v10 = 0LL;
      memmove(a1 + 114, (const void *)v9, 144 * v10 + 48);
      a1[138] = v9;
      v9 = 0LL;
      *((_DWORD *)a1 + 278) = updated;
      a1[140] = 0LL;
      KeReleaseSpinLock(v6, v30);
    }
  }
LABEL_45:
  if ( v9 )
    ExFreePoolWithTag((PVOID)v9, 0);
  return (unsigned int)updated;
}
