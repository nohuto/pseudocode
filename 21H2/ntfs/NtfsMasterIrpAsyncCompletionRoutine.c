/*
 * XREFs of NtfsMasterIrpAsyncCompletionRoutine @ 0x1C001F340
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     NtfsPostRequest @ 0x1C0011ED0 (NtfsPostRequest.c)
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C001F970 (NtfsTelemetryCollectReadWritePerfData.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0025D78 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C0025E28 (NtfsFreeReservedBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x1C00264F4 (NtfsReleaseRangeInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     NtfsReleasePagingRefCount @ 0x1C0034FD8 (NtfsReleasePagingRefCount.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0046B38 (NtfsCleanupAlignedMdlContext.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C0046BC4 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsTelemetryPostFileObjectError @ 0x1C0055F40 (NtfsTelemetryPostFileObjectError.c)
 */

__int64 __fastcall NtfsMasterIrpAsyncCompletionRoutine(__int64 a1, __int64 a2, int *a3)
{
  ERESOURCE_THREAD v3; // rax
  int v4; // esi
  __int64 v5; // rbp
  char v6; // r12
  struct _ERESOURCE *v7; // r13
  char v8; // r15
  int *v9; // rbx
  __int64 v10; // rcx
  int v12; // eax
  int v13; // esi
  NTSTATUS v14; // ecx
  _DWORD *v15; // rcx
  char v16; // r15
  unsigned int v17; // r12d
  __int64 v18; // rax
  unsigned int v19; // edx
  unsigned int v20; // esi
  struct _MDL *v21; // rcx
  PVOID MappedSystemVa; // rax
  unsigned int v23; // r10d
  __int64 v24; // r9
  unsigned __int16 v25; // dx
  unsigned __int16 v26; // ax
  __int64 v27; // rsi
  __int64 v28; // rbp
  void *v29; // r8
  __int64 v30; // rax
  __int64 v31; // r8
  bool v32; // zf
  __int64 v33; // r14
  unsigned int v34; // eax
  unsigned __int64 v35; // rsi
  int v36; // eax
  unsigned int v37; // eax
  _SLIST_ENTRY *v38; // rdi
  unsigned __int64 v39; // rbx
  void (__fastcall *v40)(_SLIST_ENTRY *); // rax
  _DWORD *v42; // [rsp+30h] [rbp-128h] BYREF
  __int64 v43; // [rsp+38h] [rbp-120h]
  ERESOURCE_THREAD ResourceThreadId; // [rsp+40h] [rbp-118h]
  struct _MDL TargetMdl[4]; // [rsp+50h] [rbp-108h] BYREF

  v3 = *((_QWORD *)a3 + 6);
  v4 = a1;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = 0;
  v7 = (struct _ERESOURCE *)*((_QWORD *)a3 + 5);
  v8 = 0;
  v43 = a1;
  v9 = a3;
  v10 = *((_QWORD *)a3 + 4);
  v42 = 0LL;
  ResourceThreadId = v3;
  if ( v10 )
  {
    v8 = 1;
    if ( *(_BYTE *)v5 == 3 )
    {
      v12 = *(_DWORD *)(a2 + 48);
      if ( (unsigned int)v12 <= 0x40000009 || v12 >= 1073741836 )
      {
        v13 = NtfsCopyAlignedMdlDataForRead();
        if ( v13 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v13 < 0xFFFFFFED
            && v13 != -1073741802
            && (unsigned int)(v13 + 2147483643) > 1
            && v13 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v13, 801082LL);
          }
          *(_DWORD *)(a2 + 48) = v13;
        }
        v4 = v43;
      }
    }
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(*((_QWORD *)v9 + 4) + 16LL);
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(*((_QWORD *)v9 + 4) + 24LL);
    NtfsCleanupAlignedMdlContext(v9 + 8);
  }
  v14 = *(_DWORD *)(a2 + 48);
  if ( (unsigned int)v14 <= 0x40000009 || v14 >= 1073741836 )
  {
    if ( !v8 )
    {
      memset(TargetMdl, 0, 0xB8uLL);
      v18 = *(_QWORD *)(a2 + 184);
      if ( *(_BYTE *)v18 == 3 )
      {
        v19 = v9[14];
        v20 = -*(_DWORD *)(*(_QWORD *)(v18 + 40) + 700LL) & (*(_DWORD *)(*(_QWORD *)(v18 + 40) + 700LL) + v19 - 1);
        if ( v20 > v19 )
        {
          v21 = *(struct _MDL **)(a2 + 8);
          *(_DWORD *)&TargetMdl[0].Size = 176;
          *(_QWORD *)&TargetMdl[0].ByteCount = 0x10000LL;
          TargetMdl[0].StartVa = 0LL;
          IoBuildPartialMdl(v21, TargetMdl, (char *)v21->StartVa + v19 + v21->ByteOffset, v20 - v19);
          if ( (TargetMdl[0].MdlFlags & 5) != 0 )
            MappedSystemVa = TargetMdl[0].MappedSystemVa;
          else
            MappedSystemVa = MmMapLockedPagesSpecifyCache(TargetMdl, 0, MmCached, 0LL, 0, 0x40000010u);
          if ( !MappedSystemVa )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787326LL);
            *(_DWORD *)(a2 + 48) = -1073741670;
            v16 = 1;
            goto LABEL_58;
          }
          memset(MappedSystemVa, 0, v20 - v9[14]);
          if ( (TargetMdl[0].MdlFlags & 0x20) != 0 )
            MmUnmapLockedPages(TargetMdl[0].MappedSystemVa, TargetMdl);
        }
      }
    }
    *(_QWORD *)(a2 + 56) = (unsigned int)v9[14];
    v23 = *v9;
    if ( (*v9 & 2) == 0 )
    {
      v24 = *(_QWORD *)(v5 + 48);
      if ( v24 )
      {
        a3 = (int *)*((_QWORD *)v9 + 9);
        if ( *(_BYTE *)v5 != 3 )
        {
          if ( a3 )
          {
            v25 = (v23 >> 11) & 1 | 2;
            if ( (v23 & 0x200) == 0 )
              v25 = (v23 >> 11) & 1;
            v26 = v25 | 4;
            if ( (v23 & 0x400) == 0 )
              v26 = v25;
            if ( (unsigned __int16)(v26 & a3[1]) != v26 )
              _InterlockedOr16((volatile signed __int16 *)a3 + 2, v26);
          }
          *(_DWORD *)(v24 + 80) |= 0x1000u;
          v16 = 1;
          goto LABEL_58;
        }
        if ( (v23 & 0x800) != 0 && a3 && (a3[1] & 1) == 0 )
          _InterlockedOr16((volatile signed __int16 *)a3 + 2, 1u);
        *(_DWORD *)(v24 + 80) |= 0x80000u;
      }
    }
    v16 = 1;
    goto LABEL_58;
  }
  if ( (*v9 & 0x42) == 0 && (v14 == -2147483626 || !FsRtlIsTotalDeviceFailure(v14)) )
  {
    if ( !*(_DWORD *)(a2 + 24) )
      NtfsTelemetryPostFileObjectError(v4, a2, 0, 0, *(_DWORD *)(a2 + 48));
    NtfsInitializeIrpContextInternal(a2, 1, 0, (unsigned __int64 *)&v42);
    v15 = v42;
    if ( v42 )
    {
      *((_QWORD *)v42 + 25) = v9;
      v16 = 0;
      v17 = (unsigned int)*v9 >> 5;
      v15[3] = v15[3] & 0x7FFFFFEF | 0x10;
      v6 = v17 & 1;
      goto LABEL_58;
    }
    goto LABEL_57;
  }
  if ( (*v9 & 2) == 0 || *(_DWORD *)(a2 + 48) != -1073741670 )
  {
LABEL_57:
    v16 = 1;
    goto LABEL_58;
  }
  v16 = 1;
  if ( *(_BYTE *)v5 == 3 )
    ++NtfsFailedHandedOffPagingReads;
LABEL_58:
  if ( (*v9 & 0x40) != 0 )
  {
    KeSetEvent((PRKEVENT)(v9 + 2), 1, 0);
    return 3221225494LL;
  }
  v27 = *((_QWORD *)v9 + 8);
  if ( v27 )
  {
    if ( v42 )
      v28 = *((_QWORD *)v42 + 12);
    else
      v28 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 40LL) + 336LL;
    if ( *(_QWORD *)(v27 + 48) )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = *(_DWORD *)(v27 + 40);
      NtfsDeleteMdlAndBuffer(v28, *(_QWORD *)(a2 + 8), *(_QWORD *)(v27 + 32));
    }
    else if ( *(_QWORD *)(v27 + 32) && !(unsigned __int8)NtfsFreeReservedBuffer(v28, *(_QWORD *)(v27 + 32)) )
    {
      ExFreePoolWithTag(v29, 0);
    }
    v30 = *(_QWORD *)(v27 + 48);
    if ( v30 )
    {
      *(_QWORD *)(a2 + 8) = v30;
      *(_QWORD *)(a2 + 112) = *(_QWORD *)(v27 + 56);
    }
    v31 = *(_QWORD *)(v27 + 96);
    if ( v31 )
      NtfsDeleteMdlAndBuffer(v28, 0LL, v31);
    v32 = *(_DWORD *)(v27 + 88) == 8;
    *(_QWORD *)(v27 + 48) = 0LL;
    *(_QWORD *)(v27 + 56) = 0LL;
    *(_QWORD *)(v27 + 32) = 0LL;
    *(_QWORD *)(v27 + 96) = 0LL;
    *(_DWORD *)(v27 + 40) = 0;
    if ( !v32 )
      ExFreePoolWithTag(*(PVOID *)(v27 + 80), 0);
    if ( (*(_DWORD *)(v27 + 112) & 3) != 0 )
      NtfsReleaseRangeInternal(v27 + 112);
    v33 = *((_QWORD *)v9 + 8);
    v34 = *(_DWORD *)(v33 - 8);
    if ( v34 >= NtfsNumberProcessors )
      v34 %= (unsigned int)NtfsNumberProcessors;
    v35 = NtfsCompressCtxLookasideList + ((unsigned __int64)v34 << 7);
    ++*(_DWORD *)(v35 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v35) < *(_WORD *)(v35 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v35, (PSLIST_ENTRY)(v33 - 8));
    }
    else
    {
      ++*(_DWORD *)(v35 + 32);
      (*(void (__fastcall **)(__int64))(v35 + 56))(v33 - 8);
    }
    *((_QWORD *)v9 + 8) = 0LL;
  }
  if ( v7 )
  {
    if ( (*v9 & 0x10000) != 0 )
      NtfsReleasePagingRefCount(v9, *((_QWORD *)v9 + 9), a3);
    else
      ExReleaseResourceForThreadLite(v7, ResourceThreadId);
  }
  if ( !v16 )
  {
    NtfsPostRequest(v42, a2, 0, v6);
    return 3221225494LL;
  }
  v36 = *(_DWORD *)(a2 + 48);
  if ( ((unsigned int)v36 <= 0x40000009 || v36 >= 1073741836) && *(_QWORD *)(v43 + 8832) )
    NtfsTelemetryCollectReadWritePerfData(v43 + 336, a2);
  v37 = *(v9 - 2);
  v38 = (_SLIST_ENTRY *)(v9 - 2);
  if ( v37 >= NtfsNumberProcessors )
    v37 %= (unsigned int)NtfsNumberProcessors;
  v39 = NtfsIoContextLookasideList + ((unsigned __int64)v37 << 7);
  ++*(_DWORD *)(v39 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v39) < *(_WORD *)(v39 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v39, v38);
  }
  else
  {
    v40 = *(void (__fastcall **)(_SLIST_ENTRY *))(v39 + 56);
    ++*(_DWORD *)(v39 + 32);
    v40(v38);
  }
  return 0LL;
}
