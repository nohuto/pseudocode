/*
 * XREFs of NtfsGrowCachedRuns @ 0x1C015FCA8
 * Callers:
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C0112BA0 (NtfsGetCachedLengthInsertionPoint.c)
 * Callees:
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsAddDelWindow @ 0x1C0112D78 (NtfsAddDelWindow.c)
 */

char __fastcall NtfsGrowCachedRuns(__int64 a1, __int64 a2)
{
  int v2; // edi
  unsigned __int16 v4; // bx
  char *PoolWithTag; // rbp
  char *v6; // r14
  __int64 v7; // r8
  char *v8; // rcx
  char *v9; // rdx
  __int64 v10; // r8
  void *v11; // rcx
  unsigned __int16 v12; // bx
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned __int16 v16; // [rsp+20h] [rbp-28h]
  unsigned __int16 v17; // [rsp+20h] [rbp-28h]

  v2 = *(unsigned __int16 *)(a2 + 60);
  if ( (unsigned __int16)v2 > 0x200u )
  {
    v4 = *(_WORD *)(a2 + 56);
    if ( v2 <= v4 - 512 )
      v4 = v2 + 512;
  }
  else
  {
    v4 = 2 * v2;
  }
  if ( v4 <= (unsigned __int16)v2 )
    return 0;
  PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, 24LL * v4, 0x4246744Eu);
  if ( !PoolWithTag )
    return 0;
  v6 = (char *)ExAllocatePoolWithTag(PoolType, 2LL * v4, 0x4246744Eu);
  if ( !v6 )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    return 0;
  }
  memmove(PoolWithTag, *(const void **)(a2 + 8), 24LL * *(unsigned __int16 *)(a2 + 62));
  memmove(v6, *(const void **)(a2 + 16), 2LL * *(unsigned __int16 *)(a2 + 62));
  v7 = *(unsigned __int16 *)(a2 + 62);
  if ( (unsigned __int16)v7 < v4 )
  {
    v8 = &PoolWithTag[24 * v7 + 16];
    v9 = &v6[2 * v7];
    v10 = (unsigned __int16)(v4 - v7);
    do
    {
      *((_QWORD *)v8 - 1) = 0LL;
      *(_WORD *)v8 = -1;
      v8 += 24;
      *(_WORD *)v9 = -1;
      v9 += 2;
      --v10;
    }
    while ( v10 );
  }
  ExFreePoolWithTag(*(PVOID *)(a2 + 8), 0);
  v11 = *(void **)(a2 + 16);
  *(_QWORD *)(a2 + 8) = PoolWithTag;
  ExFreePoolWithTag(v11, 0);
  *(_WORD *)(a2 + 60) = v4;
  v12 = v4 - 1;
  *(_QWORD *)(a2 + 16) = v6;
  LOBYTE(v16) = 1;
  NtfsAddDelWindow(v13, (_QWORD *)a2, v2, v12, v16);
  LOBYTE(v17) = 0;
  NtfsAddDelWindow(v14, (_QWORD *)a2, v2, v12, v17);
  return 1;
}
