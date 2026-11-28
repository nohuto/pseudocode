/*
 * XREFs of NtfsGetOriginalVolumeStableGuid @ 0x1C0237E1C
 * Callers:
 *     NtfsFillVcbVolumeGuid @ 0x1C01A1884 (NtfsFillVcbVolumeGuid.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl2 @ 0x1C0144880 (NtfsDeviceIoControl2.c)
 */

__int64 __fastcall NtfsGetOriginalVolumeStableGuid(__int64 a1, __int64 a2, _OWORD *a3)
{
  _OWORD *PoolWithTag; // rax
  _OWORD *v7; // rdi
  unsigned int v8; // ebx
  __int64 v9; // r8
  LARGE_INTEGER *v11; // [rsp+30h] [rbp-18h]
  PVOID v12; // [rsp+38h] [rbp-10h]

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x3066744Eu);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    LODWORD(v12) = 3;
    LODWORD(v11) = 16;
    v8 = NtfsDeviceIoControl2(a1, *(_QWORD *)(a2 + 224), a2, 0x5301E4u, (__int64)PoolWithTag, 0, v11, v12);
    if ( (v8 & 0x80000000) == 0 )
      *a3 = *v7;
    ExFreePoolWithTag(v7, 0);
    if ( NtfsStatusDebugFlags
      && v8 != 294
      && v8
      && v8 - 298 > 1
      && v8 < 0xFFFFFFED
      && v8 != -1073741608
      && v8 != -1073741802
      && v8 + 2147483643 > 1
      && v8 != 259 )
    {
      v9 = 3540189LL;
      goto LABEL_16;
    }
  }
  else
  {
    v8 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v9 = 3540164LL;
LABEL_16:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    }
  }
  return v8;
}
