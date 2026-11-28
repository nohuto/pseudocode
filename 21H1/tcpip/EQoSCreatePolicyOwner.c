/*
 * XREFs of EQoSCreatePolicyOwner @ 0x1C0143198
 * Callers:
 *     UQoSAttachClient @ 0x1C0146E60 (UQoSAttachClient.c)
 *     EQoSInitializePolicyGlobals @ 0x1C025CA8C (EQoSInitializePolicyGlobals.c)
 * Callees:
 *     memmove @ 0x1C009C580 (memmove.c)
 *     memset @ 0x1C009C840 (memset.c)
 */

__int64 __fastcall EQoSCreatePolicyOwner(__int128 *a1, const void **a2, int a3, __int64 *a4)
{
  SIZE_T v5; // rsi
  __int64 v9; // rax
  PVOID PoolWithTag; // rax
  __int64 v11; // rbx
  __int64 result; // rax
  __int128 v13; // xmm0
  __int64 *v14; // rax

  v5 = 56LL;
  if ( a2 )
  {
    v9 = *(unsigned __int16 *)a2;
    if ( (_WORD)v9 )
      v5 = v9 + 56;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v5, 0x774F5145u);
  v11 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  memset(PoolWithTag, 0, v5);
  *(_DWORD *)(v11 + 16) = 1;
  v13 = *a1;
  *(_DWORD *)(v11 + 36) = a3;
  *(_OWORD *)(v11 + 20) = v13;
  if ( a2 && *(_WORD *)a2 )
  {
    *(_WORD *)(v11 + 40) = *(_WORD *)a2;
    *(_WORD *)(v11 + 42) = *(_WORD *)a2;
    *(_QWORD *)(v11 + 48) = v11 + 56;
    memmove((void *)(v11 + 56), a2[1], *(unsigned __int16 *)a2);
  }
  v14 = (__int64 *)qword_1C02033C8;
  if ( *(__int64 **)qword_1C02033C8 != &EQoSpPolicyOwnerCacheList )
    __fastfail(3u);
  *(_QWORD *)(v11 + 8) = qword_1C02033C8;
  *(_QWORD *)v11 = &EQoSpPolicyOwnerCacheList;
  *v14 = v11;
  result = 0LL;
  qword_1C02033C8 = v11;
  *a4 = v11;
  return result;
}
