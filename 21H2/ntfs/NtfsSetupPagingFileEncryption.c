/*
 * XREFs of NtfsSetupPagingFileEncryption @ 0x1C0208BA0
 * Callers:
 *     NtfsFsdCreate @ 0x1C0106670 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NtfsSetupPagingFileEncryption(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // edi
  PVOID PoolWithTag; // rbp
  PVOID MappingAddress; // rsi
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF

  v14 = 0LL;
  v5 = 0;
  if ( *(_QWORD *)(a2 + 5720) && *(_QWORD *)(a2 + 5728) )
    goto LABEL_23;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1000uLL, 0x4346744Eu);
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 656320LL);
    v5 = -1073741670;
  }
  MappingAddress = MmAllocateMappingAddress(0x1000uLL, 0x6266744Eu);
  if ( !MappingAddress )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 656325LL);
    v5 = -1073741670;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 5736));
  if ( !*(_QWORD *)(a2 + 5720) )
  {
    *(_QWORD *)(a2 + 5720) = PoolWithTag;
    PoolWithTag = 0LL;
  }
  if ( !*(_QWORD *)(a2 + 5728) )
  {
    *(_QWORD *)(a2 + 5728) = MappingAddress;
    MappingAddress = 0LL;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 5736));
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( MappingAddress )
    MmFreeMappingAddress(MappingAddress, 0x6266744Eu);
  if ( v5 >= 0 )
  {
LABEL_23:
    v12 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, __int64, __int64 *))qword_1C00973E8)(
            a4,
            a5,
            *(_QWORD *)(a2 + 224),
            a2 + 24,
            a3 + 500,
            &v14);
    v13 = v12;
    if ( v12 >= 0 )
    {
      *(_QWORD *)(a3 + 488) = v14;
    }
    else if ( NtfsStatusDebugFlags
           && (unsigned int)v12 < 0xFFFFFFED
           && v12 != -1073741802
           && (unsigned int)(v12 + 2147483643) > 1
           && v12 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v12, 656365LL);
    }
    return v13;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, 656355LL);
    return (unsigned int)v5;
  }
}
