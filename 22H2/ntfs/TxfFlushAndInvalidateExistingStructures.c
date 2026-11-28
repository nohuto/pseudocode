/*
 * XREFs of TxfFlushAndInvalidateExistingStructures @ 0x1C002F8E8
 * Callers:
 *     TxfShutdownRm @ 0x1C0168140 (TxfShutdownRm.c)
 *     TxfInitializeTopsStream @ 0x1C0192848 (TxfInitializeTopsStream.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C000E484 (NtfsGetNextChildScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108BC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C9048 (NtfsDecrementScbCloseCount.c)
 *     NtfsFindIndexEntry @ 0x1C00DE240 (NtfsFindIndexEntry.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsFlushUserStream @ 0x1C010D75C (NtfsFlushUserStream.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C010DAD0 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireFcbTableShared @ 0x1C012C7B0 (NtfsAcquireFcbTableShared.c)
 *     NtfsReleaseFcbTable @ 0x1C012C990 (NtfsReleaseFcbTable.c)
 *     NtfsRemoveHashEntry @ 0x1C0132CA0 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C0133000 (NtfsRemovePrefix.c)
 *     NtfsTeardownStructures @ 0x1C0133810 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01354F0 (NtfsCreateFcb.c)
 */

__int64 __fastcall TxfFlushAndInvalidateExistingStructures(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v7; // rdi
  __int64 v8; // r15
  unsigned __int32 v9; // esi
  __int64 v10; // r12
  char v11; // al
  __int64 v12; // rcx
  char v13; // bl
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 Fcb; // rax
  char v18; // r15
  char v19; // si
  __int64 v20; // rcx
  char v21; // bl
  char v22; // r15
  char v23; // r15
  __int64 v24; // rcx
  _QWORD *v25; // r13
  __int64 v26; // r15
  volatile signed __int32 *NextChildScb; // rax
  __int64 v28; // rcx
  char v29; // r10
  char v30; // bl
  __int64 v31; // rax
  NTSTATUS v32; // eax
  __int64 v33; // rdx
  int v34; // r9d
  unsigned __int64 v35; // rax
  __int64 v36; // rdx
  int v37; // eax
  unsigned __int64 v38; // rax
  __int64 v39; // rdx
  unsigned __int64 v40; // rax
  __int64 v41; // rdx
  int v42; // eax
  unsigned __int64 v43; // rax
  __int64 v44; // rdx
  NTSTATUS v45; // ecx
  __int64 v46; // r15
  _QWORD *v47; // rax
  _QWORD *v48; // rbx
  __int64 v49; // rcx
  PVOID v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  char v54; // [rsp+40h] [rbp-1A8h]
  char v55[4]; // [rsp+44h] [rbp-1A4h] BYREF
  NTSTATUS Status; // [rsp+48h] [rbp-1A0h]
  __int64 v57; // [rsp+50h] [rbp-198h]
  volatile signed __int32 *v58; // [rsp+60h] [rbp-188h]
  int v59; // [rsp+68h] [rbp-180h] BYREF
  _QWORD *v60; // [rsp+70h] [rbp-178h]
  PVOID Bcb; // [rsp+78h] [rbp-170h] BYREF
  NTSTATUS v62[4]; // [rsp+80h] [rbp-168h] BYREF
  __int64 v63; // [rsp+90h] [rbp-158h] BYREF
  _QWORD *v64; // [rsp+98h] [rbp-150h]
  __int64 v65; // [rsp+A0h] [rbp-148h]
  __int64 v66; // [rsp+A8h] [rbp-140h]
  _QWORD *v67; // [rsp+B0h] [rbp-138h]
  __int64 v68; // [rsp+B8h] [rbp-130h]
  __int64 v69; // [rsp+C0h] [rbp-128h]
  _BYTE v70[96]; // [rsp+D0h] [rbp-118h] BYREF
  int v71[29]; // [rsp+130h] [rbp-B8h] BYREF

  v68 = a1;
  v60 = a5;
  v67 = a5;
  v7 = 0LL;
  v57 = 0LL;
  v8 = *(_QWORD *)(a2 + 176);
  v65 = v8;
  v66 = v8;
  v63 = 0LL;
  Bcb = 0LL;
  v9 = 0;
  Status = 0;
  v10 = 0LL;
  v58 = 0LL;
  *(_OWORD *)v62 = 0LL;
  v55[0] = 0;
  memset(v71, 0, sizeof(v71));
  *(_QWORD *)v71 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
  LOBYTE(v71[16]) = 5;
  *(_QWORD *)((char *)&v71[16] + 2) = *(_QWORD *)L"$Tops";
  HIWORD(v71[18]) = aTops[4];
  memset(v70, 0, 0x58uLL);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( a5 )
    *a5 = 0LL;
  v11 = NtfsFindIndexEntry(a1, a2, (int)v71, 0LL, (__int64)&Bcb, (__int64)&v63, 0LL) & 1;
  v13 = 8 * v11;
  if ( !v11 )
    goto LABEL_116;
  v59 = 0;
  v14 = *(_QWORD *)v63;
  v69 = *(_QWORD *)v63;
  v15 = *(_QWORD *)(a2 + 168);
  v16 = *(_QWORD *)(v15 + 312);
  if ( !v16 )
    v16 = *(_QWORD *)(*(_QWORD *)(v15 + 96) + 6296LL);
  Fcb = NtfsCreateFcb(a1, v8, v16, v14, 32, (__int64)&v59);
  v7 = Fcb;
  v57 = Fcb;
  v13 |= 1u;
  if ( (v59 & 1) != 0 )
  {
    if ( *(_QWORD *)(Fcb + 112) )
      v13 |= 2 * (NtfsAcquirePagingResourceExclusive(a1, Fcb, 0) & 1);
    v18 = v13 | (4 * (NtfsAcquireExclusiveFcb(a1, v7, 0LL, 2) & 1));
    v19 = v18;
    LOBYTE(v20) = v18 & 6;
    if ( (v18 & 6) == 4 && *(_QWORD *)(v7 + 112) )
      v19 = v18 ^ (v18 ^ (2 * NtfsAcquirePagingResourceExclusive(a1, v7, 0))) & 2;
    if ( (v19 & 4) == 0 || (v21 = v19, (v19 & 2) == 0) && *(_QWORD *)(v7 + 112) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 192));
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
      if ( (v19 & 4) != 0 )
      {
        NtfsReleaseFcbEx(a1, v57, 0);
        v19 &= ~4u;
      }
      v22 = v19;
      if ( (v19 & 2) == 0 && *(_QWORD *)(v7 + 112) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v57, 1u);
        v22 = v19 | 2;
      }
      NtfsAcquireExclusiveFcb(a1, v57, 0LL, 0);
      v23 = v22 | 4;
      v21 = v23;
      if ( (v23 & 2) == 0 && *(_QWORD *)(v7 + 112) )
      {
        NtfsReleaseFcbEx(a1, v57, 0);
        NtfsAcquirePagingResourceExclusive(a1, v57, 1u);
        NtfsAcquireExclusiveFcb(a1, v57, 0LL, 0);
        v21 = v23 & 0xF9 | 6;
      }
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
      v7 = v57;
    }
    NtfsAcquireFcbTableShared(v20, v65);
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
    NtfsReleaseFcbTable(v24, v65);
    v13 = v21 & 0xFE;
    v54 = v13;
    v25 = v60;
    v7 = v57;
    if ( v60 )
      *v60 = v57;
    if ( *(_DWORD *)(v7 + 20) )
    {
      v9 = -1073741757;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 2653301LL);
      Status = -1073741757;
      v7 = v57;
      v10 = (__int64)v58;
    }
    else
    {
      v26 = 0LL;
      v58 = 0LL;
      v9 = Status;
      while ( 1 )
      {
        NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v7, v26, 0);
        v10 = (__int64)NextChildScb;
        v58 = NextChildScb;
        if ( !NextChildScb )
          break;
        _InterlockedAdd(NextChildScb + 49, 1u);
        v30 = v29 | 0x10;
        v26 = (__int64)v58;
        if ( *((_DWORD *)v58 + 60) != 128 || (v58[124] & 0x40) != 0 )
        {
          v9 = Status;
        }
        else
        {
          v31 = *((_QWORD *)v58 + 34);
          if ( *(_QWORD *)(v31 + 24) )
          {
            v32 = NtfsFlushUserStream(a1, (_DWORD)v58, 0, 0, 0);
            v9 = v32;
            Status = v32;
            v33 = *(unsigned int *)(*(_QWORD *)(a1 + 136) + 20LL);
            if ( (_DWORD)v33 == -1073741432 || (_DWORD)v33 == -1073741608 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)(v33 - 298) > 1
                && (unsigned int)(v33 + 2147483643) > 1
                && (_DWORD)v33 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v33, 2653338LL);
              }
              ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL));
            }
            if ( v32 < 0 )
            {
              if ( v32 == -1073741801
                || (v35 = (unsigned int)(v32 + 1073741697), (unsigned int)v35 <= 0x22)
                && (v36 = 0x408000001LL, _bittest64(&v36, v35)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( v9 == -1072037841
                     || v9 == -1072037845
                     || v9 == -1073741496
                     || v9 + 1073741811 <= 0x15 && (v37 = 2097219, _bittest(&v37, v9 + 1073741811))
                     || (v38 = v9 + 1073741667, (unsigned int)v38 <= 0x23)
                     && (v39 = 0x800000041LL, _bittest64(&v39, v38))
                     || v9 == -1073741202
                     || v9 == -2147483626
                     || v9 == -1073741435 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              if ( NtfsStatusDebugFlags
                && (unsigned int)Status < 0xFFFFFFED
                && Status != -1073741802
                && (unsigned int)(Status + 2147483643) > 1
                && Status != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2653354LL);
              }
              ExRaiseStatus(Status);
            }
            NtfsAcquireExclusiveScbEx(a1, (__int64)v58, 0);
            LOBYTE(v34) = 1;
            NtfsWriteFileSizes(a1, (_DWORD)v58, 0, v34, 1, 1);
            v31 = *((_QWORD *)v58 + 34);
          }
          else
          {
            v9 = Status;
          }
          if ( *(_QWORD *)(v31 + 16) )
          {
            v62[0] = 0;
            *(_QWORD *)&v62[2] = 0LL;
            NtfsCoherencyFlushAndPurgeCache(a1, v58, 0LL, 0LL, v62, 0);
            if ( v62[0] < 0 )
            {
              if ( v62[0] == -1073741801
                || (v40 = (unsigned int)(v62[0] + 1073741697), (unsigned int)v40 <= 0x22)
                && (v41 = 0x408000001LL, _bittest64(&v41, v40)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( v62[0] == -1072037841
                     || v62[0] == -1072037845
                     || v62[0] == -1073741496
                     || (unsigned int)(v62[0] + 1073741811) <= 0x15
                     && (v42 = 2097219, _bittest(&v42, v62[0] + 1073741811))
                     || (v43 = (unsigned int)(v62[0] + 1073741667), (unsigned int)v43 <= 0x23)
                     && (v44 = 0x800000041LL, _bittest64(&v44, v43))
                     || v62[0] == -1073741202
                     || v62[0] == -2147483626
                     || v62[0] == -1073741435 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              v45 = v62[0];
              if ( NtfsStatusDebugFlags
                && v62[0]
                && v62[0] != 294
                && (unsigned int)(v62[0] - 298) > 1
                && v62[0] < 0xFFFFFFED
                && v62[0] != -1073741802
                && (unsigned int)(v62[0] + 2147483643) > 1
                && v62[0] != 259
                && v62[0] != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v62[0], 2653378LL);
                v45 = v62[0];
              }
              ExRaiseStatus(v45);
            }
          }
          if ( *(_DWORD *)(a1 + 24) )
            NtfsCheckpointCurrentTransaction(a1);
        }
        *((_DWORD *)v58 + 124) |= 0x40u;
        NtfsDecrementScbCloseCount(v26);
        v13 = v30 & 0xEF;
        v54 = v13;
        v7 = v57;
      }
      *(_DWORD *)(v7 + 4) |= 1u;
      *(_DWORD *)(v7 + 4) &= ~0x20000u;
      v46 = v7 + 48;
      v47 = *(_QWORD **)(v7 + 48);
      while ( 1 )
      {
        v64 = v47;
        if ( v47 == (_QWORD *)v46 )
          break;
        v48 = v47 - 7;
        NtfsRemovePrefix(v28, v47 - 7);
        if ( (*((_DWORD *)v48 + 1) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(a1, *(_QWORD *)(v48[6] + 96LL) + 4976LL, *((unsigned int *)v48 + 46), v48);
          *((_DWORD *)v48 + 46) = 0;
          if ( (*((_DWORD *)v48 + 1) & 0x20) != 0 )
            _InterlockedAnd((volatile signed __int32 *)v48 + 1, 0xFFFFFFDF);
        }
        if ( (*((_DWORD *)v48 + 1) & 2) == 0 )
          _InterlockedOr((volatile signed __int32 *)v48 + 1, 2u);
        *((_DWORD *)v48 + 45) = 0;
        *((_DWORD *)v48 + 39) = 0;
        v47 = (_QWORD *)*v64;
        v7 = v57;
        v9 = Status;
        v10 = (__int64)v58;
        v13 = v54;
      }
      if ( (v13 & 2) != 0 )
      {
        v49 = v7;
        if ( *(_WORD *)v7 != 1794 )
          v49 = *(_QWORD *)(v7 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v49 + 112));
        v13 &= ~2u;
      }
      NtfsTeardownStructures(a1, v7, (__int64)v55);
      v25 = v60;
      if ( v55[0] )
      {
        if ( v60 )
          *v60 = 0LL;
        v13 &= ~4u;
      }
    }
  }
  else
  {
LABEL_116:
    v25 = v60;
  }
  NtfsCleanupAttributeContext(v12, v70);
  v50 = Bcb;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( (v13 & 0x10) != 0 )
    NtfsDecrementScbCloseCount(v10);
  if ( (v13 & 2) != 0 )
  {
    v51 = v7;
    if ( *(_WORD *)v7 != 1794 )
      v51 = *(_QWORD *)(v7 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v51 + 112));
  }
  if ( (v13 & 4) != 0 && (!v25 || !*v25) )
    NtfsReleaseFcbEx(a1, v7, 0);
  if ( (v13 & 1) != 0 )
  {
    NtfsAcquireFcbTableShared(v50, v65);
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
    NtfsReleaseFcbTable(v52, v65);
    return (unsigned __int32)Status;
  }
  return v9;
}
