/*
 * XREFs of NtfsInitializeViewIndexSearchKey @ 0x1C01A7834
 * Callers:
 *     NtfsQueryViewIndex @ 0x1C01A6AA0 (NtfsQueryViewIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 */

__int64 __fastcall NtfsInitializeViewIndexSearchKey(
        __int64 a1,
        int a2,
        const void **a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        _DWORD *a7)
{
  unsigned int v7; // edi
  size_t v9; // r14
  PVOID PoolWithTag; // rax
  char v13; // al
  PVOID v15; // rax
  __int64 v16; // rcx

  v7 = 0;
  v9 = a4;
  if ( a5 || a3 || (*(_DWORD *)(a6 + 4) & 0x100) == 0 )
  {
    if ( (*(_DWORD *)(a6 + 4) & 0x100) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a6 + 4), 0xFFFFFEFF);
    if ( a3 )
    {
      if ( *(unsigned __int16 *)a3 > a4 )
        LODWORD(v9) = *(unsigned __int16 *)a3;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v9, 0x7646744Eu);
      *(_QWORD *)(a1 + 8) = PoolWithTag;
      memset(PoolWithTag, 0, (unsigned int)v9);
      memmove(*(void **)(a1 + 8), a3[1], *(unsigned __int16 *)a3);
      v13 = NtfsStatusDebugFlags;
      *(_DWORD *)a1 = v9;
      if ( v13 )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225487LL, 2952801LL);
      *a7 = -1073741809;
    }
    else
    {
      v15 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), a4, 0x7646744Eu);
      *(_QWORD *)(a1 + 8) = v15;
      *(_DWORD *)a1 = v9;
      if ( a5 || (v16 = *(_QWORD *)(a6 + 152)) == 0 )
      {
        memset(v15, 0, v9);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225487LL, 2952830LL);
        *a7 = -1073741809;
        if ( a2 == 32 )
          **(_DWORD **)(a1 + 8) = 256;
      }
      else
      {
        memmove(v15, *(const void **)((v16 & -(__int64)((*(_DWORD *)(a6 + 4) & 0x1000000) != 0)) + 0x178), v9);
        *a7 = -2147483642;
      }
    }
  }
  else
  {
    return (unsigned int)-2147483642;
  }
  return v7;
}
