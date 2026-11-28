/*
 * XREFs of NtfsDeviceIoControl2 @ 0x1C0144880
 * Callers:
 *     NtfsQueryStoragePoolAvailableAllocation @ 0x1C005FE5C (NtfsQueryStoragePoolAvailableAllocation.c)
 *     NtfsOffloadRead @ 0x1C0147404 (NtfsOffloadRead.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C01FC270 (NtfsZeroDaxRangeInternal.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0213BC0 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsOffloadWrite @ 0x1C021C9D8 (NtfsOffloadWrite.c)
 *     NtfsGetOriginalVolumeStableGuid @ 0x1C0237E1C (NtfsGetOriginalVolumeStableGuid.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C000A73C (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C0144DB4 (NtfsBuildBufferedDeviceControlIrp.c)
 */

__int64 __fastcall NtfsDeviceIoControl2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        PLARGE_INTEGER a7,
        PVOID a8)
{
  int v12; // eax
  unsigned int v13; // ebx
  PIRP v14; // rdi
  PIRP v15; // r8
  int v16; // eax
  __int64 v17; // r8
  __int64 v19; // [rsp+40h] [rbp-40h] BYREF
  PIRP Irp; // [rsp+48h] [rbp-38h] BYREF
  __int128 v21; // [rsp+50h] [rbp-30h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-20h] BYREF

  Irp = 0LL;
  LODWORD(v19) = 0;
  memset(&Event, 0, sizeof(Event));
  v21 = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v12 = NtfsBuildBufferedDeviceControlIrp(a2, a4, a5, a6, (_DWORD)a7, (_DWORD)a8, &Irp);
  v13 = v12;
  if ( v12 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v12 < 0xFFFFFFED
      && v12 != -1073741802
      && (unsigned int)(v12 + 2147483643) > 1
      && v12 != -1073741608 )
    {
      v17 = 1184301LL;
      goto LABEL_15;
    }
  }
  else
  {
    v14 = Irp;
    v15 = Irp;
    *((_QWORD *)Irp + 9) = &v21;
    *((_QWORD *)v15 + 10) = &Event;
    v16 = NtfsCallStorageDriver(a1, a2, (__int64)v15, a3, 0LL, 0LL, &v19);
    v13 = v16;
    if ( v16 < 0 )
    {
      *((_DWORD *)v14 + 12) = v16;
      IofCompleteRequest(v14, 1);
      if ( NtfsStatusDebugFlags && v13 < 0xFFFFFFED && v13 != -1073741802 && v13 + 2147483643 > 1 && v13 != -1073741608 )
      {
        v17 = 1184319LL;
        goto LABEL_15;
      }
    }
    else
    {
      v13 = v19;
      if ( (_DWORD)v19 == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v13 = v21;
      }
      if ( NtfsStatusDebugFlags
        && v13 != 294
        && v13
        && v13 - 298 > 1
        && v13 < 0xFFFFFFED
        && v13 != -1073741608
        && v13 != -1073741802
        && v13 + 2147483643 > 1
        && v13 != 259 )
      {
        v17 = 1184337LL;
LABEL_15:
        NtfsStatusTraceAndDebugInternal(0LL, v13, v17);
      }
    }
  }
  return v13;
}
