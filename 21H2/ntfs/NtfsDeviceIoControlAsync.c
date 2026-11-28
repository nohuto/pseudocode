/*
 * XREFs of NtfsDeviceIoControlAsync @ 0x1C02845FC
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x1C005F7A4 (NtfsVerifyVolumeRequest.c)
 *     NtfsInitializeVcb @ 0x1C01A0824 (NtfsInitializeVcb.c)
 *     NtfsPerformVerifyOperation @ 0x1C0284C50 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsCallStorageDriver @ 0x1C000A73C (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsDeviceIoControlAsync(__int64 a1, _DEVICE_OBJECT *a2, int a3, __int64 a4, int a5)
{
  PIRP v9; // rax
  _IRP *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // eax
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  struct _KEVENT Object; // [rsp+40h] [rbp-28h] BYREF

  memset(&Object, 0, sizeof(Object));
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v9 = IoBuildAsynchronousFsdRequest(9u, a2, 0LL, 0, 0LL, 0LL);
  v10 = v9;
  if ( !v9 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2297967LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2297967LL);
  }
  v11 = *((_QWORD *)v9 + 23);
  v12 = (__int64)v9;
  *(_BYTE *)(v11 - 70) |= 2u;
  *(_DWORD *)(v11 - 48) = a3;
  *((_QWORD *)v9 + 3) = a4;
  *(_DWORD *)(v11 - 64) = a5;
  *(_BYTE *)(v11 - 72) = 14;
  v13 = *((_QWORD *)v9 + 23);
  *(_QWORD *)(v13 - 16) = NtfsFlushDiskCacheCompletionRoutine;
  *(_QWORD *)(v13 - 8) = &Object;
  *(_BYTE *)(v13 - 69) = -32;
  v14 = NtfsCallStorageDriver(a1, (__int64)a2, v12, *(_QWORD *)(a1 + 96), 0LL, 0LL, 0LL);
  v15 = v14;
  if ( v14 < 0 )
  {
    *((_DWORD *)v10 + 12) = v14;
    IofCompleteRequest(v10, 1);
    if ( NtfsStatusDebugFlags && v15 < 0xFFFFFFED && v15 != -1073741802 && v15 + 2147483643 > 1 && v15 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(a1, v15, 2298025LL);
    NtfsRaiseStatusInternal(a1, v15, 0, 0, 2298025LL);
  }
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  v16 = *((_DWORD *)v10 + 12);
  IoFreeIrp(v10);
  return v16;
}
