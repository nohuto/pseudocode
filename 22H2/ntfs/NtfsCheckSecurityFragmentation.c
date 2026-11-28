/*
 * XREFs of NtfsCheckSecurityFragmentation @ 0x1C01A5314
 * Callers:
 *     NtfsChangeAttributeValue @ 0x1C0123FB0 (NtfsChangeAttributeValue.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetAttributeListSize @ 0x1C00FFF4C (NtfsGetAttributeListSize.c)
 *     NtfsPostSpecial @ 0x1C01A2BAC (NtfsPostSpecial.c)
 */

char __fastcall NtfsCheckSecurityFragmentation(__int64 a1, __int64 a2)
{
  char v4; // si
  __int64 v5; // rdx
  __int64 AttributeListSize; // rax
  unsigned __int16 v7; // r14

  v4 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 && (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    v5 = *(_QWORD *)(a2 + 104);
    if ( v5 )
    {
      AttributeListSize = NtfsGetAttributeListSize(a1, *(_QWORD *)(v5 + 168));
      if ( AttributeListSize > 0 )
        v7 = AttributeListSize >= 0x40000 ? 100 : (100 * AttributeListSize + 0x20000) / 0x40000;
      else
        v7 = 0;
      ExAcquireFastMutex((PFAST_MUTEX)(a2 + 7376));
      v4 = 1;
      if ( v7 >= *(_WORD *)(a2 + 7434) )
      {
        *(_WORD *)(a2 + 7432) = v7;
        *(_WORD *)(a2 + 7434) = v7 - v7 % 5u + 5;
        NtfsPostSpecial(a1, *(_QWORD *)(a1 + 96), (__int64 (__fastcall *)(int))NtfsSdsCompactionWorker, 0LL, 20);
      }
    }
  }
  if ( v4 )
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 7376));
  return 0;
}
