/*
 * XREFs of NtfsGetPositionInSharedResourceList @ 0x1C01A59E8
 * Callers:
 *     NtfsAcquireSharedScbForTransaction @ 0x1C01A5958 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsAcquireQuotaControl @ 0x1C0235258 (NtfsAcquireQuotaControl.c)
 * Callees:
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 */

char *__fastcall NtfsGetPositionInSharedResourceList(__int64 a1)
{
  const void **v1; // rdi
  char *result; // rax
  __int16 v4; // cx
  __int64 v5; // rdx
  _OWORD *PoolWithTag; // rax
  _OWORD *v7; // rcx
  int v8; // ecx
  char *v9; // rax
  char *v10; // rsi
  __int64 v11; // rcx

  v1 = (const void **)(a1 + 32);
  result = *(char **)(a1 + 32);
  if ( !result )
  {
    result = (char *)(a1 + 32);
    v4 = 1;
LABEL_3:
    *(_WORD *)(a1 + 30) = v4;
    return result;
  }
  v5 = *(unsigned __int16 *)(a1 + 30);
  if ( (_WORD)v5 == 1 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x20uLL, 0x3066744Eu);
    v7 = PoolWithTag;
    if ( PoolWithTag )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      *(_QWORD *)PoolWithTag = *v1;
      *(_WORD *)(a1 + 30) = 4;
      result = (char *)PoolWithTag + 8;
      *v1 = v7;
      return result;
    }
    return 0LL;
  }
  v8 = *(unsigned __int16 *)(a1 + 30);
  do
  {
    if ( !*(_QWORD *)result )
      break;
    result += 8;
    --v8;
  }
  while ( v8 );
  if ( !v8 )
  {
    v9 = (char *)ExAllocatePoolWithTag(PoolType, 16 * v5, 0x3066744Eu);
    v10 = v9;
    if ( v9 )
    {
      memset(v9, 0, 16LL * *(unsigned __int16 *)(a1 + 30));
      memmove(v10, *v1, 8LL * *(unsigned __int16 *)(a1 + 30));
      if ( *(_BYTE *)(a1 + 28) != 18 )
        ExFreePoolWithTag((PVOID)*v1, 0);
      v11 = *(unsigned __int16 *)(a1 + 30);
      *v1 = v10;
      result = &v10[8 * v11];
      v4 = 2 * v11;
      goto LABEL_3;
    }
    return 0LL;
  }
  return result;
}
