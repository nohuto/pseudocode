/*
 * XREFs of InitializeNewTable @ 0x1C000AA34
 * Callers:
 *     NtfsExtendRestartTable @ 0x1C00299C0 (NtfsExtendRestartTable.c)
 *     NtfsCheckpointVolume @ 0x1C00F7100 (NtfsCheckpointVolume.c)
 *     NtfsInitializeRestartTable @ 0x1C015D834 (NtfsInitializeRestartTable.c)
 *     InitializeRestartState @ 0x1C0196894 (InitializeRestartState.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLinkRestartTable @ 0x1C000AB34 (NtfsLinkRestartTable.c)
 *     memset @ 0x1C0036C80 (memset.c)
 */

void *__fastcall InitializeNewTable(unsigned int a1, unsigned int a2, unsigned __int16 a3, __int64 a4)
{
  unsigned __int64 v6; // r10
  __int16 v8; // r14
  unsigned int v9; // ebx
  _WORD *PoolWithTag; // rax
  _WORD *v11; // rdi
  void *result; // rax
  __int64 v13; // r8

  v6 = a2 * (unsigned __int64)a1;
  v8 = a1;
  if ( v6 > 0xFFFFFFFF )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_11;
    v13 = 1448688LL;
LABEL_10:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, v13);
LABEL_11:
    ExRaiseStatus(-1073741437);
  }
  if ( (int)v6 + 24 < (unsigned int)v6 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_11;
    v13 = 1448692LL;
    goto LABEL_10;
  }
  v9 = v6 + 24;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v6 + 24), 0x4C46744Eu);
  *(_QWORD *)(a4 + 208) = PoolWithTag;
  v11 = PoolWithTag;
  result = memset(PoolWithTag, 0, v9);
  *v11 = v8;
  v11[1] = a2;
  *((_DWORD *)v11 + 3) = -1;
  v11[3] = a3;
  if ( a2 )
    return (void *)NtfsLinkRestartTable(a3, v11);
  return result;
}
