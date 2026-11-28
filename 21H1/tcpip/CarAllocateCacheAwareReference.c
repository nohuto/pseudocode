/*
 * XREFs of CarAllocateCacheAwareReference @ 0x1C008548C
 * Callers:
 *     IppCreateLocalAddress @ 0x1C00851FC (IppCreateLocalAddress.c)
 *     InetCreateAf @ 0x1C00F55C0 (InetCreateAf.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CarAllocateCacheAwareReference(__int64 a1, ULONG a2)
{
  _DWORD *PoolWithTag; // rbx
  ULONG MaximumProcessorCount; // eax
  ULONG RecommendedSharedDataAlignment; // esi
  unsigned __int64 v6; // rax
  unsigned int v7; // r9d
  __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  unsigned int v10; // r8d
  int v11; // edx

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, a2);
  if ( !PoolWithTag )
    return PoolWithTag;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  PoolWithTag[5] = MaximumProcessorCount;
  if ( MaximumProcessorCount <= 1 )
  {
    RecommendedSharedDataAlignment = 8;
  }
  else
  {
    RecommendedSharedDataAlignment = KeGetRecommendedSharedDataAlignment();
    MaximumProcessorCount = PoolWithTag[5];
  }
  PoolWithTag[4] = RecommendedSharedDataAlignment;
  v6 = (unsigned __int64)ExAllocatePoolWithTag(
                           (POOL_TYPE)512,
                           RecommendedSharedDataAlignment * MaximumProcessorCount,
                           a2);
  if ( v6 )
  {
    v7 = PoolWithTag[5];
    if ( v7 <= 1 || (v8 = RecommendedSharedDataAlignment - 1, (v8 & v6) == 0) )
    {
      v9 = v6;
      goto LABEL_9;
    }
    ExFreePoolWithTag((PVOID)v6, 0);
    v6 = (unsigned __int64)ExAllocatePoolWithTag(
                             (POOL_TYPE)512,
                             RecommendedSharedDataAlignment * (PoolWithTag[5] + 1),
                             a2);
    if ( v6 )
    {
      v7 = PoolWithTag[5];
      v9 = ~v8 & (v8 + v6);
LABEL_9:
      v10 = 0;
      *((_QWORD *)PoolWithTag + 1) = v6;
      *(_QWORD *)PoolWithTag = v9;
      if ( v7 )
      {
        do
        {
          v11 = v10 % PoolWithTag[5];
          ++v10;
          *(_QWORD *)((unsigned int)(PoolWithTag[4] * v11) + *(_QWORD *)PoolWithTag) = 0LL;
        }
        while ( v10 < PoolWithTag[5] );
      }
      *((_QWORD *)PoolWithTag + 3) = 1LL;
      return PoolWithTag;
    }
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  return 0LL;
}
