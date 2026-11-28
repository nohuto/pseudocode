/*
 * XREFs of FsLibSummarizeStoreReadWriteCounters @ 0x1C015C010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibSummarizeStoreReadWriteCounters(__int64 a1, __int64 *a2)
{
  __int64 v2; // r10
  __int64 v5; // r8
  __int64 v6; // rdx

  v2 = *a2;
  if ( *a2 > 0 )
  {
    *(_QWORD *)(*(_QWORD *)a1 + 8LL * *(unsigned __int16 *)(a1 + 36)) = v2;
    v5 = *(unsigned __int16 *)(a1 + 34);
    v6 = *(_QWORD *)(a1 + 8);
    ++*(_WORD *)(a1 + 36);
    *(_QWORD *)(v6 + 8 * v5) = a2[2];
    ++*(_WORD *)(a1 + 34);
    *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL * (unsigned __int16)(*(_WORD *)(a1 + 32))++) = a2[1];
  }
  return v2;
}
