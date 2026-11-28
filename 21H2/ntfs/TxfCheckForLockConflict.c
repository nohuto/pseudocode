/*
 * XREFs of TxfCheckForLockConflict @ 0x1C012B2B0
 * Callers:
 *     NtfsCheckExistingFile @ 0x1C0129C20 (NtfsCheckExistingFile.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0135C58 (NtfsRemoveSupersededTarget.c)
 *     NtfsCheckFileForDelete @ 0x1C01363F4 (NtfsCheckFileForDelete.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0016BD4 (NtfsGetNextChildScb.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C00572B4 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00CB1C8 (NtfsDecrementScbCloseCount.c)
 *     TxfDereferenceTxfVscb @ 0x1C017B510 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall TxfCheckForLockConflict(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, char a6, char a7)
{
  __int64 v9; // rdi
  int v10; // eax
  int v11; // r13d
  __int64 v12; // r8
  int v14; // edx
  volatile signed __int32 *v15; // rcx
  char v16; // si
  char v17; // r14
  __int64 v18; // rbx
  int v19; // ecx
  __int64 v20; // r8
  _DWORD *v21; // rcx
  int v22; // ecx
  __int64 v23; // r14
  __int64 i; // rax
  __int64 v25; // rbx
  void *v26; // rsi
  volatile signed __int32 *v27; // rdi
  __int64 v28; // rcx
  __int64 j; // rcx
  __int64 v30; // rax
  _WORD *k; // rbx
  _QWORD *NextChildScb; // rax
  __int64 v33; // rdx
  char v34; // [rsp+50h] [rbp-58h]
  char v35; // [rsp+51h] [rbp-57h]
  char v36; // [rsp+52h] [rbp-56h]
  unsigned int v37; // [rsp+54h] [rbp-54h]
  int v38; // [rsp+58h] [rbp-50h]
  __int64 v39; // [rsp+60h] [rbp-48h]
  _WORD *v40; // [rsp+70h] [rbp-38h]

  v9 = a1;
  v35 = 0;
  v37 = 0;
  v34 = 1;
  v10 = *(_DWORD *)(a1 + 428);
  if ( (v10 & 6) != 0 || (v11 = 0, (a4 & 0x10D0116) != 0) )
    v11 = 1;
  v39 = 0LL;
  v12 = 0LL;
  v40 = 0LL;
  v36 = 0;
  if ( (v10 & 8) != 0 )
    return 0LL;
  if ( *(_WORD *)a3 != 1794 )
  {
    v12 = a3;
    v40 = (_WORD *)a3;
    a3 = *(_QWORD *)(a3 + 168);
  }
  v14 = *(_DWORD *)(a3 + 284);
  v38 = v14;
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 4LL) & 0x2000000) != 0
    && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a3 + 320) + 132LL), 4, 4) != 2
    && !v11 )
  {
    a2 = 0LL;
  }
  v15 = (volatile signed __int32 *)(v12 + 196);
  if ( !v12 )
    v15 = (volatile signed __int32 *)(a3 + 24);
  _InterlockedIncrement(v15);
LABEL_15:
  v16 = a6;
  v17 = a7;
  while ( 1 )
  {
    if ( !v34 || v37 )
      goto LABEL_95;
    v34 = 0;
    v18 = *(_QWORD *)(a3 + 328);
    v39 = v18;
    if ( v18 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 136), 1u);
      v35 = 1;
      if ( (*(_DWORD *)(v18 + 4) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v18 + 24) + 24LL) + 80LL), 1u);
        v36 = 1;
        if ( a2 )
        {
          if ( a2 == *(_QWORD *)(*(_QWORD *)(v18 + 24) + 232LL) )
            goto LABEL_95;
        }
        else if ( (*(_DWORD *)(*(_QWORD *)(v18 + 24) + 16LL) & 0x80000) == 0 )
        {
          if ( (v19 = *(_DWORD *)(v18 + 4), (v19 & 0x4000000) != 0) && (a5 & 2) == 0
            || (v19 & 0x200000) != 0 && (a5 & 4) == 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v20 = 2623734LL;
LABEL_93:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, v20);
              goto LABEL_94;
            }
            goto LABEL_94;
          }
        }
        if ( !v11 || v17 )
          goto LABEL_95;
        v21 = *(_DWORD **)(v18 + 24);
        if ( (v21[4] & 0x80000) != 0 )
        {
          if ( v21[109] < 4u )
            TxfRaiseAndAbortAtTopLevelPriv(
              v9,
              (__int64)v21,
              1,
              0,
              1,
              -1073741757,
              (__int64)"TxfCheckForLockConflict",
              (__int64)"TxfCallbacks.c",
              38);
          v33 = (unsigned int)v21[108];
          if ( NtfsStatusDebugFlags
            && (_DWORD)v33
            && (_DWORD)v33 != 294
            && (unsigned int)(v33 - 298) > 1
            && (unsigned int)v33 < 0xFFFFFFED
            && (_DWORD)v33 != -1073741802
            && (unsigned int)(v33 + 2147483643) > 1
            && (_DWORD)v33 != 259
            && (_DWORD)v33 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(v9, v33, 2623789LL);
          }
          NtfsRaiseStatusInternal(v9, *(_DWORD *)(*(_QWORD *)(v18 + 24) + 432LL), 0, 0, 2623789LL);
        }
        if ( NtfsStatusDebugFlags )
        {
          v20 = 2623793LL;
          goto LABEL_93;
        }
LABEL_94:
        v37 = -1073741757;
        goto LABEL_95;
      }
      v22 = 0;
      v23 = *(_QWORD *)(v18 + 32);
      for ( i = v23; i; i = *(_QWORD *)(i + 72) )
        v22 += *(_DWORD *)(i + 32);
      if ( a2 || !v11 || v16 )
      {
        if ( v22 )
          goto LABEL_95;
      }
      else
      {
        v37 = 0;
        if ( v22 )
        {
          while ( v23 )
          {
            v25 = *(_QWORD *)(v23 + 56);
            while ( v25 && !v37 )
            {
              v26 = (void *)v25;
              v27 = (volatile signed __int32 *)(v25 + 4);
              _InterlockedIncrement((volatile signed __int32 *)(v25 + 4));
              v28 = *(_QWORD *)(v25 + 24);
              if ( v28 && (*(_DWORD *)(v25 + 12) || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v28 + 16), 0LL)) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 2623885LL);
                v37 = -1073741757;
              }
              v25 = *(_QWORD *)(v25 + 32);
              if ( *v27 <= 1u )
              {
                TxfDereferenceTxfVscb(v26);
                v34 = 1;
                v35 = 0;
                break;
              }
              _InterlockedDecrement(v27);
            }
            if ( v34 )
              goto LABEL_61;
            if ( v37 )
              break;
            v23 = *(_QWORD *)(v23 + 72);
          }
          if ( v37 )
          {
LABEL_61:
            v9 = a1;
            v14 = v38;
            goto LABEL_15;
          }
          v9 = a1;
          v16 = a6;
        }
        for ( j = *(_QWORD *)(v39 + 32); j; j = *(_QWORD *)(j + 72) )
        {
          v30 = *(_QWORD *)(j + 56);
          if ( v30 )
          {
            _InterlockedOr((volatile signed __int32 *)(v30 + 8), 1u);
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(j + 56) + 8LL), 0x20000u);
          }
        }
        *(_DWORD *)(v39 + 4) &= ~8u;
      }
      v14 = v38;
      v17 = a7;
    }
    if ( a2 && (!v16 || v11 && !v17) )
      break;
LABEL_92:
    v14 = v38;
  }
  if ( v14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2624027LL);
    goto LABEL_78;
  }
  if ( *(_WORD *)(a3 + 188) == *(_WORD *)(a3 + 190) || !v11 )
  {
    for ( k = 0LL; ; NtfsDecrementScbCloseCount(k) )
    {
      do
      {
        NextChildScb = NtfsGetNextChildScb(a3, (__int64)k, 0);
        k = NextChildScb;
        if ( !NextChildScb )
        {
          v9 = a1;
          v16 = a6;
          v17 = a7;
          goto LABEL_92;
        }
      }
      while ( (*((_BYTE *)NextChildScb + 4) & 0x20) == 0 );
      _InterlockedIncrement((volatile signed __int32 *)NextChildScb + 49);
      if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(NextChildScb[34] + 16LL)) )
        break;
    }
    NtfsDecrementScbCloseCount(k);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_78;
    NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2624090LL);
    v37 = -1072103423;
  }
  else
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_78:
      v37 = -1072103423;
      goto LABEL_95;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2624057LL);
    v37 = -1072103423;
  }
LABEL_95:
  if ( v40 )
    NtfsDecrementScbCloseCount(v40);
  else
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 24));
  if ( v36 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v39 + 24) + 24LL) + 80LL));
  if ( v35 )
    ExReleaseResourceLite(*(PERESOURCE *)(v39 + 136));
  return v37;
}
