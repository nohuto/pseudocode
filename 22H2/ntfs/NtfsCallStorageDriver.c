/*
 * XREFs of NtfsCallStorageDriver @ 0x1C0010224
 * Callers:
 *     NtfsPagingFileIo @ 0x1C00324A0 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0046584 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsNotifyVirtualDiskOfShutdownWorker @ 0x1C0052D60 (NtfsNotifyVirtualDiskOfShutdownWorker.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C005DBC4 (NtfsPerformVerifyDiskRead.c)
 *     NtfsClearSfioReservation @ 0x1C00C9788 (NtfsClearSfioReservation.c)
 *     NtfsDefragFileInternal @ 0x1C00CD284 (NtfsDefragFileInternal.c)
 *     NtfsDeviceIoControl @ 0x1C010DDF4 (NtfsDeviceIoControl.c)
 *     NtfsFsdDeviceControl @ 0x1C010DF90 (NtfsFsdDeviceControl.c)
 *     NtfsDeviceIoControl2 @ 0x1C014BF5C (NtfsDeviceIoControl2.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C014C0D8 (NtfsDeviceIoControlAsync3.c)
 *     NtfsTagFileForStorageNotification @ 0x1C01614AC (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0161864 (NtfsPrepareForCriticalIo.c)
 *     NtfsCommonPnp @ 0x1C016328C (NtfsCommonPnp.c)
 *     NtfsCommonDeviceControl @ 0x1C02055C0 (NtfsCommonDeviceControl.c)
 *     NtfsGetSfioReservation @ 0x1C020CEFC (NtfsGetSfioReservation.c)
 *     NtfsSetSfioReservation @ 0x1C020DC74 (NtfsSetSfioReservation.c)
 *     NtfsRepairCopiesInternal @ 0x1C0220284 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDsmAction @ 0x1C0223258 (NtfsScrubDsmAction.c)
 *     NtfsShutdownVolume @ 0x1C02503C4 (NtfsShutdownVolume.c)
 *     NtfsDeviceIoControlAsync @ 0x1C027F72C (NtfsDeviceIoControlAsync.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCallStorageDriver(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        PVOID Context,
        _DWORD *a7)
{
  char v8; // si
  __int64 v9; // r10
  __int64 v10; // rcx
  int v11; // eax
  unsigned __int32 v12; // ebx
  _QWORD Parameter[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v15; // [rsp+40h] [rbp-28h]
  __int64 v16; // [rsp+50h] [rbp-18h]

  v16 = 0LL;
  v8 = 0;
  v9 = *(_QWORD *)(a3 + 184);
  v15 = 0LL;
  if ( a5
    && a5 != MmBadPointer
    && *(_BYTE *)(v9 - 72) == 4
    && (*(_DWORD *)(a4 + 24) & 0x40000) != 0
    && (*(_DWORD *)(a5[21] + 4LL) & 0x100) == 0 )
  {
    *(_BYTE *)(v9 - 70) |= 0x20u;
  }
  if ( a1 )
  {
    v10 = *(_QWORD *)(a1 + 136);
    v11 = *(_DWORD *)(v10 + 4);
    if ( (v11 & 0x20000000) == 0 )
    {
      v8 = 1;
      *(_DWORD *)(v10 + 4) = v11 | 0x20000000;
    }
  }
  Parameter[0] = a2;
  Parameter[1] = a3;
  v12 = KeExpandKernelStackAndCalloutEx(NtfsStorageDriverCallout, Parameter, 0x6000uLL, 0, Context);
  if ( a7 && (v12 & 0x80000000) == 0 )
    *a7 = v16;
  if ( v8 )
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~0x20000000u;
  if ( NtfsStatusDebugFlags
    && v12
    && v12 != 294
    && v12 - 298 > 1
    && v12 < 0xFFFFFFED
    && v12 != -1073741608
    && v12 != -1073741802
    && v12 + 2147483643 > 1
    && v12 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v12, 808676LL);
  }
  return v12;
}
