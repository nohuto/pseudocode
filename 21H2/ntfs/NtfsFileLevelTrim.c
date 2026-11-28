/*
 * XREFs of NtfsFileLevelTrim @ 0x1C0148988
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupAllocation @ 0x1C0004D28 (NtfsLookupAllocation.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000A320 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000FADC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C00218B0 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsAcquireRange @ 0x1C002603C (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C00264F4 (NtfsReleaseRangeInternal.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquirePagingShared @ 0x1C00CBC50 (NtfsAcquirePagingShared.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPurgeCacheSection @ 0x1C0140620 (NtfsPurgeCacheSection.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0149DB8 (NtfsSendTrimRequestToStorage.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C014D5E0 (NtfsGetPurgeKernelEAState.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsFileLevelTrim(__int64 a1, _IRP *a2)
{
  __int64 v4; // r13
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r14
  int v8; // ecx
  unsigned int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // rsi
  unsigned int v13; // edx
  ULONG v14; // eax
  unsigned __int64 v15; // rcx
  PVOID v16; // rbx
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r14
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rcx
  char v27; // al
  int v28; // eax
  __int64 v29; // r13
  int v30; // r12d
  NTSTATUS v31; // eax
  int v32; // esi
  __int64 v33; // r8
  __int64 v34; // r8
  _QWORD *v35; // rsi
  __int64 v36; // rax
  ULONG *v37; // rsi
  __int64 v38; // rax
  unsigned __int64 QuadPart; // rdx
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rax
  PEPROCESS RequestorProcess; // rax
  unsigned __int64 v43; // rsi
  ULONG v44; // r14d
  __int64 v45; // r14
  __int64 v46; // rdx
  __int64 v47; // r8
  _DWORD *v48; // rsi
  unsigned __int64 v49; // rax
  char v50; // al
  char v51; // cl
  LONGLONG v52; // r14
  unsigned __int64 v53; // rsi
  __int64 v54; // r8
  _DWORD *v55; // r14
  char *v56; // r14
  char *v57; // rcx
  __int64 v58; // rax
  LONGLONG v59; // rax
  unsigned __int64 v60; // r8
  int *v61; // rsi
  PVOID v62; // rsi
  int v63; // ebx
  char v64; // [rsp+50h] [rbp-E8h]
  char v65; // [rsp+51h] [rbp-E7h]
  _DWORD v66[3]; // [rsp+54h] [rbp-E4h] BYREF
  LARGE_INTEGER StartingByte; // [rsp+60h] [rbp-D8h] BYREF
  PVOID Entry; // [rsp+68h] [rbp-D0h]
  __int64 v69; // [rsp+70h] [rbp-C8h] BYREF
  PVOID Src; // [rsp+78h] [rbp-C0h]
  __int64 v71; // [rsp+80h] [rbp-B8h] BYREF
  int v72; // [rsp+88h] [rbp-B0h]
  int v73; // [rsp+8Ch] [rbp-ACh]
  int v74; // [rsp+90h] [rbp-A8h]
  __int64 v75; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v76; // [rsp+A0h] [rbp-98h] BYREF
  LONGLONG v77[2]; // [rsp+A8h] [rbp-90h] BYREF
  ULONG *v78; // [rsp+B8h] [rbp-80h]
  PVOID FileObject; // [rsp+C0h] [rbp-78h]
  LARGE_INTEGER v80; // [rsp+C8h] [rbp-70h] BYREF
  LONGLONG v81; // [rsp+D0h] [rbp-68h] BYREF
  char *v82; // [rsp+D8h] [rbp-60h]
  LONGLONG v83; // [rsp+E0h] [rbp-58h]
  unsigned __int64 v84; // [rsp+E8h] [rbp-50h]
  unsigned __int64 v85; // [rsp+F0h] [rbp-48h]
  LONGLONG v86; // [rsp+F8h] [rbp-40h]
  PVOID Context; // [rsp+140h] [rbp+8h]
  __int64 v88; // [rsp+150h] [rbp+18h] BYREF
  unsigned int v89; // [rsp+158h] [rbp+20h]

  Context = (PVOID)a1;
  v69 = 0LL;
  v71 = 0LL;
  v75 = 0LL;
  v88 = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  FileObject = *(PVOID *)(v4 + 48);
  Entry = 0LL;
  Src = 0LL;
  v73 = 0;
  v64 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v69, &v71, (__int64)&v75, (__int64)&v88, 0) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1207650LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v6 = 1207651LL;
LABEL_259:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v6);
    return 3221225485LL;
  }
  v7 = v69;
  v8 = *(_DWORD *)(v69 + 4);
  if ( (v8 & 0xA000021) != 1 )
  {
    if ( (v8 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225865LL, 1207672LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741431, v5, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1207673LL);
      return 3221225865LL;
    }
    if ( (v8 & 0x8000000) != 0 || (v8 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226094LL, 1207684LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741202, v5, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1207685LL);
      return 3221226094LL;
    }
    if ( (v8 & 0x2000000) != 0 )
    {
      v10 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225634LL, 1207694LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741662, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1207695LL;
      goto LABEL_20;
    }
  }
  v12 = v75;
  if ( (*(_DWORD *)(v75 + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 1207701LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741816, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1207702LL);
    return 3221225480LL;
  }
  if ( v88 && (*(_DWORD *)(v88 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1207713LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v6 = 1207714LL;
    goto LABEL_259;
  }
  if ( (*(_WORD *)(v75 + 444) & 0x40FF) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1207723LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v6 = 1207724LL;
    goto LABEL_259;
  }
  v13 = *(_DWORD *)(v4 + 16);
  if ( v13 < 0x18 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1207733LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v6 = 1207734LL;
    goto LABEL_259;
  }
  v78 = (ULONG *)*((_QWORD *)a2 + 3);
  v14 = v78[1];
  if ( !v14 || (v15 = 16LL * (v14 - 1), v15 > 0xFFFFFFFF) || (int)v15 + 24 < (unsigned int)v15 || v13 < (int)v15 + 24 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1207753LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v6 = 1207754LL;
    goto LABEL_259;
  }
  if ( (unsigned int)(*(_DWORD *)(v4 + 8) - 1) <= 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1207765LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v6 = 1207766LL;
    goto LABEL_259;
  }
  if ( *(_BYTE *)(v69 + 5569) )
  {
    if ( (*(_DWORD *)(v69 + 24) & 0x40000) != 0 )
    {
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, 0, v5, 1);
      return 0LL;
    }
    v10 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1207787LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741637, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1207788LL;
LABEL_20:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  v16 = ExAllocateFromNPagedLookasideList(&NtfsFileLevelTrimContextLookasideList);
  v77[1] = (LONGLONG)v16;
  if ( !v16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225626LL, 1207800LL);
    LOBYTE(v17) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741670, v17, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1207801LL);
    return 3221225626LL;
  }
  *(_WORD *)v16 = 1862;
  *((_QWORD *)v16 + 1) = v7;
  *((_QWORD *)v16 + 2) = a2;
  *((_QWORD *)v16 + 6) = 1LL;
  *((_DWORD *)v16 + 14) = 0;
  *((_QWORD *)v16 + 3) = 0LL;
  *((_QWORD *)v16 + 4) = 0LL;
  if ( *(_DWORD *)(v4 + 8) )
    v18 = *((_QWORD *)a2 + 3);
  else
    v18 = 0LL;
  *((_QWORD *)v16 + 5) = v18;
  v82 = 0LL;
  v66[0] = 0;
  v76 = 0LL;
  if ( **((_QWORD **)FileObject + 5)
    || (*(_DWORD *)(v12 + 184) & 0x10) != 0
    && ((v19 = *(_QWORD *)(v12 + 168), (v20 = *(_QWORD *)(v19 + 328)) == 0) || !*(_QWORD *)(v20 + 24))
    && (*(_DWORD *)(v19 + 4) & 0x20020100) == 0x20000000 )
  {
    v21 = v71;
    if ( !NtfsAcquirePagingResourceExclusive(a1, v71, *(_BYTE *)(a1 + 12) & 1) )
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1207877LL);
  }
  else
  {
    v21 = v71;
    if ( !NtfsAcquirePagingShared(a1, v71, *(_BYTE *)(a1 + 12) & 1, 0LL) )
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1207884LL);
    if ( (*(_DWORD *)(v12 + 184) & 0x10) == 0
      || (v23 = *(_QWORD *)(v12 + 168), (v24 = *(_QWORD *)(v23 + 328)) != 0) && *(_QWORD *)(v24 + 24)
      || (v25 = *(_DWORD *)(v23 + 4), (v25 & 0x20100) != 0)
      || (v25 & 0x20000000) == 0 && ((v25 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v23)) )
    {
      if ( *(_DWORD *)(v12 + 432) || (v27 = 0, (*(_WORD *)(v12 + 444) & 0x80FF) != 0) )
        v27 = 2;
      v64 = v27;
    }
    else
    {
      v26 = v21;
      if ( *(_WORD *)v21 != 1794 )
        v26 = *(_QWORD *)(v21 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v26 + 112));
      if ( !NtfsAcquirePagingResourceExclusive(a1, v21, *(_BYTE *)(a1 + 12) & 1) )
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1207893LL);
    }
  }
  *((_QWORD *)v16 + 3) = *(_QWORD *)(v21 + 112);
  *((_QWORD *)v16 + 4) = KeGetCurrentThread();
  if ( (v64 & 2) != 0 && (*(_DWORD *)(a1 + 12) & 1) == 0 )
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1207924LL);
  v28 = *(_DWORD *)(v12 + 496);
  if ( (v28 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1207934LL);
    *((_DWORD *)v16 + 14) = -1073741431;
    goto LABEL_242;
  }
  if ( (v28 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1207945LL);
    *((_DWORD *)v16 + 14) = -1073741533;
    goto LABEL_242;
  }
  if ( (v28 & 0x10000) != 0 )
  {
    v89 = -1073741202;
LABEL_112:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v89, 1207956LL);
    *((_DWORD *)v16 + 14) = v89;
    goto LABEL_242;
  }
  if ( (v28 & 0x1000000) != 0 )
  {
    v89 = -1073741816;
    goto LABEL_112;
  }
  if ( (*(_WORD *)(v12 + 444) & 0x40FF) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1207970LL);
    *((_DWORD *)v16 + 14) = -1073741811;
    goto LABEL_242;
  }
  v29 = v75;
  v30 = (int)Context;
  v31 = FsRtlCheckOplockEx(
          (POPLOCK)(v75 + 88),
          a2,
          0,
          Context,
          NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  v89 = v31;
  if ( v31 < 0 )
  {
    v32 = v89;
    if ( NtfsStatusDebugFlags && v89 < 0xFFFFFFED && v89 != -1073741802 && v89 + 2147483643 > 1 && v89 != -1073741608 )
    {
      v33 = 1207993LL;
      goto LABEL_126;
    }
    goto LABEL_127;
  }
  if ( v31 == 259 )
  {
    *((_QWORD *)v16 + 2) = 0LL;
    Context = 0LL;
    goto LABEL_242;
  }
  if ( (*(_DWORD *)(v29 + 184) & 8) == 0 )
  {
    if ( (v64 & 2) != 0 )
    {
      Src = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      if ( !Src )
      {
        if ( NtfsStatusDebugFlags )
        {
          v34 = 1208042LL;
          goto LABEL_135;
        }
        goto LABEL_136;
      }
      v35 = Src;
      *(_WORD *)Src = 1863;
      v35[1] = v16;
      *((_DWORD *)v35 + 4) = 0;
    }
    NtfsPostUsnChangeWithOverrideOption((__int64)Context, v29, 1u, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)Context);
    *((_QWORD *)v16 + 4) |= 3uLL;
    v64 |= 1u;
    v36 = 0LL;
    v74 = 0;
    v72 = v73;
    while ( 1 )
    {
      v37 = v78;
      if ( (unsigned int)v36 >= v78[1] )
        goto LABEL_233;
      v38 = 2 * v36;
      QuadPart = *(_QWORD *)&v78[2 * v38 + 2];
      StartingByte.QuadPart = QuadPart;
      v40 = *(_QWORD *)&v78[2 * v38 + 4];
      *(_QWORD *)&v66[1] = v40;
      v22 = QuadPart & 0xFFF;
      if ( (QuadPart & 0xFFF) != 0 )
      {
        if ( 4096 - v22 + QuadPart < QuadPart )
        {
          StartingByte.QuadPart = -1LL;
          v32 = -1073741675;
          QuadPart = -1LL;
        }
        else
        {
          StartingByte.QuadPart = 4096 - v22 + QuadPart;
          v32 = 0;
          QuadPart = StartingByte.QuadPart;
        }
        if ( v32 < 0 )
        {
          if ( *((int *)v16 + 14) < 0 )
            break;
          if ( NtfsStatusDebugFlags )
          {
            v33 = 1208126LL;
LABEL_126:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v32, v33);
          }
LABEL_127:
          *((_DWORD *)v16 + 14) = v32;
          break;
        }
        v37 = v78;
        if ( v40 < 4096 - v22 )
        {
          *(_QWORD *)&v66[1] = 0LL;
          v40 = 0LL;
        }
        else
        {
          v40 = v22 + v40 - 4096;
          *(_QWORD *)&v66[1] = v40;
        }
      }
      v41 = *(_QWORD *)(v29 + 24);
      if ( QuadPart < v41 )
      {
        if ( QuadPart + v40 < QuadPart )
        {
          if ( *((int *)v16 + 14) >= 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225621LL, 1208166LL);
            *((_DWORD *)v16 + 14) = -1073741675;
          }
          break;
        }
        if ( QuadPart + v40 > v41 )
        {
          v40 = v41 - QuadPart;
          *(_QWORD *)&v66[1] = v41 - QuadPart;
        }
        *(_QWORD *)&v66[1] = v40 & 0xFFFFFFFFFFFFF000uLL;
        if ( (v40 & 0xFFFFFFFFFFFFF000uLL) != 0 )
        {
          if ( *(_QWORD *)(v29 + 552) )
          {
            RequestorProcess = IoGetRequestorProcess(a2);
            if ( !FsRtlFastCheckLockForWrite(
                    *(PFILE_LOCK *)(v29 + 552),
                    &StartingByte,
                    (PLARGE_INTEGER)&v66[1],
                    *v37,
                    FileObject,
                    RequestorProcess) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1208217LL);
              if ( *((int *)v16 + 14) >= 0 )
                *((_DWORD *)v16 + 14) = -1073741740;
              v30 = (int)Context;
LABEL_233:
              if ( !v66[0] )
                break;
              v89 = NtfsSendTrimRequestToStorage(v30, (__int64)&v76, (__int64)v66, (__int64)v16, Src, 0);
              if ( (v89 & 0x80000000) == 0 )
                break;
              if ( !NtfsStatusDebugFlags )
                break;
              v46 = v89;
              if ( v89 >= 0xFFFFFFED || v89 == -1073741802 || v89 + 2147483643 <= 1 || v89 == -1073741608 )
                break;
              v47 = 1208665LL;
LABEL_241:
              NtfsStatusTraceAndDebugInternal(0LL, v46, v47);
              break;
            }
          }
          NtfsPostUsnChangeWithOverrideOption(
            (__int64)Context,
            v29,
            1u,
            0,
            StartingByte.QuadPart,
            *(__int64 *)&v66[1],
            0LL);
          if ( **((_QWORD **)FileObject + 5) )
          {
            v80 = StartingByte;
            v43 = *(_QWORD *)&v66[1];
            v84 = *(_QWORD *)&v66[1];
            while ( v43 )
            {
              v44 = v43;
              if ( v43 > 0xFFFFF000 )
                v44 = -4096;
              if ( !NtfsPurgeCacheSection((__int64)Context, (_QWORD *)v29, &v80, v44, 2u) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221226549LL, 1208275LL);
                if ( *((int *)v16 + 14) >= 0 )
                  *((_DWORD *)v16 + 14) = -1073740747;
                goto LABEL_242;
              }
              v80.QuadPart += v44;
              v43 -= v44;
              v84 = v43;
            }
          }
          v45 = v69;
          NtfsPreloadAllocationInternal(
            (__int64)Context,
            v29,
            0,
            StartingByte.QuadPart >> *(_BYTE *)(v69 + 488),
            (StartingByte.QuadPart + *(_QWORD *)&v66[1] + *(unsigned int *)(v69 + 480)) >> *(_BYTE *)(v69 + 488),
            0LL);
          LOBYTE(v88) = (v64 & 2) != 0;
          if ( (v64 & 2) != 0 )
          {
            if ( Entry )
            {
              v45 = v69;
              if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < 16
                                                                 * ((unsigned int)(v66[0] + 1)
                                                                  + 2
                                                                  * (unsigned __int64)(unsigned int)(*((_DWORD *)Src + 4) + 1))
                                                                 + 40 )
              {
                v89 = NtfsSendTrimRequestToStorage((int)Context, (__int64)&v76, (__int64)v66, (__int64)v16, Src, 0);
                if ( (v89 & 0x80000000) != 0 )
                {
                  if ( !NtfsStatusDebugFlags )
                    break;
                  v46 = v89;
                  if ( v89 >= 0xFFFFFFED || v89 == -1073741802 || v89 + 2147483643 <= 1 || v89 == -1073741608 )
                    break;
                  v47 = 1208350LL;
                  goto LABEL_241;
                }
              }
            }
            else
            {
              v45 = v69;
            }
            v48 = Src;
            NtfsAcquireRange(
              (__int64)Context,
              v29,
              StartingByte.QuadPart,
              *(__int64 *)&v66[1],
              v72 | 0x14,
              (__int64)Src + 32 * *((unsigned int *)Src + 4) + 24);
            v72 = 32;
            v73 = 32;
            ++v48[4];
          }
          v65 = 0;
          v49 = *(_QWORD *)&v66[1];
          while ( 1 )
          {
            while ( 1 )
            {
              if ( !v49 )
                goto LABEL_224;
              v81 = 0LL;
              v77[0] = 0LL;
              v50 = NtfsLookupAllocation(
                      (__int64)Context,
                      v29,
                      StartingByte.QuadPart >> *(_BYTE *)(v45 + 488),
                      &v81,
                      v77);
              v51 = *(_BYTE *)(v45 + 488);
              if ( v50 )
                break;
              v59 = v77[0];
              v60 = v77[0] << v51;
              if ( *(__int16 *)(v29 + 444) >= 0 )
              {
                v63 = v71 + 8;
                NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)Context, 2, 1208575, v22, v71 + 8, v71, 0);
                NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x10E001270FFLL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 1208575LL);
                NtfsRaiseStatusInternal((__int64)Context, -1073741566, v63, v71, 1208575LL);
              }
              if ( !v77[0] )
                v59 = 1LL;
              v77[0] = v59;
              if ( v60 >= *(_QWORD *)&v66[1] )
              {
                StartingByte.QuadPart += *(_QWORD *)&v66[1];
                *(_QWORD *)&v66[1] = 0LL;
LABEL_224:
                if ( v65 )
                {
                  ++*((_DWORD *)v16 + 13);
                }
                else if ( (_BYTE)v88 )
                {
                  v61 = (int *)Src;
                  --*((_DWORD *)Src + 4);
                  NtfsReleaseRangeInternal(&v61[8 * v61[4] + 6]);
                }
                goto LABEL_228;
              }
              v49 = *(_QWORD *)&v66[1] - v60;
              *(_QWORD *)&v66[1] -= v60;
              StartingByte.QuadPart += v60;
            }
            v52 = v81 << v51;
            v83 = v81 << v51;
            v53 = v77[0] << v51;
            v86 = v77[0] << v51;
            v85 = StartingByte.QuadPart % (unsigned __int64)*(unsigned int *)(v69 + 356);
            if ( !Entry )
              goto LABEL_203;
            if ( (_BYTE)v88 )
              v54 = 32LL * *((unsigned int *)Src + 4) + 40;
            else
              v54 = 16LL;
            if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < v54 + 16 * (unsigned __int64)(unsigned int)(v66[0] + 1) )
            {
              v89 = NtfsSendTrimRequestToStorage((int)Context, (__int64)&v76, (__int64)v66, (__int64)v16, Src, 1);
              if ( (v89 & 0x80000000) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  v46 = v89;
                  if ( v89 < 0xFFFFFFED && v89 != -1073741802 && v89 + 2147483643 > 1 && v89 != -1073741608 )
                  {
                    v47 = 1208449LL;
                    goto LABEL_241;
                  }
                }
                goto LABEL_242;
              }
            }
            if ( Entry )
            {
              v57 = v82;
            }
            else
            {
LABEL_203:
              Entry = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
              if ( !Entry )
              {
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_136;
                v34 = 1208469LL;
LABEL_135:
                NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v34);
LABEL_136:
                *((_DWORD *)v16 + 14) = -1073741670;
                goto LABEL_242;
              }
              v55 = Entry;
              memset(Entry, 0, 0x400uLL);
              *v55 = 28;
              v55[1] = 1;
              if ( (*(_DWORD *)(v71 + 4) & 4) != 0 )
                v55[2] |= 0x40000000u;
              v56 = (char *)Entry;
              *((_DWORD *)Entry + 5) = 32;
              v57 = v56 + 32;
              v82 = v56 + 32;
              v52 = v83;
            }
            if ( v85 )
            {
              v52 += v85;
              v83 = v52;
              v53 -= v85;
              v86 = v53;
            }
            if ( v53 >= *(_QWORD *)&v66[1] )
            {
              v53 = *(_QWORD *)&v66[1];
              v49 = 0LL;
            }
            else
            {
              v49 = *(_QWORD *)&v66[1] - v53;
            }
            *(_QWORD *)&v66[1] = v49;
            StartingByte.QuadPart += v53;
            if ( v53 )
            {
              v58 = 2LL * v66[0];
              *(_QWORD *)&v57[8 * v58] = v52;
              *(_QWORD *)&v57[8 * v58 + 8] = v53;
              v76 += v53;
              ++v66[0];
              v65 = 1;
              v49 = *(_QWORD *)&v66[1];
            }
            v45 = v69;
          }
        }
      }
LABEL_228:
      v36 = (unsigned int)++v74;
    }
  }
LABEL_242:
  if ( Entry )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  if ( *((_QWORD *)v16 + 2) )
    *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
  if ( (v64 & 1) != 0 )
    ExSetResourceOwnerPointerEx(*((PERESOURCE *)v16 + 3), *((PVOID *)v16 + 4), 1u);
  v62 = Src;
  if ( Src )
    v16 = Src;
  NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, (__int64)v16, v22);
  if ( v62 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v62);
  if ( Context )
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 259, 0LL, 1);
  return 259LL;
}
