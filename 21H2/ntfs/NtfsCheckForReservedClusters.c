/*
 * XREFs of NtfsCheckForReservedClusters @ 0x1C01ECAC0
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0022190 (NtfsFlushStreamThroughCache.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015EF28 (NtfsQueryAllocatedRanges.c)
 *     NtfsZeroRangeInStream @ 0x1C01F66D0 (NtfsZeroRangeInStream.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckForReservedClusters(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // r10
  char v4; // bl
  __int64 v6; // r14
  __int64 v7; // r13
  unsigned __int8 v8; // cl
  __int64 v9; // rsi
  __int64 v10; // r12
  __int64 v11; // r13
  struct _FAST_MUTEX *v12; // r15
  __int64 *v13; // rdi
  __int64 *v14; // rcx
  _WORD *v15; // r8
  ULONG v16; // edx
  unsigned int v17; // ecx
  unsigned int v18; // r12d
  unsigned int v19; // eax
  ULONG v20; // r8d
  int v21; // r15d
  ULONG v22; // ecx
  ULONG v23; // eax
  unsigned int v24; // eax
  __int64 v26; // r14
  __int64 v27; // rax
  ULONG NextForwardRunClear; // eax
  unsigned int v29; // ecx
  int v30; // eax
  __int64 v31; // r14
  __int64 v32; // rax
  __int64 v33; // r9
  __int64 v34; // [rsp+20h] [rbp-20h]
  int v35; // [rsp+28h] [rbp-18h]
  _RTL_BITMAP BitMapHeader; // [rsp+30h] [rbp-10h] BYREF
  ULONG StartingRunIndex; // [rsp+80h] [rbp+40h] BYREF
  __int64 *v38; // [rsp+90h] [rbp+50h]
  int v39; // [rsp+98h] [rbp+58h]

  v38 = a3;
  v3 = *(_QWORD *)(a1 + 176);
  v4 = 0;
  v6 = 0LL;
  v34 = v3;
  BitMapHeader = 0LL;
  if ( !*(_QWORD *)(a1 + 584) || !*(_QWORD *)(a1 + 544) )
    return 0;
  v7 = *a3 + a2 - 1;
  v8 = *(_BYTE *)(a1 + 446);
  v39 = v8;
  v9 = a2 >> (v8 + 13);
  v10 = (v7 >> v8) & 0x1FFF;
  v11 = v7 >> (v8 + 13);
  v12 = (struct _FAST_MUTEX *)(v3 + 720);
  StartingRunIndex = (a2 >> v8) & 0x1FFF;
  v35 = v10;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v3 + 720));
  v13 = *(__int64 **)(a1 + 584);
  v14 = v13;
  if ( !*v13 )
  {
    v15 = v13 + 1;
    if ( (_DWORD)v9 )
    {
      v13 = 0LL;
      v15 = 0LL;
    }
LABEL_6:
    v16 = StartingRunIndex;
    goto LABEL_7;
  }
  while ( 1 )
  {
    v24 = *((_DWORD *)v14 + 10);
    if ( v24 >= (unsigned int)v9 )
      break;
    v14 = (__int64 *)*v14;
    if ( v14 == v13 )
      goto LABEL_18;
  }
  if ( v24 > (unsigned int)v11 )
    goto LABEL_18;
  v15 = (_WORD *)v14 + 22;
  v13 = v14;
  if ( v24 == (_DWORD)v9 )
    goto LABEL_6;
  v16 = 0;
  v26 = (v24 - (unsigned int)v9) << 13;
  v27 = StartingRunIndex;
  StartingRunIndex = 0;
  v6 = v26 - v27;
  LODWORD(v9) = *((_DWORD *)v14 + 10);
LABEL_7:
  if ( !v13 )
  {
LABEL_18:
    KeReleaseGuardedMutex(v12);
    return 0;
  }
  while ( 1 )
  {
    v17 = v10;
    if ( (_DWORD)v9 != (_DWORD)v11 )
      v17 = 0x1FFF;
    v18 = v17 - v16 + 1;
    if ( *v15 )
    {
      v19 = *((_DWORD *)v13 + 4);
      v20 = v19 - 1;
      if ( v17 < v19 )
        v20 = v17;
      if ( v16 <= v20 )
      {
        v21 = v20 - v16 + 1;
        if ( _bittest64((const signed __int64 *)v13[3], v16) )
        {
          v22 = StartingRunIndex;
          v23 = StartingRunIndex;
        }
        else
        {
          RtlInitializeBitMap(&BitMapHeader, (PULONG)v13[3], v20 + 1);
          NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, StartingRunIndex, &StartingRunIndex);
          if ( NextForwardRunClear == v21 )
            goto LABEL_26;
          v22 = StartingRunIndex;
          v23 = StartingRunIndex + NextForwardRunClear;
        }
        if ( v23 != -1 )
        {
          v33 = v34;
          v4 = 1;
          *v38 = -*(_DWORD *)(v34 + 4820) & ((v6 + v23 - v22) << v39);
          goto LABEL_33;
        }
      }
    }
LABEL_26:
    v13 = (__int64 *)*v13;
    if ( !v13 )
      break;
    if ( (_DWORD)v9 == (_DWORD)v11 )
      break;
    v29 = *((_DWORD *)v13 + 10);
    if ( v29 <= (unsigned int)v9 || v29 > (unsigned int)v11 )
      break;
    StartingRunIndex = 0;
    v15 = (_WORD *)v13 + 22;
    v30 = (v29 - (_DWORD)v9) << 13;
    LODWORD(v9) = v29;
    v16 = 0;
    v31 = (unsigned int)(v30 - 0x2000) + v6;
    v32 = v18;
    LODWORD(v10) = v35;
    v6 = v32 + v31;
  }
  v33 = v34;
LABEL_33:
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v33 + 720));
  return v4;
}
