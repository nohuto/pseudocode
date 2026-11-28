/*
 * XREFs of NtfsOffloadRead @ 0x1C0147404
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0005E80 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000A320 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000FADC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     NtfsQuerySupportedFeatures @ 0x1C0021A58 (NtfsQuerySupportedFeatures.c)
 *     NtfsDecodeFileObjectForRead @ 0x1C0021AF0 (NtfsDecodeFileObjectForRead.c)
 *     NtfsClearSupportedFeatures @ 0x1C0021B2C (NtfsClearSupportedFeatures.c)
 *     NtfsAcquireResourceShared @ 0x1C0022F08 (NtfsAcquireResourceShared.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C002F600 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsSetSupportedFeatures @ 0x1C002F870 (NtfsSetSupportedFeatures.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAcquirePagingShared @ 0x1C00CBC50 (NtfsAcquirePagingShared.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C00F982C (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0140488 (NtfsCacheCoherencyFlush.c)
 *     NtfsDeviceIoControl2 @ 0x1C0144880 (NtfsDeviceIoControl2.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C0144CAC (NtfsDeviceIoControlAsync3.c)
 *     NtfsCreateOffloadIoContext @ 0x1C0186F00 (NtfsCreateOffloadIoContext.c)
 */

__int64 __fastcall NtfsOffloadRead(__int64 a1, _IRP *a2)
{
  __int64 v4; // rsi
  __int64 v5; // r9
  __int64 v6; // r10
  unsigned int v7; // ebx
  __int64 v8; // r8
  int v9; // edi
  __int64 v10; // r14
  __int64 v11; // r8
  __int64 v12; // r9
  char v14; // r12
  __int64 v15; // rdi
  _DWORD *v16; // r13
  int v17; // r10d
  __int64 v18; // r14
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // rcx
  __int64 v21; // r9
  _QWORD *v22; // r15
  BOOLEAN v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rcx
  int OffloadIoContext; // ebx
  __int64 v30; // r8
  void *v31; // rsi
  int v32; // r9d
  struct _ERESOURCE *v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  PEPROCESS ProcessId; // rax
  _QWORD *v37; // rbx
  __int64 v38; // r13
  LONGLONG v39; // r12
  unsigned __int64 v40; // r8
  __int64 v41; // rbx
  unsigned __int64 v42; // rdx
  __int64 v43; // r8
  unsigned __int64 v44; // rbx
  unsigned __int64 v45; // rcx
  unsigned __int64 *v46; // r9
  unsigned __int64 v47; // r8
  unsigned __int64 v48; // rdx
  int v49; // ebx
  _DWORD *v50; // rsi
  unsigned __int64 v51; // r15
  char v52; // al
  __int64 v53; // r8
  unsigned __int64 v54; // rdx
  unsigned __int64 *v55; // rcx
  unsigned __int64 v56; // rax
  _QWORD *v57; // rsi
  _DWORD *v58; // r15
  int v59; // ebx
  int v60; // eax
  unsigned __int64 v61; // rax
  _OWORD *v62; // rdx
  _OWORD *v63; // rax
  __int64 v64; // r8
  PVOID v65; // rsi
  _QWORD *v66; // r14
  int v67; // eax
  __int64 v68; // rax
  LARGE_INTEGER *v69; // [rsp+30h] [rbp-F8h]
  PULONG v70; // [rsp+38h] [rbp-F0h]
  __int64 v71; // [rsp+40h] [rbp-E8h]
  PVOID v72; // [rsp+48h] [rbp-E0h]
  unsigned int v73; // [rsp+60h] [rbp-C8h]
  unsigned __int32 v74; // [rsp+60h] [rbp-C8h]
  unsigned int v75; // [rsp+60h] [rbp-C8h]
  char v76; // [rsp+64h] [rbp-C4h]
  __int64 v77; // [rsp+68h] [rbp-C0h] BYREF
  int v78; // [rsp+70h] [rbp-B8h]
  PVOID Entry; // [rsp+78h] [rbp-B0h]
  int v80[2]; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v81; // [rsp+88h] [rbp-A0h]
  int v82[2]; // [rsp+90h] [rbp-98h] BYREF
  __int64 v83; // [rsp+98h] [rbp-90h] BYREF
  PVOID v84; // [rsp+A0h] [rbp-88h] BYREF
  int v85; // [rsp+A8h] [rbp-80h]
  __int64 v86; // [rsp+B0h] [rbp-78h]
  int v87[2]; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v88; // [rsp+C0h] [rbp-68h] BYREF
  unsigned __int64 v89; // [rsp+C8h] [rbp-60h]
  PFILE_OBJECT FileObject; // [rsp+D0h] [rbp-58h]
  _IRP *v91; // [rsp+D8h] [rbp-50h]
  _DWORD *v92; // [rsp+E0h] [rbp-48h]
  LONGLONG v93; // [rsp+E8h] [rbp-40h]
  PVOID Context; // [rsp+130h] [rbp+8h]
  PIRP Irp; // [rsp+138h] [rbp+10h]
  char v96; // [rsp+140h] [rbp+18h] BYREF
  int v97; // [rsp+148h] [rbp+20h]

  Irp = a2;
  Context = (PVOID)a1;
  v91 = a2;
  *(_QWORD *)v80 = 0LL;
  v88 = 0LL;
  v83 = 0LL;
  *(_QWORD *)v87 = 0LL;
  *(_QWORD *)v82 = 0LL;
  v78 = 0;
  Entry = 0LL;
  v81 = 0LL;
  v89 = 0LL;
  v96 = 0;
  v76 = 1;
  v84 = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  FileObject = *(PFILE_OBJECT *)(v4 + 48);
  v77 = NtfsDecodeFileObjectForRead((__int64)FileObject);
  if ( !v77 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1210866LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1210867LL;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  v9 = NtfsDecodeFileObject(a1, v6, (__int64)v80, &v88, (__int64)&v77, (__int64)&v83, 0);
  v10 = *(_QWORD *)v80;
  v86 = *(_QWORD *)v80;
  if ( !NtfsQuerySupportedFeatures(*(__int64 *)v80, a1, v11, 0) )
  {
    v7 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1210882LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741637, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1210883LL;
    goto LABEL_11;
  }
  v14 = 2;
  if ( v9 != 2 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1210892LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1210893LL;
    goto LABEL_11;
  }
  v15 = v77;
  v16 = (_DWORD *)(v77 + 496);
  v92 = (_DWORD *)(v77 + 496);
  if ( (*(_DWORD *)(v77 + 496) & 0x1000000) != 0 )
  {
    v7 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 1210902LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741816, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1210903LL;
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
  {
    v7 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226094LL, 1210916LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741202, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1210917LL;
    goto LABEL_11;
  }
  v17 = *(_DWORD *)(a1 + 12) & 1;
  v97 = v17;
  if ( *(_DWORD *)(v4 + 16) < 0x20u )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1210935LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741789, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1210936LL;
    goto LABEL_11;
  }
  if ( *(_DWORD *)(v4 + 8) < 0x210u )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1210941LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741789, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1210942LL;
    goto LABEL_11;
  }
  v18 = *((_QWORD *)Irp + 3);
  v19 = *(unsigned int *)(v86 + 364);
  if ( *(_QWORD *)(v18 + 16) % v19 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1210954LL);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1210955LL;
    goto LABEL_11;
  }
  v20 = *(_QWORD *)(v18 + 24);
  if ( v20 % v19 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1210960LL);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1210961LL;
    goto LABEL_11;
  }
  if ( *(_DWORD *)v18 != 32 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1210966LL);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1210967LL;
    goto LABEL_11;
  }
  if ( v20 + *(_QWORD *)(v18 + 16) < *(_QWORD *)(v18 + 16) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1210978LL);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1210979LL;
    goto LABEL_11;
  }
  if ( v20 )
  {
    v22 = (_QWORD *)(v77 + 512);
    if ( *(_QWORD *)(v77 + 512) )
    {
      v7 = -1073700189;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267107LL, 1211009LL);
      LOBYTE(v19) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073700189, v19, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1211010LL;
      goto LABEL_11;
    }
    if ( *(_DWORD *)(v77 + 240) != 128 )
    {
      v7 = -1073700189;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267107LL, 1211019LL);
      LOBYTE(v19) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073700189, v19, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1211020LL;
      goto LABEL_11;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v77 + 168) + 8LL) < 0x10u )
    {
      v7 = -1073700189;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267107LL, 1211029LL);
      LOBYTE(v19) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073700189, v19, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1211030LL;
      goto LABEL_11;
    }
    v23 = v17;
    v24 = v77;
    v25 = a1;
    if ( !*(_QWORD *)(*(_QWORD *)(v77 + 272) + 16LL) )
    {
      v96 = NtfsAcquirePagingShared(a1, v77, v17, 0LL);
      if ( !v96 || !*(_QWORD *)(*(_QWORD *)(v15 + 272) + 16LL) )
      {
LABEL_82:
        if ( !v96 )
          NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1211072LL);
        v28 = *(unsigned __int16 *)(v15 + 444);
        if ( (_BYTE)v28 )
        {
          OffloadIoContext = -1073700189;
          if ( NtfsStatusDebugFlags )
          {
            v30 = 1211083LL;
LABEL_230:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)OffloadIoContext, v30);
          }
        }
        else if ( (v28 & 0x4000) != 0 )
        {
          OffloadIoContext = -1073700189;
          if ( NtfsStatusDebugFlags )
          {
            v30 = 1211089LL;
            goto LABEL_230;
          }
        }
        else if ( (v28 & 0x8000u) == 0LL )
        {
          if ( (*v16 & 0x10000) != 0 )
          {
            OffloadIoContext = -1073741202;
            if ( NtfsStatusDebugFlags )
            {
              v30 = 1211105LL;
              goto LABEL_230;
            }
          }
          else if ( (*v16 & 0x4000000) != 0 )
          {
            OffloadIoContext = -1073741431;
            if ( NtfsStatusDebugFlags )
            {
              v30 = 1211111LL;
              goto LABEL_230;
            }
          }
          else
          {
            if ( *(_QWORD *)(*(_QWORD *)(v15 + 272) + 16LL) )
            {
              if ( !*(_DWORD *)(v15 + 528) )
              {
                OffloadIoContext = NtfsCacheCoherencyFlush(
                                     a1,
                                     0LL,
                                     v15,
                                     *(_QWORD *)(v18 + 16),
                                     *(_QWORD *)(v18 + 24),
                                     0,
                                     *(_DWORD *)(v15 + 204) == 0);
                v73 = OffloadIoContext;
                if ( OffloadIoContext < 0 )
                  goto LABEL_233;
              }
            }
            if ( (*(_DWORD *)(v83 + 4) & 0x8000) != 0 )
            {
              OffloadIoContext = -1073741528;
              if ( NtfsStatusDebugFlags )
              {
                v30 = 1211149LL;
                goto LABEL_230;
              }
            }
            else
            {
              if ( (*v16 & 0x1000000) == 0 )
              {
                v73 = (*v16 & 0x10000) != 0 ? 0xC000026E : 0;
                OffloadIoContext = v73;
                if ( NtfsStatusDebugFlags
                  && v73
                  && v73 != 294
                  && v73 - 298 > 1
                  && v73 != -1073741802
                  && v73 + 2147483643 > 1
                  && v73 != 259
                  && v73 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v73, 1211165LL);
                }
                if ( (*v16 & 0x40) != 0 )
                {
                  OffloadIoContext = -1073741533;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1211169LL);
                  v73 = -1073741533;
                }
                if ( OffloadIoContext < 0 )
                  goto LABEL_232;
                v15 = v77;
                if ( (*(_DWORD *)(v77 + 184) & 0x20) != 0 )
                {
                  v31 = Context;
                }
                else
                {
                  NtfsAcquireResourceShared(v28, v77, 1u);
                  v31 = Context;
                  NtfsUpdateScbFromAttribute((__int64)Context, v15, 0LL, v32);
                  if ( *(_WORD *)v15 == 1794 )
                    v33 = (struct _ERESOURCE *)(*(_QWORD *)(v15 + 104) + 64LL);
                  else
                    v33 = *(struct _ERESOURCE **)(v15 + 8);
                  ExReleaseResourceLite(v33);
                }
                v74 = FsRtlCheckOplock(
                        (POPLOCK)(v15 + 88),
                        Irp,
                        v31,
                        NtfsOplockComplete,
                        (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
                if ( v74 )
                {
                  Irp = 0LL;
                  Context = 0LL;
                  OffloadIoContext = v74;
                  if ( !NtfsStatusDebugFlags
                    || ((v74 - 294) & 0xFFFFFFFA) == 0 && v74 != 295
                    || v74 >= 0xFFFFFFED
                    || v74 == -1073741802
                    || v74 + 2147483643 <= 1
                    || v74 == 259
                    || v74 == -1073741608 )
                  {
                    goto LABEL_231;
                  }
                  v30 = 1211206LL;
                  goto LABEL_230;
                }
                if ( !*(_BYTE *)(v15 + 5) )
                {
                  if ( (*(_DWORD *)(*(_QWORD *)(v15 + 176) + 4LL) & 0x4000005) == 1
                    && *(_WORD *)v15 == 1797
                    && FsRtlOplockIsFastIoPossible((POPLOCK)(v15 + 88)) )
                  {
                    if ( !*(_DWORD *)(v15 + 436) )
                    {
                      v34 = *(_QWORD *)(v15 + 552);
                      if ( !v34 || !*(_BYTE *)(v34 + 16) )
                      {
                        v35 = *(_QWORD *)(v15 + 176);
                        if ( (*(_DWORD *)(v35 + 4) & 0x2000000) == 0
                          && (*v16 & 0x4000000) == 0
                          && !*v22
                          && !*(_QWORD *)(v35 + 40) )
                        {
                          v14 = 1;
                        }
                      }
                    }
                  }
                  else
                  {
                    v14 = 0;
                  }
                  *(_BYTE *)(v15 + 5) = v14;
                }
                if ( *(_QWORD *)(v15 + 552) )
                {
                  ProcessId = IoGetRequestorProcess(Irp);
                  v37 = (_QWORD *)(v18 + 16);
                  if ( !FsRtlFastCheckLockForRead(
                          *(PFILE_LOCK *)(v15 + 552),
                          (PLARGE_INTEGER)(v18 + 16),
                          (PLARGE_INTEGER)(v18 + 24),
                          0,
                          FileObject,
                          ProcessId) )
                  {
                    OffloadIoContext = -1073741740;
                    if ( NtfsStatusDebugFlags )
                    {
                      v30 = 1211230LL;
                      goto LABEL_230;
                    }
                    goto LABEL_231;
                  }
                }
                else
                {
                  v37 = (_QWORD *)(v18 + 16);
                }
                v38 = *(_QWORD *)v80;
                v39 = *v37 / (unsigned __int64)*(unsigned int *)(*(_QWORD *)v80 + 356LL);
                FsRtlAcquireHeaderMutex(v15 + 104, v15 + 144);
                v40 = *(_QWORD *)(v15 + 40);
                v41 = *(_QWORD *)(v15 + 32);
                *(_QWORD *)v80 = v41 >> *(_BYTE *)(v38 + 488);
                if ( v39 <= *(__int64 *)v80 )
                {
                  if ( v39 >= 0 )
                  {
                    v42 = *(_QWORD *)(v18 + 16);
                    if ( v42 < v41 )
                    {
                      if ( v42 >= v40 )
                      {
                        FsRtlReleaseHeaderMutex(v15 + 104, v15 + 144);
                        if ( NtfsQuerySupportedFeatures(v38, (__int64)Context, v43, 1) )
                        {
                          v44 = v41 - *(_QWORD *)(v18 + 16);
                          v45 = *(_QWORD *)(v18 + 24);
                          if ( v44 <= v45 )
                          {
                            *(_QWORD *)(v18 + 8) = v44;
                            v45 = v44;
                          }
                          else
                          {
                            *(_QWORD *)(v18 + 8) = v45;
                          }
                          *(_QWORD *)(v18 + 8) = -*(_DWORD *)(v86 + 364) & (v45 + *(_DWORD *)(v86 + 364) - 1);
                          *(_DWORD *)v18 = 528;
                          *(_DWORD *)(v18 + 4) = 1;
                          memset((void *)(v18 + 16), 0, 0x200uLL);
                          *(_WORD *)(v18 + 16) = -1;
                          *(_BYTE *)(v18 + 19) = 1;
                          *(_WORD *)(v18 + 22) = -2047;
                          *((_QWORD *)v91 + 7) = 528LL;
                          OffloadIoContext = 0;
LABEL_173:
                          v73 = OffloadIoContext;
                          v15 = v77;
                          goto LABEL_233;
                        }
                        OffloadIoContext = -1073700189;
                        if ( !NtfsStatusDebugFlags )
                          goto LABEL_231;
                        v30 = 1211308LL;
                        goto LABEL_230;
                      }
                      v46 = (unsigned __int64 *)(v18 + 24);
                      if ( v42 + *(_QWORD *)(v18 + 24) >= v40 )
                      {
                        v47 = v40 - v42;
                        *v46 = v47;
                        v48 = -*(_DWORD *)(v86 + 364) & (v47 + *(_DWORD *)(v86 + 364) - 1);
                        *v46 = v48;
                        v89 = v48;
                        v78 = 1;
                      }
                      FsRtlReleaseHeaderMutex(v15 + 104, v15 + 144);
                      if ( (*(_DWORD *)(v15 + 184) & 8) == 0 && (*v92 & 0x4000) == 0 )
                      {
                        v49 = 0;
                        NtfsPreloadAllocationInternal((__int64)Context, v15, 0, v39, *(LONGLONG *)v80, 0LL);
                        Entry = ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
                        if ( Entry )
                        {
                          v50 = Entry;
                          memset(Entry, 0, 0x1000uLL);
                          *v50 = 28;
                          v50[1] = -2147483645;
                          v50[3] = 32;
                          v50[4] = 16;
                          v50[8] = *(_DWORD *)(v18 + 4);
                          v50[9] = *(_DWORD *)(v18 + 8);
                          v50[5] = 48;
                          v85 = 0;
                          v93 = v39;
                          v51 = v81;
                          while ( 1 )
                          {
                            v52 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                                    v15 + 384,
                                    v39,
                                    (LONGLONG *)v87,
                                    (LONGLONG *)v82,
                                    0LL,
                                    0LL,
                                    0LL,
                                    0LL);
                            LOBYTE(v26) = v52;
                            if ( !v52 && !v49 )
                            {
                              OffloadIoContext = -1073741566;
                              if ( !NtfsStatusDebugFlags )
                                goto LABEL_231;
                              v30 = 1211484LL;
                              goto LABEL_230;
                            }
                            if ( v52 )
                            {
                              if ( *(_QWORD *)v87 == -1LL )
                              {
                                OffloadIoContext = -1073741566;
                                if ( !NtfsStatusDebugFlags )
                                  goto LABEL_231;
                                v30 = 1211494LL;
                                goto LABEL_230;
                              }
                              v53 = 2LL * v49;
                              *(_QWORD *)&v50[2 * v53 + 12] = *(_QWORD *)v87 << *(_BYTE *)(v38 + 488);
                              *(_QWORD *)&v50[2 * v53 + 14] = *(_QWORD *)v82 << *(_BYTE *)(v38 + 488);
                              v51 += *(_QWORD *)v82 << *(_BYTE *)(v38 + 488);
                              v81 = v51;
                              if ( !v49 )
                              {
                                v54 = *(_QWORD *)(v18 + 16) % (unsigned __int64)*(unsigned int *)(v38 + 356);
                                if ( v54 )
                                {
                                  *((_QWORD *)v50 + 6) += v54;
                                  *((_QWORD *)v50 + 7) -= *(_QWORD *)(v18 + 16)
                                                        % (unsigned __int64)*(unsigned int *)(v38 + 356);
                                  v51 = *((_QWORD *)v50 + 7);
                                  v81 = v51;
                                }
                              }
                              v55 = (unsigned __int64 *)(v18 + 24);
                              v56 = *(_QWORD *)(v18 + 24);
                              if ( v51 >= v56 )
                              {
                                *(_QWORD *)&v50[4 * v49 + 14] += v56 - v51;
                                v51 = *v55;
                                v81 = *v55;
                              }
                              v85 = ++v49;
                            }
                            else
                            {
                              v55 = (unsigned __int64 *)(v18 + 24);
                            }
                            if ( v49 >= 253 || !(_BYTE)v26 && v49 > 0 || v51 >= *v55 )
                              break;
                            v39 += *(_QWORD *)v82;
                            v93 = v39;
                          }
                          v57 = Entry;
                          v58 = (char *)Entry + 24;
                          v59 = 16 * v49;
                          *((_DWORD *)Entry + 6) = v59;
                          if ( (_BYTE)v97 )
                          {
                            LODWORD(v70) = 3;
                            LODWORD(v69) = 536;
                            v60 = NtfsDeviceIoControl2(
                                    (__int64)Context,
                                    *(_QWORD *)(v38 + 224),
                                    v38,
                                    0x2D9404u,
                                    (__int64)v57,
                                    v59 + 48,
                                    v69,
                                    v70);
                            v75 = v60;
                            if ( v60 < 0 )
                            {
                              if ( v60 == -1073741637 || v60 == -1073740701 )
                                NtfsClearSupportedFeatures(v38);
                              else
                                NtfsSetSupportedFeatures(v38);
                            }
                            else
                            {
                              v61 = v57[1];
                              *(_QWORD *)(v18 + 8) = v61;
                              if ( (v78 & 1) != 0 && v61 < v89 )
                                v78 &= ~1u;
                              *(_DWORD *)v18 = 528;
                              *(_DWORD *)(v18 + 4) = v78;
                              v62 = (_OWORD *)(v18 + 16);
                              v63 = (char *)Entry + 20;
                              v64 = 4LL;
                              do
                              {
                                *v62 = *v63;
                                v62[1] = v63[1];
                                v62[2] = v63[2];
                                v62[3] = v63[3];
                                v62[4] = v63[4];
                                v62[5] = v63[5];
                                v62[6] = v63[6];
                                v62 += 8;
                                *(v62 - 1) = v63[7];
                                v63 += 8;
                                --v64;
                              }
                              while ( v64 );
                              NtfsUpdateFileTimestampsForAccess((__int64)FileObject, v88, v83);
                            }
                            OffloadIoContext = v75;
                            if ( NtfsStatusDebugFlags
                              && v75
                              && v75 != 294
                              && v75 - 298 > 1
                              && v75 < 0xFFFFFFED
                              && v75 != -1073741802
                              && v75 + 2147483643 > 1
                              && v75 != 259
                              && v75 != -1073741608 )
                            {
                              NtfsStatusTraceAndDebugInternal(0LL, v75, 1211628LL);
                            }
                            goto LABEL_173;
                          }
                          v65 = Entry;
                          OffloadIoContext = NtfsCreateOffloadIoContext(
                                               (_DWORD)Irp,
                                               v88,
                                               v83,
                                               (_DWORD)Entry,
                                               (__int64)&v96,
                                               (__int64)&v84);
                          v73 = OffloadIoContext;
                          if ( OffloadIoContext >= 0 )
                          {
                            v66 = v84;
                            *((_DWORD *)v84 + 12) = v78;
                            v66[7] = v89;
                            *(_BYTE *)(*((_QWORD *)Irp + 23) + 3LL) |= 1u;
                            v76 = 0;
                            LODWORD(v72) = 3;
                            LODWORD(v71) = 536;
                            v67 = NtfsDeviceIoControlAsync3(
                                    (__int64)Context,
                                    *(_QWORD *)(v38 + 224),
                                    v38,
                                    v26,
                                    (__int64)NtfsAsyncOffloadReadCompletionRoutine,
                                    (__int64)v66,
                                    (__int64)v65,
                                    *v58 + 48,
                                    v71,
                                    v72,
                                    0LL,
                                    0LL);
                            OffloadIoContext = v67;
                            v73 = v67;
                            if ( v67 < 0 )
                            {
                              *((_DWORD *)v66 + 2) = v67;
                              NtfsAsyncOffloadReadCompletionRoutine(0LL, 0LL, (__int64)v66);
                            }
                          }
                          goto LABEL_233;
                        }
                        OffloadIoContext = -1073741670;
                        if ( !NtfsStatusDebugFlags )
                          goto LABEL_231;
                        v30 = 1211408LL;
                        goto LABEL_230;
                      }
                      OffloadIoContext = -1073700189;
                      if ( NtfsStatusDebugFlags )
                      {
                        v30 = 1211385LL;
                        goto LABEL_230;
                      }
                    }
                    else
                    {
                      FsRtlReleaseHeaderMutex(v15 + 104, v15 + 144);
                      OffloadIoContext = -1073741807;
                      if ( NtfsStatusDebugFlags )
                      {
                        v30 = 1211289LL;
                        goto LABEL_230;
                      }
                    }
                  }
                  else
                  {
                    FsRtlReleaseHeaderMutex(v15 + 104, v15 + 144);
                    OffloadIoContext = -1073741811;
                    if ( NtfsStatusDebugFlags )
                    {
                      v30 = 1211278LL;
                      goto LABEL_230;
                    }
                  }
                }
                else
                {
                  FsRtlReleaseHeaderMutex(v15 + 104, v15 + 144);
                  OffloadIoContext = -1073741807;
                  if ( NtfsStatusDebugFlags )
                  {
                    v30 = 1211266LL;
                    goto LABEL_230;
                  }
                }
                goto LABEL_231;
              }
              OffloadIoContext = -1073741816;
              if ( NtfsStatusDebugFlags )
              {
                v30 = 1211155LL;
                goto LABEL_230;
              }
            }
          }
        }
        else
        {
          OffloadIoContext = -1073700189;
          if ( NtfsStatusDebugFlags )
          {
            v30 = 1211095LL;
            goto LABEL_230;
          }
        }
LABEL_231:
        v73 = OffloadIoContext;
LABEL_232:
        v15 = v77;
LABEL_233:
        if ( v76 )
        {
          if ( v96 )
          {
            if ( *(_WORD *)v15 != 1794 )
              v15 = *(_QWORD *)(v15 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v15 + 112));
          }
          if ( Entry )
            ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
          if ( v84 )
            ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v84);
        }
        if ( Irp )
        {
          if ( v76 )
          {
            v68 = 0LL;
            if ( OffloadIoContext >= 0 )
              v68 = 528LL;
            *((_QWORD *)Irp + 7) = v68;
          }
          else
          {
            Irp = 0LL;
            v73 = 259;
          }
        }
        if ( NtfsStatusDebugFlags
          && v73
          && v73 != 294
          && v73 - 298 > 1
          && v73 < 0xFFFFFFED
          && v73 != -1073741802
          && v73 + 2147483643 > 1
          && v73 != 259
          && v73 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, v73, 1211747LL);
        }
        LOBYTE(v26) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, v73, v26, (v73 & 0x80000000) == 0);
        v7 = v73;
        if ( !NtfsStatusDebugFlags
          || !v73
          || v73 == 294
          || v73 - 298 <= 1
          || v73 >= 0xFFFFFFED
          || v73 == -1073741802
          || v73 + 2147483643 <= 1
          || v73 == 259
          || v73 == -1073741608 )
        {
          return v7;
        }
        v8 = 1211749LL;
        goto LABEL_11;
      }
      v27 = v15;
      if ( *(_WORD *)v15 != 1794 )
        v27 = *(_QWORD *)(v15 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v27 + 112));
      v23 = v97;
      v24 = v15;
      v25 = a1;
    }
    v96 = NtfsAcquirePagingResourceExclusive(v25, v24, v23);
    goto LABEL_82;
  }
  memset(*((void **)Irp + 3), 0, 0x210uLL);
  *(_DWORD *)v18 = 528;
  *(_WORD *)(v18 + 16) = -1;
  *(_BYTE *)(v18 + 19) = 1;
  *(_WORD *)(v18 + 22) = -2047;
  *((_QWORD *)a2 + 7) = 528LL;
  LOBYTE(v21) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, 0, v21, 1);
  return 0LL;
}
