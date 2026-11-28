/*
 * XREFs of NtfsInitializeCachedRuns @ 0x1C019CCF4
 * Callers:
 *     NtfsInitializeAlignedCachedRuns @ 0x1C004484C (NtfsInitializeAlignedCachedRuns.c)
 *     NtfsCreateDefaultTier @ 0x1C019C34C (NtfsCreateDefaultTier.c)
 *     NtfsUpdateTieringInfo @ 0x1C019C514 (NtfsUpdateTieringInfo.c)
 * Callees:
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAddDelWindow @ 0x1C0112D78 (NtfsAddDelWindow.c)
 */

__int64 __fastcall NtfsInitializeCachedRuns(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  PVOID PoolWithTag; // rax
  size_t v10; // r8
  PVOID v11; // rax
  unsigned __int16 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 result; // rax
  unsigned __int16 v16; // [rsp+20h] [rbp-18h]
  unsigned __int16 v17; // [rsp+20h] [rbp-18h]

  *(_QWORD *)a3 = a2;
  *(_WORD *)(a3 + 56) = a4;
  *(_QWORD *)(a3 + 8) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x300uLL, 0x4246744Eu);
  *(_QWORD *)(a3 + 16) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x40uLL, 0x4246744Eu);
  v6 = 0LL;
  v7 = 0LL;
  v8 = 32LL;
  do
  {
    v7 += 24LL;
    *(_QWORD *)(v7 + *(_QWORD *)(a3 + 8) - 16) = 0LL;
    *(_WORD *)(v7 + *(_QWORD *)(a3 + 8) - 8) = -1;
    *(_WORD *)(v6 + *(_QWORD *)(a3 + 16)) = -1;
    v6 += 2LL;
    --v8;
  }
  while ( v8 );
  *(_WORD *)(a3 + 60) = 32;
  *(_WORD *)(a3 + 68) = 32;
  *(_WORD *)(a3 + 58) = a4 >> 5;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x40uLL, 0x4246744Eu);
  v10 = 2LL * *(unsigned __int16 *)(a3 + 68);
  *(_QWORD *)(a3 + 24) = PoolWithTag;
  memset(PoolWithTag, 0, v10);
  *(_DWORD *)(a3 + 64) = 0;
  *(_QWORD *)(a3 + 32) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x100uLL, 0x4246744Eu);
  v11 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x100uLL, 0x4246744Eu);
  v12 = *(_WORD *)(a3 + 60) - 1;
  *(_QWORD *)(a3 + 40) = v11;
  LOBYTE(v16) = 1;
  NtfsAddDelWindow(v13, (_QWORD *)a3, 0, v12, v16);
  LOBYTE(v17) = 0;
  NtfsAddDelWindow(v14, (_QWORD *)a3, 0, *(_WORD *)(a3 + 60) - 1, v17);
  result = 0x7FFFFFFFFFFFFFFFLL;
  *(_WORD *)(a3 + 62) = 0;
  *(_QWORD *)(a3 + 48) = 0x7FFFFFFFFFFFFFFFLL;
  return result;
}
