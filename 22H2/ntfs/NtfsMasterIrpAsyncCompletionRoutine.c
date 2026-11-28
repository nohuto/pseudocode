/*
 * XREFs of NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0013EA0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C00096A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C00144D0 (NtfsTelemetryCollectReadWritePerfData.c)
 *     NtfsPostRequest @ 0x1C00180D0 (NtfsPostRequest.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0024E88 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C0024F38 (NtfsFreeReservedBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x1C0025604 (NtfsReleaseRangeInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     NtfsReleasePagingRefCount @ 0x1C0032F98 (NtfsReleasePagingRefCount.c)
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0045488 (NtfsCleanupAlignedMdlContext.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C0045514 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsTelemetryPostFileObjectError @ 0x1C0054800 (NtfsTelemetryPostFileObjectError.c)
 */

__int64 __fastcall NtfsMasterIrpAsyncCompletionRoutine(__int64 a1, __int64 a2, int *a3)
{
  ERESOURCE_THREAD v3; // rax
  int v4; // esi
  __int64 v5; // rbp
  struct _ERESOURCE *v6; // r13
  char v7; // r15
  __int64 v9; // rcx
  int v11; // eax
  int v12; // esi
  NTSTATUS v13; // ecx
  _QWORD *v14; // rcx
  char v15; // r15
  __int64 v16; // rax
  unsigned int v17; // edx
  unsigned int v18; // esi
  struct _MDL *v19; // rcx
  PVOID MappedSystemVa; // rax
  unsigned int v21; // r10d
  __int64 v22; // r9
  __int64 v23; // r8
  unsigned __int16 v24; // dx
  unsigned __int16 v25; // ax
  __int64 v26; // rsi
  __int64 v27; // rbp
  void *v28; // r8
  __int64 v29; // rax
  __int64 v30; // r8
  bool v31; // zf
  __int64 v32; // r14
  unsigned int v33; // eax
  unsigned __int64 v34; // rsi
  int v35; // eax
  unsigned int v36; // eax
  _SLIST_ENTRY *v37; // rdi
  unsigned __int64 v38; // rbx
  void (__fastcall *v39)(_SLIST_ENTRY *); // rax
  _QWORD *v41; // [rsp+30h] [rbp-128h] BYREF
  __int64 v42; // [rsp+38h] [rbp-120h]
  ERESOURCE_THREAD ResourceThreadId; // [rsp+40h] [rbp-118h]
  struct _MDL TargetMdl[4]; // [rsp+50h] [rbp-108h] BYREF

  v3 = *((_QWORD *)a3 + 6);
  v4 = a1;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = (struct _ERESOURCE *)*((_QWORD *)a3 + 5);
  v7 = 0;
  v42 = a1;
  v9 = *((_QWORD *)a3 + 4);
  v41 = 0LL;
  ResourceThreadId = v3;
  if ( v9 )
  {
    v7 = 1;
    if ( *(_BYTE *)v5 == 3 )
    {
      v11 = *(_DWORD *)(a2 + 48);
      if ( (unsigned int)v11 <= 0x40000009 || v11 >= 1073741836 )
      {
        v12 = NtfsCopyAlignedMdlDataForRead();
        if ( v12 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v12 < 0xFFFFFFED
            && v12 != -1073741802
            && (unsigned int)(v12 + 2147483643) > 1
            && v12 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v12, 801020LL);
          }
          *(_DWORD *)(a2 + 48) = v12;
        }
        v4 = v42;
      }
    }
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(*((_QWORD *)a3 + 4) + 16LL);
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(*((_QWORD *)a3 + 4) + 24LL);
    NtfsCleanupAlignedMdlContext(a3 + 8);
  }
  v13 = *(_DWORD *)(a2 + 48);
  if ( (unsigned int)v13 <= 0x40000009 || v13 >= 1073741836 )
  {
    if ( !v7 )
    {
      memset(TargetMdl, 0, 0xB8uLL);
      v16 = *(_QWORD *)(a2 + 184);
      if ( *(_BYTE *)v16 == 3 )
      {
        v17 = a3[14];
        v18 = -*(_DWORD *)(*(_QWORD *)(v16 + 40) + 700LL) & (*(_DWORD *)(*(_QWORD *)(v16 + 40) + 700LL) + v17 - 1);
        if ( v18 > v17 )
        {
          v19 = *(struct _MDL **)(a2 + 8);
          *(_DWORD *)&TargetMdl[0].Size = 176;
          *(_QWORD *)&TargetMdl[0].ByteCount = 0x10000LL;
          TargetMdl[0].StartVa = 0LL;
          IoBuildPartialMdl(v19, TargetMdl, (char *)v19->StartVa + v17 + v19->ByteOffset, v18 - v17);
          if ( (TargetMdl[0].MdlFlags & 5) != 0 )
            MappedSystemVa = TargetMdl[0].MappedSystemVa;
          else
            MappedSystemVa = MmMapLockedPagesSpecifyCache(TargetMdl, 0, MmCached, 0LL, 0, 0x40000010u);
          if ( !MappedSystemVa )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787326LL);
            *(_DWORD *)(a2 + 48) = -1073741670;
            v15 = 1;
            goto LABEL_58;
          }
          memset(MappedSystemVa, 0, v18 - a3[14]);
          if ( (TargetMdl[0].MdlFlags & 0x20) != 0 )
            MmUnmapLockedPages(TargetMdl[0].MappedSystemVa, TargetMdl);
        }
      }
    }
    *(_QWORD *)(a2 + 56) = (unsigned int)a3[14];
    v21 = *a3;
    if ( (*a3 & 2) == 0 )
    {
      v22 = *(_QWORD *)(v5 + 48);
      if ( v22 )
      {
        v23 = *((_QWORD *)a3 + 9);
        if ( *(_BYTE *)v5 != 3 )
        {
          if ( v23 )
          {
            v24 = (v21 >> 11) & 1 | 2;
            if ( (v21 & 0x200) == 0 )
              v24 = (v21 >> 11) & 1;
            v25 = v24 | 4;
            if ( (v21 & 0x400) == 0 )
              v25 = v24;
            if ( (unsigned __int16)(v25 & *(_WORD *)(v23 + 4)) != v25 )
              _InterlockedOr16((volatile signed __int16 *)(v23 + 4), v25);
          }
          *(_DWORD *)(v22 + 80) |= 0x1000u;
          v15 = 1;
          goto LABEL_58;
        }
        if ( (v21 & 0x800) != 0 && v23 && (*(_WORD *)(v23 + 4) & 1) == 0 )
          _InterlockedOr16((volatile signed __int16 *)(v23 + 4), 1u);
        *(_DWORD *)(v22 + 80) |= 0x80000u;
      }
    }
    v15 = 1;
    goto LABEL_58;
  }
  if ( (*a3 & 0x42) == 0 && (v13 == -2147483626 || !FsRtlIsTotalDeviceFailure(v13)) )
  {
    if ( !*(_DWORD *)(a2 + 24) )
      NtfsTelemetryPostFileObjectError(v4, a2, 0, 0, *(_DWORD *)(a2 + 48));
    NtfsInitializeIrpContextInternal(a2, 1, 0, (unsigned __int64 *)&v41);
    v14 = v41;
    if ( v41 )
    {
      v41[25] = a3;
      v15 = 0;
      *((_DWORD *)v14 + 3) = *((_DWORD *)v14 + 3) & 0x7FFFFFEF | 0x10;
      goto LABEL_58;
    }
    goto LABEL_57;
  }
  if ( (*a3 & 2) == 0 || *(_DWORD *)(a2 + 48) != -1073741670 )
  {
LABEL_57:
    v15 = 1;
    goto LABEL_58;
  }
  v15 = 1;
  if ( *(_BYTE *)v5 == 3 )
    ++NtfsFailedHandedOffPagingReads;
LABEL_58:
  if ( (*a3 & 0x40) != 0 )
  {
    KeSetEvent((PRKEVENT)(a3 + 2), 1, 0);
    return 3221225494LL;
  }
  v26 = *((_QWORD *)a3 + 8);
  if ( v26 )
  {
    if ( v41 )
      v27 = v41[12];
    else
      v27 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 40LL) + 336LL;
    if ( *(_QWORD *)(v26 + 48) )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = *(_DWORD *)(v26 + 40);
      NtfsDeleteMdlAndBuffer(v27, *(_QWORD *)(a2 + 8), *(_QWORD *)(v26 + 32));
    }
    else if ( *(_QWORD *)(v26 + 32) && !(unsigned __int8)NtfsFreeReservedBuffer(v27, *(_QWORD *)(v26 + 32)) )
    {
      ExFreePoolWithTag(v28, 0);
    }
    v29 = *(_QWORD *)(v26 + 48);
    if ( v29 )
    {
      *(_QWORD *)(a2 + 8) = v29;
      *(_QWORD *)(a2 + 112) = *(_QWORD *)(v26 + 56);
    }
    v30 = *(_QWORD *)(v26 + 96);
    if ( v30 )
      NtfsDeleteMdlAndBuffer(v27, 0LL, v30);
    v31 = *(_DWORD *)(v26 + 88) == 8;
    *(_QWORD *)(v26 + 48) = 0LL;
    *(_QWORD *)(v26 + 56) = 0LL;
    *(_QWORD *)(v26 + 32) = 0LL;
    *(_QWORD *)(v26 + 96) = 0LL;
    *(_DWORD *)(v26 + 40) = 0;
    if ( !v31 )
      ExFreePoolWithTag(*(PVOID *)(v26 + 80), 0);
    if ( (*(_DWORD *)(v26 + 112) & 3) != 0 )
      NtfsReleaseRangeInternal(v26 + 112);
    v32 = *((_QWORD *)a3 + 8);
    v33 = *(_DWORD *)(v32 - 8);
    if ( v33 >= NtfsNumberProcessors )
      v33 %= (unsigned int)NtfsNumberProcessors;
    v34 = NtfsCompressCtxLookasideList + ((unsigned __int64)v33 << 7);
    ++*(_DWORD *)(v34 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v34) < *(_WORD *)(v34 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v34, (PSLIST_ENTRY)(v32 - 8));
    }
    else
    {
      ++*(_DWORD *)(v34 + 32);
      (*(void (__fastcall **)(__int64))(v34 + 56))(v32 - 8);
    }
    *((_QWORD *)a3 + 8) = 0LL;
  }
  if ( v6 )
  {
    if ( (*a3 & 0x10000) != 0 )
      NtfsReleasePagingRefCount(a3, *((_QWORD *)a3 + 9));
    else
      ExReleaseResourceForThreadLite(v6, ResourceThreadId);
  }
  if ( !v15 )
  {
    NtfsPostRequest(v41);
    return 3221225494LL;
  }
  v35 = *(_DWORD *)(a2 + 48);
  if ( ((unsigned int)v35 <= 0x40000009 || v35 >= 1073741836) && *(_QWORD *)(v42 + 8832) )
    NtfsTelemetryCollectReadWritePerfData(v42 + 336, a2);
  v36 = *(a3 - 2);
  v37 = (_SLIST_ENTRY *)(a3 - 2);
  if ( v36 >= NtfsNumberProcessors )
    v36 %= (unsigned int)NtfsNumberProcessors;
  v38 = NtfsIoContextLookasideList + ((unsigned __int64)v36 << 7);
  ++*(_DWORD *)(v38 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v38) < *(_WORD *)(v38 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v38, v37);
  }
  else
  {
    v39 = *(void (__fastcall **)(_SLIST_ENTRY *))(v38 + 56);
    ++*(_DWORD *)(v38 + 32);
    v39(v37);
  }
  return 0LL;
}
