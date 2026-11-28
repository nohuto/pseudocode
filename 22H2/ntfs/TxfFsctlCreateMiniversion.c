/*
 * XREFs of TxfFsctlCreateMiniversion @ 0x1C00572FC
 * Callers:
 *     TxfFsctl @ 0x1C016FC5C (TxfFsctl.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00117D4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0013E38 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     TxfCurrentWritableVersion @ 0x1C002E87C (TxfCurrentWritableVersion.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsFlushUserStream @ 0x1C010D75C (NtfsFlushUserStream.c)
 *     TxfReferenceTransaction @ 0x1C0173138 (TxfReferenceTransaction.c)
 *     TxfCreateTxfVscb @ 0x1C017401C (TxfCreateTxfVscb.c)
 *     TxfDereferenceTransaction @ 0x1C0197EF4 (TxfDereferenceTransaction.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A1750 (TxfSearchAddTxfFcbCleanupList.c)
 */

__int64 __fastcall TxfFsctlCreateMiniversion(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  _QWORD *v8; // r14
  _QWORD *v9; // rsi
  __int64 v10; // r13
  __int64 v11; // r8
  int v12; // ebx
  __int64 v13; // r15
  __int64 v14; // rbx
  BOOLEAN v15; // si
  __int64 i; // rax
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rsi
  BOOLEAN j; // dl
  __int64 v25; // rcx
  __int64 v26; // rsi
  _QWORD *v27; // rbx
  __int64 v28; // r9
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  unsigned int k; // ecx
  char v33; // [rsp+50h] [rbp-78h]
  char v34; // [rsp+51h] [rbp-77h]
  char v35; // [rsp+52h] [rbp-76h]
  char v36; // [rsp+53h] [rbp-75h]
  int v37; // [rsp+58h] [rbp-70h]
  __int64 v38; // [rsp+60h] [rbp-68h] BYREF
  _QWORD *v39; // [rsp+68h] [rbp-60h]
  _QWORD *v40; // [rsp+70h] [rbp-58h]
  _QWORD *v41; // [rsp+78h] [rbp-50h]
  __int64 v42; // [rsp+80h] [rbp-48h]
  __int64 v43; // [rsp+88h] [rbp-40h]
  __int64 v44; // [rsp+90h] [rbp-38h]
  __int64 v45; // [rsp+98h] [rbp-30h]
  __int64 TxfVscb; // [rsp+E8h] [rbp+20h]

  v36 = 0;
  v33 = 0;
  v34 = 0;
  v38 = 0LL;
  v40 = 0LL;
  v35 = 0;
  if ( !a4 || a3 < 0xC )
  {
    if ( NtfsStatusDebugFlags )
    {
      v11 = 2692655LL;
      goto LABEL_13;
    }
    return (unsigned int)-1073741811;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2692664LL);
    return 3221225634LL;
  }
  v8 = *(_QWORD **)(a2 + 24);
  v41 = v8;
  v9 = *(_QWORD **)(a2 + 32);
  v39 = v9;
  v10 = v8[21];
  v43 = v10;
  if ( !v9[10] )
  {
    if ( NtfsStatusDebugFlags )
    {
      v11 = 2692681LL;
LABEL_13:
      v12 = -1073741811;
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v11);
      return (unsigned int)v12;
    }
    return (unsigned int)-1073741811;
  }
  if ( !*(_QWORD *)(v10 + 320) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v11 = 2692686LL;
      goto LABEL_13;
    }
    return (unsigned int)-1073741811;
  }
  v12 = TxfReferenceTransaction(0LL, 1, 0, 0, 0, (__int64)&v38);
  if ( v12 < 0 )
    goto LABEL_79;
  v36 = 1;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v38 + 24) + 80LL), 1u);
  v42 = *(_QWORD *)(v38 + 40);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v38 + 24) + 80LL));
  v13 = v8[21];
  if ( !*(_QWORD *)(v13 + 112) )
    goto LABEL_37;
  v14 = 0LL;
  v15 = 0;
  if ( *(_WORD *)v13 == 1794 )
  {
    v14 = v8[21];
  }
  else if ( *(_QWORD *)(v13 + 16) )
  {
    v14 = *(_QWORD *)(v13 + 168);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v14 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v14 + 96) + 2168LL)) )
    {
      if ( v15 )
        ExReleaseResourceLite(*(PERESOURCE *)(v14 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v14 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_28;
    }
    if ( v15 )
      break;
LABEL_28:
    v15 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 112), 1u);
    if ( !v15 )
      goto LABEL_36;
  }
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    v17 = *(_QWORD *)(a1 + 8 * i + 40);
    if ( !v17 || v17 == v13 )
    {
      *(_QWORD *)(a1 + 8 * i + 40) = v13;
      break;
    }
  }
LABEL_36:
  v35 = 1;
  v9 = v39;
LABEL_37:
  v12 = NtfsFlushUserStream(a1, (_DWORD)v8, 0, 0, 0);
  v37 = v12;
  v18 = *(unsigned int *)(*(_QWORD *)(a1 + 136) + 20LL);
  if ( (_DWORD)v18 == -1073741432 || (_DWORD)v18 == -1073741608 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)(v18 - 298) > 1
      && (_DWORD)v18 != -1073741608
      && (unsigned int)(v18 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v18, 2692757LL);
    }
    ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL));
  }
  if ( v12 >= 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, (__int64)v8, 0);
    v34 = 1;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 320) + 136LL), 1u);
    v33 = 1;
    v20 = *(_QWORD *)(*(_QWORD *)(v10 + 320) + 24LL);
    if ( v20 && (v21 = v9[10], *(_QWORD *)(v21 + 56) == *(_QWORD *)(v20 + 232)) && !*(_DWORD *)(v21 + 36) )
    {
      v22 = *(_QWORD *)(v8[64] + 56LL);
      if ( !v22 || (*(_DWORD *)(v22 + 8) & 1) != 0 )
      {
        v12 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_79;
        v19 = 2692811LL;
      }
      else
      {
        if ( *(_WORD *)(v22 + 304) < 0x3E8u )
        {
          v23 = TxfCurrentWritableVersion(v8[64], 1, 0);
          v44 = v23;
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v23 + 256));
          for ( j = 1; ; j = 0 )
          {
            v39 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v23 + 152), j);
            if ( !v39 )
              break;
          }
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v23 + 256));
          if ( !*(_QWORD *)(v23 + 120)
            && *(_QWORD *)(v23 + 48) == v23 + 48
            && (*(_DWORD *)(v23 + 8) & 0x10000) != 0
            && (v25 = *(_QWORD *)(v23 + 264), *(_QWORD *)(v25 + 16) == v8[5])
            && *(_QWORD *)(v25 + 8) == v8[4]
            && *(_WORD *)(v23 + 304) )
          {
            v12 = 0;
            v37 = 0;
          }
          else
          {
            v23 = 0LL;
          }
          if ( !v23 )
          {
            v26 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(v10 + 320), 1, 0, 0);
            v45 = v26;
            v27 = ExAllocateFromNPagedLookasideList(&TxfFcbInfoLookasideList);
            v40 = v27;
            memset(v27, 0, 0x50uLL);
            *((_OWORD *)v27 + 1) = *(_OWORD *)(v10 + 128);
            *((_OWORD *)v27 + 2) = *(_OWORD *)(v10 + 144);
            *((_OWORD *)v27 + 3) = *(_OWORD *)(v10 + 160);
            v27[8] = *(_QWORD *)(v10 + 176);
            *((_DWORD *)v27 + 18) = *(_DWORD *)(v10 + 272);
            *((_WORD *)v27 + 39) |= 8u;
            v29 = *(_QWORD *)(v10 + 320) + 88LL;
            v30 = *(_QWORD *)v29;
            if ( *(_QWORD *)(*(_QWORD *)v29 + 8LL) != v29 )
              __fastfail(3u);
            *v27 = v30;
            v27[1] = v29;
            *(_QWORD *)(v30 + 8) = v27;
            *(_QWORD *)v29 = v27;
            *(_DWORD *)(*(_QWORD *)(v10 + 320) + 4LL) |= 8u;
            LOBYTE(v28) = 1;
            TxfVscb = TxfCreateTxfVscb(a1, v8, 1LL, v28);
            *(_QWORD *)(v26 + 24) = TxfVscb;
            *(_DWORD *)(v26 + 16) |= 0x400u;
            _InterlockedOr((volatile signed __int32 *)(TxfVscb + 8), 0x8002u);
            _InterlockedAdd((volatile signed __int32 *)(TxfVscb + 4), 1u);
            *(_WORD *)(TxfVscb + 304) = *(_WORD *)(*(_QWORD *)(TxfVscb + 32) + 304LL) + 1;
            _InterlockedOr(
              (volatile signed __int32 *)(TxfVscb + 8),
              *(_DWORD *)(*(_QWORD *)(TxfVscb + 32) + 8LL) & 0x100);
            _InterlockedOr((volatile signed __int32 *)(TxfVscb + 8), 0x400u);
            *(_QWORD *)(TxfVscb + 280) = v42;
            v12 = v37;
            v23 = TxfVscb;
          }
          *(_DWORD *)a4 = 786433;
          *(_WORD *)(a4 + 8) = *(_WORD *)(v23 + 304);
          *(_DWORD *)(a4 + 4) = *(_DWORD *)(*(_QWORD *)(v23 + 16) + 40LL);
          *a5 = 12;
          goto LABEL_79;
        }
        v12 = -1072103386;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_79;
        v19 = 2692820LL;
      }
    }
    else
    {
      v12 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_79;
      v19 = 2692800LL;
    }
LABEL_43:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v12, v19);
    goto LABEL_79;
  }
  if ( v12 == -1073741740 )
  {
    v12 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v19 = 2692772LL;
      goto LABEL_43;
    }
  }
LABEL_79:
  if ( v33 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 320) + 136LL));
  if ( v34 )
    NtfsReleaseFcbEx(a1, v8[21], 0);
  if ( v35 )
  {
    v31 = v8[21];
    if ( *(_WORD *)v31 != 1794 )
      v31 = *(_QWORD *)(v31 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v31 + 112));
    if ( a1 )
    {
      for ( k = 0; k < 2; ++k )
      {
        if ( *(_QWORD *)(a1 + 8LL * k + 40) == v8[21] )
          *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
      }
    }
  }
  if ( v36 )
    TxfDereferenceTransaction(&v38, 1LL);
  return (unsigned int)v12;
}
