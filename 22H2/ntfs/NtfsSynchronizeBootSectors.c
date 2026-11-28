/*
 * XREFs of NtfsSynchronizeBootSectors @ 0x1C01A4260
 * Callers:
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0034450 (memcmp.c)
 *     NtfsReadBootSector @ 0x1C0188840 (NtfsReadBootSector.c)
 *     NtfsBootSectorExceptionFilter @ 0x1C0205F40 (NtfsBootSectorExceptionFilter.c)
 *     NtfsWriteBootSector @ 0x1C020BAA0 (NtfsWriteBootSector.c)
 */

char __fastcall NtfsSynchronizeBootSectors(__int64 a1, __int64 a2, __int64 a3, const void *a4, int a5)
{
  char v8; // r12
  PVOID PoolWithTag; // r15
  int i; // ebx

  v8 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *(unsigned int *)(a3 + 364), 0x4446744Eu);
  for ( i = 0; i <= 2; ++i )
  {
    if ( i != a5 && (i != 2 || *(_QWORD *)(a3 + 424) != *(_QWORD *)(a3 + 432) - 1LL) )
    {
      NtfsReadBootSector(a1, a2, a3, PoolWithTag, i);
      if ( memcmp(a4, PoolWithTag, *(unsigned int *)(a3 + 364)) )
      {
        NtfsWriteBootSector(a1, a2, a3, a4, i);
        v8 = 1;
      }
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v8;
}
