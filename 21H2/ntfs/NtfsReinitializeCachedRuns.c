/*
 * XREFs of NtfsReinitializeCachedRuns @ 0x1C019C25C
 * Callers:
 *     NtfsReinitializeCachedRunsInTier @ 0x1C019C204 (NtfsReinitializeCachedRunsInTier.c)
 * Callees:
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAddDelWindow @ 0x1C0112D78 (NtfsAddDelWindow.c)
 */

__int64 __fastcall NtfsReinitializeCachedRuns(__int64 a1, __int64 a2, __int16 a3)
{
  unsigned __int16 i; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int16 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 result; // rax
  PVOID PoolWithTag; // rdi
  PVOID v12; // rsi
  void *v13; // rcx
  unsigned __int16 v14; // [rsp+20h] [rbp-18h]
  unsigned __int16 v15; // [rsp+20h] [rbp-18h]

  *(_WORD *)(a2 + 56) = a3;
  if ( *(_WORD *)(a2 + 60) != 32 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x300uLL, 0x4246744Eu);
    if ( PoolWithTag )
    {
      v12 = ExAllocatePoolWithTag(PoolType, 0x40uLL, 0x4246744Eu);
      if ( v12 )
      {
        ExFreePoolWithTag(*(PVOID *)(a2 + 8), 0);
        v13 = *(void **)(a2 + 16);
        *(_QWORD *)(a2 + 8) = PoolWithTag;
        ExFreePoolWithTag(v13, 0);
        *(_QWORD *)(a2 + 16) = v12;
        *(_WORD *)(a2 + 60) = 32;
      }
      else
      {
        ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
  }
  for ( i = 0; i < *(_WORD *)(a2 + 60); *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v5) = -1 )
  {
    v5 = i++;
    v6 = 3 * v5;
    *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8 * v6 + 8) = 0LL;
    *(_WORD *)(*(_QWORD *)(a2 + 8) + 8 * v6 + 16) = -1;
  }
  memset(*(void **)(a2 + 24), 0, 2LL * *(unsigned __int16 *)(a2 + 68));
  v7 = *(_WORD *)(a2 + 60) - 1;
  *(_DWORD *)(a2 + 64) = 0;
  LOBYTE(v14) = 1;
  NtfsAddDelWindow(v8, (_QWORD *)a2, 0, v7, v14);
  LOBYTE(v15) = 0;
  NtfsAddDelWindow(v9, (_QWORD *)a2, 0, *(_WORD *)(a2 + 60) - 1, v15);
  result = 0x7FFFFFFFFFFFFFFFLL;
  *(_WORD *)(a2 + 62) = 0;
  *(_QWORD *)(a2 + 48) = 0x7FFFFFFFFFFFFFFFLL;
  return result;
}
