/*
 * XREFs of NtfsDeviceIoControlAsync3 @ 0x1C0144CAC
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C001D980 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsOffloadRead @ 0x1C0147404 (NtfsOffloadRead.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0149DB8 (NtfsSendTrimRequestToStorage.c)
 *     NtfsSetTPMap @ 0x1C01F9E50 (NtfsSetTPMap.c)
 *     NtfsUpdateTPInfo @ 0x1C01FA72C (NtfsUpdateTPInfo.c)
 *     NtfsOffloadWrite @ 0x1C021C9D8 (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C000A73C (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C0144DB4 (NtfsBuildBufferedDeviceControlIrp.c)
 */

__int64 __fastcall NtfsDeviceIoControlAsync3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9,
        PVOID a10,
        _DWORD *a11,
        PIRP *a12)
{
  int v15; // eax
  unsigned int v16; // ebx
  PIRP v17; // rdi
  PIRP v18; // r8
  __int64 v19; // rcx
  int v20; // eax
  __int64 v22; // r8
  PIRP Irp[3]; // [rsp+40h] [rbp-18h] BYREF

  Irp[0] = 0LL;
  v15 = NtfsBuildBufferedDeviceControlIrp(a2, 2987012LL, a7, a8, a9, (_DWORD)a10, Irp);
  v16 = v15;
  if ( v15 < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v15 >= 0xFFFFFFED
      || v15 == -1073741802
      || (unsigned int)(v15 + 2147483643) <= 1
      || v15 == -1073741608 )
    {
      return v16;
    }
    v22 = 1184493LL;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v16, v22);
    return v16;
  }
  v17 = Irp[0];
  v18 = Irp[0];
  *((_QWORD *)Irp[0] + 9) = 0LL;
  *((_QWORD *)v18 + 10) = 0LL;
  v19 = *((_QWORD *)v18 + 23);
  *(_QWORD *)(v19 - 16) = a5;
  *(_QWORD *)(v19 - 8) = a6;
  *(_BYTE *)(v19 - 69) = -32;
  v20 = NtfsCallStorageDriver(a1, a2, (__int64)v18, a3, 0LL, 0LL, a11);
  v16 = v20;
  if ( v20 < 0 )
  {
    *((_DWORD *)v17 + 12) = v20;
    IofCompleteRequest(v17, 1);
    if ( !NtfsStatusDebugFlags || v16 >= 0xFFFFFFED || v16 == -1073741802 || v16 + 2147483643 <= 1 || v16 == -1073741608 )
      return v16;
    v22 = 1184526LL;
    goto LABEL_18;
  }
  if ( a12 )
    *a12 = v17;
  return v16;
}
