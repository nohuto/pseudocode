/*
 * XREFs of NtfsCommonFlushBuffers @ 0x1C01124F4
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025DB0 (NtfsFspDispatch.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C01131F0 (NtfsCommonFlushBuffersCallout.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000D780 (NtfsUpdateScbFromFileObject.c)
 *     NtfsReleaseAllResources @ 0x1C000F08C (NtfsReleaseAllResources.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00101DC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00117D4 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C001A8B0 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C0025D28 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsTelemetryCollectFlushPerfData @ 0x1C0026AD0 (NtfsTelemetryCollectFlushPerfData.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00E3230 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00E37B0 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E3840 (NtfsUpdateDuplicateInfo.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C010A040 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFlushAndPurgeScb @ 0x1C010C248 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushUserStream @ 0x1C010D75C (NtfsFlushUserStream.c)
 *     NtfsPerformOptimisticFlush @ 0x1C010DB64 (NtfsPerformOptimisticFlush.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C011D9E4 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsUpdateStandardInformation @ 0x1C0123B80 (NtfsUpdateStandardInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C012BEF0 (NtfsReportDirNotify.c)
 *     NtfsFlushBootCritical @ 0x1C01523DC (NtfsFlushBootCritical.c)
 *     NtfsFlushFcbFileRecords @ 0x1C01525EC (NtfsFlushFcbFileRecords.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0152D08 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C0161FD8 (NtfsFlushVolume.c)
 */

__int64 __fastcall NtfsCommonFlushBuffers(__int64 a1, unsigned __int64 a2)
{
  char v4; // r15
  __int64 v5; // r12
  int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  _DWORD *v9; // r14
  char v10; // al
  __int64 v11; // rsi
  int v12; // eax
  int v13; // ebx
  __int64 v14; // r9
  __int64 QuadPart; // rbx
  int v16; // eax
  __int64 v17; // rax
  char v18; // al
  __int64 v19; // r14
  BOOLEAN v20; // r15
  __int64 i; // rax
  __int64 v22; // rcx
  PFILE_OBJECT v23; // r14
  bool v24; // r14
  __int64 v25; // r14
  int v26; // edx
  int v27; // edx
  signed int v28; // r13d
  __int64 v29; // r14
  __int64 v30; // rcx
  __int64 j; // rax
  __int64 v32; // rbx
  __int64 v33; // r15
  __int64 v34; // rcx
  int v35; // ecx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // r14
  __int64 v39; // rax
  int v40; // ecx
  __int64 v41; // rcx
  __int64 v42; // rax
  int v43; // eax
  int v44; // eax
  __int64 v45; // rax
  int v46; // ebx
  int v47; // ebx
  struct _KTHREAD *v48; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  PEPROCESS ThreadProcess; // rax
  int v51; // ecx
  __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // rsi
  __int64 v55; // rax
  _DWORD *v56; // rax
  _DWORD *v57; // rbx
  __int64 v58; // rax
  int CurrentIrql; // edi
  __int64 v60; // rsi
  unsigned __int32 v61; // ebx
  __int64 v63; // r8
  int v64; // eax
  LARGE_INTEGER v65; // rcx
  __int64 v66; // rbx
  __int64 v67; // rcx
  unsigned int k; // eax
  __int64 v69; // rcx
  unsigned __int8 v70; // al
  char v71; // [rsp+A8h] [rbp-C8h]
  char v72; // [rsp+A9h] [rbp-C7h]
  char v73; // [rsp+AAh] [rbp-C6h]
  char v74; // [rsp+ABh] [rbp-C5h]
  int v75; // [rsp+ACh] [rbp-C4h]
  char v76; // [rsp+B0h] [rbp-C0h]
  __int64 v77; // [rsp+B8h] [rbp-B8h] BYREF
  int v78; // [rsp+C0h] [rbp-B0h]
  int v79; // [rsp+C4h] [rbp-ACh]
  LARGE_INTEGER v80; // [rsp+C8h] [rbp-A8h] BYREF
  __int64 v81; // [rsp+D8h] [rbp-98h]
  __int64 v82; // [rsp+E0h] [rbp-90h] BYREF
  __int64 v83; // [rsp+E8h] [rbp-88h] BYREF
  __int64 v84; // [rsp+F0h] [rbp-80h] BYREF
  int v85; // [rsp+F8h] [rbp-78h]
  int v86; // [rsp+FCh] [rbp-74h]
  __int64 v87; // [rsp+100h] [rbp-70h] BYREF
  PFILE_OBJECT FileObject; // [rsp+108h] [rbp-68h]
  __int64 v89[2]; // [rsp+110h] [rbp-60h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp-50h] BYREF

  v77 = 0LL;
  v83 = 0LL;
  v80.QuadPart = 0LL;
  v84 = 0LL;
  v82 = 0LL;
  v74 = 0;
  v72 = 0;
  v4 = 0;
  v73 = 0;
  v71 = 0;
  v87 = 0LL;
  v76 = 0;
  v79 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v81 = v5;
  v89[1] = v5;
  FileObject = *(PFILE_OBJECT *)(v5 + 48);
  v6 = NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v77, &v83, (__int64)&v80, (__int64)&v84, 1);
  if ( v6 == 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1114922LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114923LL);
    return 3221225485LL;
  }
  v8 = v77;
  v9 = (_DWORD *)(v77 + 4);
  if ( (*(_DWORD *)(v77 + 4) & 0x2000000) != 0 )
  {
    v61 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1114945LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1114946LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, 1LL, 0);
    return v61;
  }
  v10 = *(_BYTE *)(v5 + 1);
  if ( v10 == 1 && *(_BYTE *)(a2 + 64) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114966LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_194;
    v63 = 1114967LL;
LABEL_193:
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, v63);
LABEL_194:
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1LL, 0);
    return 3221225485LL;
  }
  if ( v10 == 2 )
  {
    if ( v6 != 2
      || (v11 = v83, v64 = *(_DWORD *)(v83 + 4), (v64 & 0x100) != 0)
      || (v64 & 0x20000) != 0
      || (*(_DWORD *)(v84 + 4) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114997LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_194;
      v63 = 1114998LL;
      goto LABEL_193;
    }
  }
  else
  {
    v11 = v83;
  }
  if ( v6 == 2 )
  {
    v12 = *(_DWORD *)(v11 + 4);
    if ( (v12 & 0x100) != 0 || (v12 & 0x20000) != 0 )
      v6 = 4;
  }
  v78 = 0;
  v75 = 0;
  if ( NtfsDiskAccountingEnabled )
  {
    v48 = *(struct _KTHREAD **)(a2 + 152);
    if ( !v48 || IoIsSystemThread(v48) )
    {
      CurrentThread = KeGetCurrentThread();
      v11 = v83;
      v4 = 0;
    }
    else
    {
      CurrentThread = *(struct _KTHREAD **)(a2 + 152);
    }
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, 0LL, 0LL, 0LL, 0, 1);
    v8 = v77;
  }
  v13 = v6 - 2;
  if ( v13 )
  {
    v46 = v13 - 1;
    if ( v46 )
    {
      v47 = v46 - 1;
      if ( !v47 )
        goto LABEL_126;
      if ( v47 != 2 )
      {
LABEL_125:
        v28 = 0;
        goto LABEL_76;
      }
    }
    if ( v80.QuadPart )
      v51 = *(unsigned __int16 *)v80.QuadPart;
    else
      v51 = 0;
    if ( v51 != 1796 )
      goto LABEL_125;
LABEL_126:
    v79 = 0;
    NtfsAcquireExclusiveVcb(a1, v8, 1LL);
    v74 = 1;
    if ( (*v9 & 1) != 0 )
    {
      v32 = v77;
      NtfsFlushVolume(a1, v77, 5LL);
      v28 = 0;
      goto LABEL_77;
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_143;
    v52 = 1115565LL;
    goto LABEL_142;
  }
  v79 = 1;
  NtfsAcquireSharedVcb(a1, v8, 1);
  v74 = 1;
  if ( (*v9 & 1) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_143:
      v75 = -1073741202;
LABEL_145:
      v33 = v81;
      goto LABEL_170;
    }
    v52 = 1115078LL;
LABEL_142:
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v52);
    goto LABEL_143;
  }
  QuadPart = v80.QuadPart;
  v16 = *(_DWORD *)(v80.QuadPart + 240);
  if ( (v16 & 0xFFFFF000) == 0 && v16 != 128 )
  {
    NtfsAcquireExclusiveFcb(a1, v11, v80.QuadPart, 1);
    v72 = 1;
    v28 = 0;
    goto LABEL_76;
  }
  if ( *(_BYTE *)(v5 + 1) == 1 )
    goto LABEL_15;
  v17 = *(_QWORD *)(v80.QuadPart + 272);
  if ( *(_QWORD *)(v17 + 16) )
    goto LABEL_15;
  if ( *(_QWORD *)(v17 + 24) )
    goto LABEL_15;
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    goto LABEL_15;
  v35 = *(_DWORD *)(v80.QuadPart + 184);
  if ( (v35 & 8) != 0 || *(_BYTE *)(v80.QuadPart + 444) )
    goto LABEL_15;
  if ( (v35 & 0x10) != 0 )
  {
    v36 = *(_QWORD *)(v80.QuadPart + 168);
    v37 = *(_QWORD *)(v36 + 320);
    if ( (!v37 || !*(_QWORD *)(v37 + 24)) && (*(_DWORD *)(v36 + 4) & 0x20020100) == 0x20000000 )
      goto LABEL_15;
  }
  v38 = v84;
  if ( (*(_DWORD *)(v84 + 4) & 0x10000) != 0 || *(_QWORD *)(v80.QuadPart + 488) || *(_QWORD *)(v80.QuadPart + 512) )
    goto LABEL_15;
  if ( (NtfsAcquirePagingResourceSharedStarveExclusive(a1, v11, 1u),
        v71 = 1,
        v39 = *(_QWORD *)(QuadPart + 272),
        !*(_QWORD *)(v39 + 16))
    && !*(_QWORD *)(v39 + 24)
    && (v40 = *(_DWORD *)(QuadPart + 184), (v40 & 8) == 0)
    && !*(_BYTE *)(QuadPart + 444)
    && ((v40 & 0x10) == 0
     || (v41 = *(_QWORD *)(QuadPart + 168), (v42 = *(_QWORD *)(v41 + 320)) != 0) && *(_QWORD *)(v42 + 24)
     || (v43 = *(_DWORD *)(v41 + 4), (v43 & 0x20100) != 0)
     || (v43 & 0x20000000) == 0 && ((v43 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v41)))
    && (*(_DWORD *)(v38 + 4) & 0x10000) == 0
    && (!*(_QWORD *)(QuadPart + 488) || *(int *)(QuadPart + 184) < 0)
    && !*(_QWORD *)(QuadPart + 512) )
  {
LABEL_15:
    v18 = v71;
  }
  else
  {
    v53 = v11;
    if ( *(_WORD *)v11 != 1794 )
      v53 = *(_QWORD *)(v11 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v53 + 112));
    v18 = 0;
    v71 = 0;
  }
  if ( v18 )
    goto LABEL_29;
  if ( *(_BYTE *)(v81 + 1) != 1 && !*(_BYTE *)(QuadPart + 444) )
    NtfsPerformOptimisticFlush(a1, QuadPart);
  v19 = 0LL;
  v20 = 0;
  if ( *(_WORD *)v11 == 1794 )
  {
    v19 = v11;
  }
  else if ( *(_QWORD *)(v11 + 16) )
  {
    v19 = *(_QWORD *)(v11 + 168);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v19 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v19 + 96) + 2168LL)) )
    {
      if ( v20 )
        ExReleaseResourceLite(*(PERESOURCE *)(v19 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v19 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_71;
    }
    if ( v20 )
      break;
LABEL_71:
    v20 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 112), 1u);
    if ( !v20 )
      goto LABEL_28;
  }
  v85 = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v85 = i;
    if ( (unsigned int)i >= 2 )
      break;
    v22 = *(_QWORD *)(a1 + 8 * i + 40);
    if ( !v22 || v22 == v11 )
    {
      *(_QWORD *)(a1 + 8 * i + 40) = v11;
      break;
    }
  }
LABEL_28:
  v4 = 1;
  v73 = 1;
LABEL_29:
  if ( (*(_DWORD *)(QuadPart + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1115239LL);
    v75 = -1073741816;
    goto LABEL_145;
  }
  if ( *(_BYTE *)(v81 + 1) == 1 )
  {
    NtfsAcquireExclusiveScbEx(a1, QuadPart, 0);
    v72 = 1;
    v44 = NtfsFlushAndPurgeScb(a1, QuadPart);
    v78 = v44;
    if ( v44 && v44 != 277 )
    {
      *(_DWORD *)(a2 + 48) = v44;
      v78 = 0;
    }
    v23 = FileObject;
    CcUninitializeCacheMap(FileObject, 0LL, 0LL);
  }
  else
  {
    if ( v4 )
      *(_DWORD *)(a2 + 48) = NtfsFlushUserStream(a1, QuadPart, 0LL, 0, 0);
    else
      *(_DWORD *)(a2 + 48) = 0;
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
    v23 = FileObject;
  }
  if ( !v72 )
  {
    NtfsAcquireExclusiveScbEx(a1, QuadPart, 0);
    v72 = 1;
  }
  if ( (*(_DWORD *)(QuadPart + 184) & 0x200) != 0 && v4 )
    NtfsWriteFileSizes(a1, QuadPart, 0LL, 1, 1, 1);
  NtfsUpdateScbFromFileObject((__int64)v23, QuadPart, 1);
  v24 = *(_BYTE *)(v81 + 1) != 4 || (*(_DWORD *)(v11 + 184) & 0x5FFFFF8F) != 0;
  if ( v24 && (*(_DWORD *)(v11 + 4) & 0x10) != 0 )
    NtfsUpdateStandardInformation(a1, v11, 0LL);
  if ( (*(_DWORD *)(QuadPart + 184) & 8) != 0 )
    v75 = NtfsFlushFcbFileRecords(a1, *(_QWORD *)(QuadPart + 168), 1LL);
  if ( v24 && (*(_DWORD *)(v11 + 184) & 0xD00000FC) != 0 )
  {
    v89[0] = *(_QWORD *)(v84 + 72);
    NtfsPrepareForUpdateDuplicate(a1, v11, v89, &v82, 1, 0);
    v25 = v89[0];
    if ( !NtfsUpdateDuplicateInfo(a1, v11, v89[0], v82) )
    {
      if ( v82 )
      {
        v26 = *(_DWORD *)(v11 + 184);
        if ( (v26 & 0xD00000FC) != 0 && (*(_DWORD *)(v84 + 4) & 8) == 0 )
        {
          v27 = (v26 & 0x40000000) != 0 ? *(_DWORD *)(v11 + 184) & 0x1F4 | 8 : *(_DWORD *)(v11 + 184) & 0x1FC;
          if ( v27 )
            NtfsReportDirNotify(
              a1,
              v25,
              *(_QWORD *)(v11 + 96),
              v84 + 16,
              *(unsigned __int16 *)(v84 + 32),
              0LL,
              v27,
              3,
              *(_QWORD *)(v82 + 168),
              0LL);
        }
      }
      if ( *(_WORD *)(v11 + 190) <= 1u )
        *(_DWORD *)(v11 + 184) &= 0x2FFFFE03u;
      NtfsUpdateLcbDuplicateInfo(v11, v25);
    }
  }
  v28 = v75;
  if ( v4 && (v29 = v84, (*(_DWORD *)(v84 + 4) & 0x10000) != 0) )
  {
    if ( v75 >= 0 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseAllResources(a1);
      v73 = 0;
      v72 = 0;
      if ( !v82 )
      {
        v45 = *(_QWORD *)(v29 + 72);
        if ( v45 )
          v82 = *(_QWORD *)(v45 + 24);
      }
      QuadPart = v80.QuadPart;
      v28 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsFlushBootCritical)(
              a1,
              (LARGE_INTEGER)v80.QuadPart,
              v82);
      v75 = v28;
      v11 = v83;
      v4 = 0;
      goto LABEL_61;
    }
  }
  else
  {
LABEL_61:
    if ( v28 >= 0 )
    {
      NtfsCleanupTransaction(a1, v28, 0);
      NtfsCheckpointCurrentTransaction(a1);
      if ( v4 )
      {
        v30 = v11;
        if ( *(_WORD *)v11 != 1794 )
          v30 = *(_QWORD *)(v11 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v30 + 112));
        if ( a1 )
        {
          v86 = 0;
          for ( j = 0LL; ; j = (unsigned int)(j + 1) )
          {
            v86 = j;
            if ( (unsigned int)j >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8 * j + 40) == v11 )
              *(_QWORD *)(a1 + 8 * j + 40) = 0LL;
          }
        }
        v73 = 0;
      }
      else if ( v71 )
      {
        v34 = QuadPart;
        if ( *(_WORD *)QuadPart != 1794 )
          v34 = *(_QWORD *)(QuadPart + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v34 + 112));
        v71 = 0;
      }
      if ( v72 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(QuadPart + 168), 0);
        v72 = 0;
      }
    }
  }
LABEL_76:
  v32 = v77;
LABEL_77:
  NtfsCleanupTransaction(a1, v28, 0);
  v33 = v81;
  if ( *(_BYTE *)(v81 + 1) != 2 )
  {
    LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v32 + 232), NtfsLargeMax, 0LL, &v87);
    v76 = 1;
  }
LABEL_170:
  if ( NtfsDebugDiskFlush )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"<unavailable>");
  }
  if ( v74 )
    NtfsReleaseVcb(a1, v77);
  if ( v71 )
  {
    v65 = v80;
    if ( *(_WORD *)v80.QuadPart != 1794 )
      v65 = *(LARGE_INTEGER *)(v80.QuadPart + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v65.QuadPart + 112));
  }
  if ( v73 )
  {
    v66 = v83;
    v67 = v83;
    if ( *(_WORD *)v83 != 1794 )
      v67 = *(_QWORD *)(v83 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v67 + 112));
    if ( a1 )
    {
      for ( k = 0; k < 2; ++k )
      {
        if ( *(_QWORD *)(a1 + 8LL * k + 40) == v66 )
          *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
      }
    }
  }
  if ( v72 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v80.QuadPart + 168), 0);
  if ( (unsigned __int8)(*(_BYTE *)(v33 + 1) - 2) <= 1u )
  {
    if ( *(_QWORD *)(v77 + 8496) )
      NtfsTelemetryCollectFlushPerfData(v77, v79, *(_QWORD *)(a1 + 480));
    v61 = v75;
    if ( NtfsStatusDebugFlags
      && v75 != 294
      && v75
      && (unsigned int)(v75 - 298) > 1
      && (unsigned int)v75 < 0xFFFFFFED
      && v75 != -1073741608
      && v75 != -1073741802
      && (unsigned int)(v75 + 2147483643) > 1
      && v75 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v75, 1115898LL);
    }
    LOBYTE(v14) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v75, v14, v75 >= 0);
  }
  else
  {
    v54 = *(_QWORD *)(a1 + 480);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, v14, 1);
    v55 = *(_QWORD *)(a2 + 184);
    *(_OWORD *)(v55 - 72) = *(_OWORD *)v33;
    *(_OWORD *)(v55 - 56) = *(_OWORD *)(v33 + 16);
    *(_OWORD *)(v55 - 40) = *(_OWORD *)(v33 + 32);
    *(_OWORD *)(v55 - 24) = *(_OWORD *)(v33 + 48);
    *(_QWORD *)(v55 - 8) = *(_QWORD *)(v33 + 64);
    v56 = ExAllocateFromNPagedLookasideList(&NtfsDiskFlushContextLookasideList);
    v57 = v56;
    if ( v56 )
    {
      memset(v56, 0, 0x50uLL);
      v57[8] = v78;
      *((_QWORD *)v57 + 8) = v54;
      v57[18] = v79;
      if ( v76 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v77 + 280), 1u);
        *((_QWORD *)v57 + 2) = v77;
        *((_QWORD *)v57 + 3) = v87;
      }
      v58 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v58 - 16) = NtfsFlushCompletionRoutine;
      *(_QWORD *)(v58 - 8) = v57;
      *(_BYTE *)(v58 - 69) = -32;
    }
    else
    {
      v69 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v69 - 16) = NtfsFlushCompletionRoutine;
      *(_QWORD *)(v69 - 8) = v78;
      *(_BYTE *)(v69 - 69) = -32;
    }
    CurrentIrql = KeGetCurrentIrql();
    v60 = v77;
    v61 = IofCallDriver(*(PDEVICE_OBJECT *)(v77 + 224), (PIRP)a2);
    if ( KeGetCurrentIrql() != CurrentIrql )
    {
      v70 = KeGetCurrentIrql();
      KeBugCheckEx(
        0xC8u,
        (unsigned int)(CurrentIrql << 8) | ((unsigned __int64)v70 << 16) | 0x10,
        *(_QWORD *)(v60 + 224),
        0LL,
        0LL);
    }
    if ( v61 == -1073741808 )
      return (unsigned __int32)v75;
  }
  return v61;
}
