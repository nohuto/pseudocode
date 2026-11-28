/*
 * XREFs of NtfsOffloadWrite @ 0x1C021C9D8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0005E80 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000A320 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsGetIoAtEof @ 0x1C000C4C0 (NtfsGetIoAtEof.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000FADC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0016600 (NtfsUpdateScbFromFileObject.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     NtfsQuerySupportedFeatures @ 0x1C0021A58 (NtfsQuerySupportedFeatures.c)
 *     NtfsClearSupportedFeatures @ 0x1C0021B2C (NtfsClearSupportedFeatures.c)
 *     NtfsAcquireResourceShared @ 0x1C0022F08 (NtfsAcquireResourceShared.c)
 *     RtlLongLongAdd @ 0x1C002DCDC (RtlLongLongAdd.c)
 *     NtfsSetSupportedFeatures @ 0x1C002F870 (NtfsSetSupportedFeatures.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C004A940 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsPrePostIrp @ 0x1C0060470 (NtfsPrePostIrp.c)
 *     NtfsAcquirePagingShared @ 0x1C00CBC50 (NtfsAcquirePagingShared.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0140488 (NtfsCacheCoherencyFlush.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0143968 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeviceIoControl2 @ 0x1C0144880 (NtfsDeviceIoControl2.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C0144CAC (NtfsDeviceIoControlAsync3.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01661E4 (NtfsPrepareForCriticalIo.c)
 *     NtfsCreateOffloadIoContext @ 0x1C0186F00 (NtfsCreateOffloadIoContext.c)
 *     NtfsOffloadUpdateScb @ 0x1C021C794 (NtfsOffloadUpdateScb.c)
 */

__int64 __fastcall NtfsOffloadWrite(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  int v5; // edi
  __int64 v6; // r13
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // ebx
  __int64 v10; // r8
  int v12; // ecx
  _QWORD *v13; // r15
  __int64 v14; // rdi
  LARGE_INTEGER *v15; // r12
  unsigned __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // r10
  BOOLEAN v19; // r11
  PFILE_OBJECT v20; // rsi
  BOOLEAN v21; // r8
  __int64 v22; // rcx
  _QWORD *v23; // rbx
  char v24; // al
  __int64 v25; // rdx
  __int64 v26; // r9
  __int16 v27; // cx
  signed int v28; // ebx
  __int64 v29; // r8
  int v30; // eax
  LARGE_INTEGER *v31; // r14
  int v32; // eax
  LONGLONG QuadPart; // r8
  signed __int64 v34; // r14
  unsigned __int64 v35; // rcx
  _QWORD *v36; // rbx
  _DWORD *v37; // rsi
  int v38; // r9d
  struct _ERESOURCE *v39; // rcx
  PVOID *v40; // rdi
  _QWORD *v41; // rbx
  __int64 v42; // rax
  __int64 v43; // rcx
  char v44; // al
  _QWORD *v45; // rbx
  PEPROCESS ProcessId; // rax
  __int64 *v47; // r15
  _QWORD *v48; // rbx
  _QWORD *v49; // rdi
  _QWORD *v50; // rsi
  unsigned __int64 v51; // r8
  unsigned __int64 v52; // rcx
  __int64 v53; // r9
  char v54; // al
  char *v55; // rdi
  __int64 v56; // rcx
  _OWORD *v57; // rdi
  LARGE_INTEGER *v58; // rax
  _QWORD *v59; // rdi
  int v60; // ebx
  unsigned __int64 v61; // rsi
  char v62; // al
  __int64 v63; // r8
  unsigned __int64 v64; // r10
  unsigned __int64 v65; // rdx
  _QWORD *v66; // rdi
  _DWORD *v67; // r15
  int v68; // ebx
  int v69; // eax
  LARGE_INTEGER v70; // r14
  _FILE_OBJECT *v71; // r15
  LARGE_INTEGER *v72; // rdi
  _DWORD *v73; // rdi
  __int64 v74; // r9
  int v75; // eax
  unsigned int v76; // eax
  _QWORD *v77; // rsi
  _QWORD *v78; // rdi
  __int64 v79; // rcx
  _QWORD *v80; // rsi
  __int64 v81; // rax
  LARGE_INTEGER *v82; // [rsp+30h] [rbp-E8h]
  PLARGE_INTEGER v83; // [rsp+30h] [rbp-E8h]
  PULONG v84; // [rsp+38h] [rbp-E0h]
  __int64 v85; // [rsp+40h] [rbp-D8h]
  PVOID v86; // [rsp+48h] [rbp-D0h]
  unsigned int v87; // [rsp+60h] [rbp-B8h]
  unsigned __int32 v88; // [rsp+60h] [rbp-B8h]
  int v89; // [rsp+60h] [rbp-B8h]
  unsigned int v90; // [rsp+60h] [rbp-B8h]
  char v91; // [rsp+64h] [rbp-B4h]
  _QWORD *v92; // [rsp+68h] [rbp-B0h] BYREF
  char v93[8]; // [rsp+70h] [rbp-A8h] BYREF
  PVOID Entry; // [rsp+78h] [rbp-A0h]
  __int64 v95; // [rsp+80h] [rbp-98h]
  int v96[2]; // [rsp+88h] [rbp-90h] BYREF
  __int64 v97; // [rsp+90h] [rbp-88h] BYREF
  PVOID v98; // [rsp+98h] [rbp-80h] BYREF
  int v99; // [rsp+A0h] [rbp-78h]
  int v100[2]; // [rsp+A8h] [rbp-70h] BYREF
  PFILE_OBJECT FileObject; // [rsp+B0h] [rbp-68h]
  _QWORD *v102; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v103; // [rsp+C0h] [rbp-58h]
  __int64 v104; // [rsp+C8h] [rbp-50h]
  signed __int64 v105; // [rsp+D0h] [rbp-48h]
  unsigned __int64 v106[8]; // [rsp+D8h] [rbp-40h] BYREF
  char *Context; // [rsp+120h] [rbp+8h]
  PIRP Irp; // [rsp+128h] [rbp+10h]
  BOOLEAN v109; // [rsp+130h] [rbp+18h] BYREF
  __int64 v110; // [rsp+138h] [rbp+20h] BYREF

  Irp = a2;
  Context = (char *)a1;
  v110 = 0LL;
  v102 = 0LL;
  v92 = 0LL;
  v97 = 0LL;
  *(_QWORD *)v100 = 0LL;
  *(_QWORD *)v96 = 0LL;
  v109 = 0;
  v91 = 1;
  Entry = 0LL;
  v95 = 0LL;
  v98 = 0LL;
  v93[0] = 0;
  v4 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  FileObject = *(PFILE_OBJECT *)(v4 + 48);
  v5 = NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v110, &v102, (__int64)&v92, (__int64)&v97, 0);
  v6 = v110;
  if ( !NtfsQuerySupportedFeatures(v110, a1, v7, 1) )
  {
    v9 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1211986LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741637, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1211987LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  v104 = 2LL;
  if ( v5 != 2 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211996LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1211997LL;
    goto LABEL_6;
  }
  v12 = *(_DWORD *)(v6 + 4);
  if ( (v12 & 0xA000021) != 1 )
  {
    if ( (v12 & 0x20) != 0 )
    {
      v9 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225865LL, 1212013LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741431, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1212014LL;
      goto LABEL_6;
    }
    if ( (v12 & 0x8000000) != 0 || (v12 & 1) == 0 )
    {
      v9 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226094LL, 1212025LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741202, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1212026LL;
      goto LABEL_6;
    }
    if ( (v12 & 0x2000000) != 0 )
    {
      v9 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225634LL, 1212035LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741662, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1212036LL;
      goto LABEL_6;
    }
  }
  v13 = v92;
  if ( (v92[62] & 0x1000000) == 0 )
  {
    LOBYTE(v110) = Context[12] & 1;
    v14 = v97;
    if ( v97 && (*(_DWORD *)(v97 + 4) & 0x2000) != 0 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1212061LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1212062LL;
      goto LABEL_6;
    }
    if ( *(_DWORD *)(v4 + 16) < 0x220u )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1212073LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741789, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1212074LL;
      goto LABEL_6;
    }
    if ( *(_DWORD *)(v4 + 8) < 0x10u )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1212079LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741789, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1212080LL;
      goto LABEL_6;
    }
    v15 = (LARGE_INTEGER *)*((_QWORD *)Irp + 3);
    v16 = *(unsigned int *)(v6 + 364);
    if ( v15[1].QuadPart % v16 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1212096LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, 1LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1212097LL;
      goto LABEL_6;
    }
    if ( v15[2].QuadPart % v16 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1212102LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, 1LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1212103LL;
      goto LABEL_6;
    }
    if ( v15[3].QuadPart % v16 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1212108LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, 1LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1212109LL;
      goto LABEL_6;
    }
    if ( v15->LowPart != 544 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1212114LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, 1LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1212115LL;
      goto LABEL_6;
    }
    if ( (int)RtlLongLongAdd(v15[1].QuadPart, v15[2].QuadPart, v106) < 0 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1212126LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, 1LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1212127LL;
      goto LABEL_6;
    }
    if ( !v18 )
    {
      v15->QuadPart = 16LL;
      v15[1].QuadPart = 0LL;
      *((_QWORD *)a2 + 7) = 16LL;
      LOBYTE(v17) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, 0, v17, 1);
      return 0LL;
    }
    if ( v92[64] )
    {
      v9 = -1073700188;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267108LL, 1212151LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073700188, 1LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1212152LL;
      goto LABEL_6;
    }
    if ( v14 )
      *((_DWORD *)Context + 66) = *(_DWORD *)(v14 + 100);
    v20 = FileObject;
    v21 = v19;
    v22 = (__int64)Context;
    if ( !**((_QWORD **)FileObject + 5) )
    {
      v23 = v92;
      v24 = NtfsAcquirePagingShared((__int64)Context, (__int64)v92, v19, 0LL);
      v109 = v24;
      if ( !**((_QWORD **)v20 + 5) )
        goto LABEL_94;
      if ( v24 )
      {
        if ( *(_WORD *)v23 != 1794 )
          v23 = (_QWORD *)v23[21];
        ExReleaseResourceLite((PERESOURCE)v23[14]);
        v109 = 0;
      }
      v21 = v110;
      v22 = (__int64)Context;
    }
    v109 = NtfsAcquirePagingResourceExclusive(v22, (__int64)v92, v21);
LABEL_94:
    if ( !v109 )
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1212200LL);
    v27 = *((_WORD *)v92 + 222);
    if ( (_BYTE)v27 )
    {
      v28 = -1073700188;
      if ( NtfsStatusDebugFlags )
      {
        v29 = 1212211LL;
LABEL_98:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v28, v29);
      }
    }
    else
    {
      if ( (v27 & 0x4000) != 0 )
      {
        v28 = -1073700188;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_99;
        v29 = 1212217LL;
        goto LABEL_98;
      }
      if ( v27 < 0 )
      {
        v28 = -1073700188;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_99;
        v29 = 1212223LL;
        goto LABEL_98;
      }
      v30 = *((_DWORD *)v13 + 124);
      if ( (v30 & 0x10000) != 0 )
      {
        v28 = -1073741202;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_99;
        v29 = 1212233LL;
        goto LABEL_98;
      }
      if ( (v30 & 0x4000000) != 0 )
      {
        v28 = -1073741431;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_99;
        v29 = 1212239LL;
        goto LABEL_98;
      }
      if ( **((_QWORD **)v20 + 5) )
      {
        if ( *((_DWORD *)v92 + 50) )
        {
          v28 = -1073740747;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_99;
          v29 = 1212263LL;
          goto LABEL_98;
        }
        v31 = v15 + 1;
        v28 = NtfsCacheCoherencyFlush(
                (__int64)Context,
                v25,
                (__int64)v92,
                v15[1].QuadPart,
                v15[2].QuadPart,
                1,
                *((_DWORD *)v92 + 51) == 0);
        v87 = v28;
        if ( v28 < 0 )
          goto LABEL_245;
        if ( *((_QWORD *)v20 + 6) )
          CcUninitializeCacheMap(v20, 0LL, 0LL);
      }
      else
      {
        v31 = v15 + 1;
      }
      if ( v14 && (*(_DWORD *)(v14 + 4) & 0x8000) != 0 )
      {
        v28 = -1073741528;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_99;
        v29 = 1212309LL;
        goto LABEL_98;
      }
      v32 = *((_DWORD *)v13 + 124);
      if ( (v32 & 0x40) != 0 )
      {
        v28 = -1073741533;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_99;
        v29 = 1212319LL;
        goto LABEL_98;
      }
      if ( (v32 & 0x10000) != 0 )
        v28 = -1073741202;
      else
        v28 = (v32 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v87 = v28;
      if ( v28 < 0 )
      {
        if ( NtfsStatusDebugFlags && (unsigned int)(v28 + 2147483643) > 1 )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v28, 1212325LL);
        goto LABEL_245;
      }
      QuadPart = v31->QuadPart;
      v34 = v31->QuadPart / (unsigned __int64)*(unsigned int *)(v6 + 356);
      if ( v34 < 0 )
      {
        v28 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_99;
        v29 = 1212342LL;
        goto LABEL_98;
      }
      v35 = QuadPart + v15[2].QuadPart;
      if ( v35 > *(_QWORD *)(v6 + 7824) )
      {
        v28 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_99;
        v29 = 1212352LL;
        goto LABEL_98;
      }
      if ( *((_DWORD *)v92 + 60) == 160 )
      {
        v28 = -1073700188;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_99;
        v29 = 1212359LL;
        goto LABEL_98;
      }
      v36 = v92;
      v37 = v92 + 23;
      if ( (v92[23] & 0x20) == 0 )
      {
        NtfsAcquireResourceShared(v35, (__int64)v92, 1u);
        NtfsUpdateScbFromAttribute((__int64)Context, (__int64)v36, 0LL, v38);
        if ( *(_WORD *)v36 == 1794 )
          v39 = (struct _ERESOURCE *)(v36[13] + 64LL);
        else
          v39 = (struct _ERESOURCE *)v92[1];
        ExReleaseResourceLite(v39);
      }
      v40 = (PVOID *)v92;
      v88 = FsRtlCheckOplock(
              (POPLOCK)v92 + 11,
              Irp,
              Context,
              NtfsOplockComplete,
              (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
      if ( v88 )
      {
        Irp = 0LL;
        Context = 0LL;
        v28 = v88;
        if ( !NtfsStatusDebugFlags
          || ((v88 - 294) & 0xFFFFFFFA) == 0 && v88 != 295
          || v88 >= 0xFFFFFFED
          || v88 == -1073741802
          || v88 + 2147483643 <= 1
          || v88 == 259
          || v88 == -1073741608 )
        {
          goto LABEL_99;
        }
        v29 = 1212396LL;
        goto LABEL_98;
      }
      v41 = v92;
      if ( !*((_BYTE *)v92 + 5) )
      {
        if ( (*(_DWORD *)(v92[22] + 4LL) & 0x4000005) == 1
          && *(_WORD *)v92 == 1797
          && FsRtlOplockIsFastIoPossible(v40 + 11) )
        {
          if ( *((_DWORD *)v41 + 109)
            || (v42 = v41[69]) != 0 && *(_BYTE *)(v42 + 16)
            || (v43 = v41[22], (*(_DWORD *)(v43 + 4) & 0x2000000) != 0)
            || (v13[62] & 0x4000000) != 0
            || v92[64]
            || *(_QWORD *)(v43 + 40) )
          {
            v44 = 2;
          }
          else
          {
            v44 = 1;
          }
        }
        else
        {
          v44 = 0;
        }
        *((_BYTE *)v41 + 5) = v44;
      }
      v45 = v92;
      if ( v92[69] )
      {
        ProcessId = IoGetRequestorProcess(Irp);
        v47 = (__int64 *)&v15[2];
        if ( !FsRtlFastCheckLockForWrite((PFILE_LOCK)v45[69], v15 + 1, v15 + 2, 0, FileObject, ProcessId) )
        {
          v28 = -1073741740;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_99;
          v29 = 1212425LL;
          goto LABEL_98;
        }
      }
      else
      {
        v47 = (__int64 *)&v15[2];
      }
      NtfsPurgeFileRecordCache((__int64)Context);
      if ( (*v37 & 8) != 0 )
      {
        v28 = -1073700188;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_99;
        v29 = 1212441LL;
        goto LABEL_98;
      }
      v48 = v92;
      v49 = v92 + 18;
      v50 = v92 + 13;
      FsRtlAcquireHeaderMutex(v92 + 13, v92 + 18);
      v51 = v15[1].QuadPart;
      if ( v51 >= v48[4] )
      {
        FsRtlReleaseHeaderMutex(v50, v49);
        v28 = -1073741807;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_99;
        v29 = 1212469LL;
        goto LABEL_98;
      }
      v52 = v92[5];
      if ( v51 > v52 )
      {
        FsRtlReleaseHeaderMutex(v50, v49);
        v28 = -1073740750;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_99;
        v29 = 1212482LL;
        goto LABEL_98;
      }
      v53 = *v47;
      if ( *v47 + v51 > v52 )
      {
        v54 = v110;
        if ( !(_BYTE)v110 )
          v54 = 1;
        LOBYTE(v110) = v54;
        NtfsGetIoAtEof((__int64)Context, (__int64)v92, v51, v53, v54, v93);
      }
      FsRtlReleaseHeaderMutex(v50, v49);
      NtfsPreloadAllocationInternal((__int64)Context, (__int64)v92, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      v89 = NtfsPrepareForCriticalIo((__int64)Context, (__int64)Irp, v92, v15[1].QuadPart, *v47, 2);
      if ( v89 < 0 )
      {
        v28 = v89;
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v89 >= 0xFFFFFFED
          || v89 == -1073741802
          || (unsigned int)(v89 + 2147483643) <= 1
          || v89 == -1073741608 )
        {
          goto LABEL_99;
        }
        v29 = 1212552LL;
        goto LABEL_98;
      }
      Entry = ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
      if ( Entry )
      {
        v55 = (char *)Entry;
        memset(Entry, 0, 0x1000uLL);
        *(_DWORD *)v55 = 28;
        v56 = 4LL;
        *((_DWORD *)v55 + 1) = 4;
        *((_DWORD *)v55 + 3) = 32;
        *((_DWORD *)v55 + 4) = 528;
        *((LARGE_INTEGER *)v55 + 5) = v15[3];
        v57 = v55 + 48;
        v58 = v15 + 4;
        do
        {
          *v57 = *(_OWORD *)&v58->LowPart;
          v57[1] = *(_OWORD *)&v58[2].LowPart;
          v57[2] = *(_OWORD *)&v58[4].LowPart;
          v57[3] = *(_OWORD *)&v58[6].LowPart;
          v57[4] = *(_OWORD *)&v58[8].LowPart;
          v57[5] = *(_OWORD *)&v58[10].LowPart;
          v57[6] = *(_OWORD *)&v58[12].LowPart;
          v57 += 8;
          *(v57 - 1) = *(_OWORD *)&v58[14].LowPart;
          v58 += 16;
          --v56;
        }
        while ( v56 );
        v59 = Entry;
        *((_DWORD *)Entry + 5) = 560;
        v60 = 0;
        v99 = 0;
        v105 = v34;
        NtfsPostUsnChangeWithOverrideOption((__int64)Context, (__int64)v92, 1u, 0, v15[1].QuadPart, *v47, 0LL);
        v61 = v95;
        while ( 1 )
        {
          v62 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                  (__int64)(v92 + 48),
                  v34,
                  (LONGLONG *)v100,
                  (LONGLONG *)v96,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
          if ( !v62 && !v60 )
          {
            v28 = -1073741566;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_99;
            v29 = 1212656LL;
            goto LABEL_98;
          }
          if ( v62 )
          {
            if ( *(_QWORD *)v100 == -1LL )
            {
              v28 = -1073741566;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_99;
              v29 = 1212670LL;
              goto LABEL_98;
            }
            v63 = 2LL * v60;
            v59[v63 + 70] = *(_QWORD *)v100 << *(_BYTE *)(v6 + 488);
            v59[v63 + 71] = *(_QWORD *)v96 << *(_BYTE *)(v6 + 488);
            v64 = (*(_QWORD *)v96 << *(_BYTE *)(v6 + 488)) + v95;
            v95 = v64;
            v103 = v64;
            if ( !v60 )
            {
              v65 = v15[1].QuadPart % (unsigned __int64)*(unsigned int *)(v6 + 356);
              if ( v65 )
              {
                v59[70] += v65;
                v59[71] -= v15[1].QuadPart % (unsigned __int64)*(unsigned int *)(v6 + 356);
                v64 = v59[71];
                v95 = v64;
                v103 = v64;
              }
            }
            if ( v64 >= *v47 )
            {
              v59[2 * v60 + 71] += *v47 - v64;
              v95 = *v47;
              v103 = v95;
            }
            v99 = ++v60;
            v61 = v95;
          }
          if ( v60 >= 221 || !v62 && v60 || v61 >= *v47 )
            break;
          v34 += *(_QWORD *)v96;
          v105 = v34;
        }
        v66 = Entry;
        v67 = (char *)Entry + 24;
        v68 = 16 * v60;
        *((_DWORD *)Entry + 6) = v68;
        if ( !(_BYTE)v110 )
        {
          v72 = (LARGE_INTEGER *)Entry;
          v28 = NtfsCreateOffloadIoContext((__int64)Irp, v102, v97, (__int64)Entry, &v109, &v98);
          v87 = v28;
          if ( v28 >= 0 )
          {
            NtfsPrePostIrp((__int64)Context, (__int64)Irp);
            v91 = 0;
            LODWORD(v86) = 3;
            LODWORD(v85) = 16;
            v83 = v72;
            v73 = v98;
            v75 = NtfsDeviceIoControlAsync3(
                    (__int64)Context,
                    *(_QWORD *)(v6 + 224),
                    v6,
                    v74,
                    (__int64)NtfsAsyncOffloadWriteCompletionRoutine,
                    (__int64)v98,
                    (__int64)v83,
                    *v67 + 560,
                    v85,
                    v86,
                    0LL,
                    0LL);
            v28 = v75;
            v87 = v75;
            if ( v75 < 0 )
            {
              v73[2] = v75;
              NtfsAsyncOffloadWriteCompletionRoutine(0LL, 0LL, (__int64)v73);
            }
          }
          goto LABEL_245;
        }
        LODWORD(v84) = 3;
        LODWORD(v82) = 16;
        v69 = NtfsDeviceIoControl2(
                (__int64)Context,
                *(_QWORD *)(v6 + 224),
                v6,
                0x2D9404u,
                (__int64)v66,
                v68 + 560,
                v82,
                v84);
        v90 = v69;
        if ( v69 < 0 )
        {
          if ( v69 == -1073741637 || v69 == -1073740701 )
            NtfsClearSupportedFeatures(v6);
          else
            NtfsSetSupportedFeatures(v6);
        }
        else
        {
          v70.QuadPart = v66[1] + v15[1].QuadPart;
          v71 = FileObject;
          NtfsUpdateFileTimestampsForModification((__int64)FileObject, (__int64)v102, v97);
          if ( v93[0] )
          {
            NtfsUpdateScbFromFileObject((__int64)v71, (__int64)v92, 0);
            NtfsOffloadUpdateScb((__int64)Context, (__int64)v92, v71, v70);
          }
          v15[1] = (LARGE_INTEGER)v66[1];
          v15->QuadPart = 16LL;
        }
        v28 = v90;
        if ( NtfsStatusDebugFlags
          && v90
          && v90 != 294
          && v90 - 298 > 1
          && v90 < 0xFFFFFFED
          && v90 != -1073741802
          && v90 + 2147483643 > 1
          && v90 != 259
          && v90 != -1073741608 )
        {
          v29 = 1212823LL;
          goto LABEL_98;
        }
        goto LABEL_99;
      }
      v28 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        v29 = 1212565LL;
        goto LABEL_98;
      }
    }
LABEL_99:
    v87 = v28;
LABEL_245:
    if ( v91 )
    {
      if ( v109 )
      {
        if ( Context && *((_DWORD *)Context + 6) )
        {
          v76 = 0;
          v77 = Context + 40;
          while ( *v77 && *v77 != v92[21] )
          {
            ++v76;
            ++v77;
            if ( v76 >= 2 )
              goto LABEL_262;
          }
          *(_QWORD *)&Context[8 * v76 + 40] = v92[21];
        }
        else
        {
          v78 = v92;
          v79 = v92[21];
          if ( *(_WORD *)v79 != 1794 )
            v79 = *(_QWORD *)(v79 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v79 + 112));
          if ( Context )
          {
            v80 = Context + 40;
            do
            {
              if ( *v80 == v78[21] )
                *v80 = 0LL;
              ++v80;
              --v104;
            }
            while ( v104 );
          }
        }
      }
LABEL_262:
      if ( Entry )
        ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
      if ( v98 )
        ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v98);
    }
    if ( Irp )
    {
      if ( v91 )
      {
        v81 = 0LL;
        if ( v28 >= 0 )
          v81 = 16LL;
        *((_QWORD *)Irp + 7) = v81;
      }
      else
      {
        Irp = 0LL;
        v87 = 259;
      }
    }
    if ( NtfsStatusDebugFlags
      && v87
      && v87 != 294
      && v87 - 298 > 1
      && v87 < 0xFFFFFFED
      && v87 != -1073741802
      && v87 + 2147483643 > 1
      && v87 != 259
      && v87 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, v87, 1212941LL);
    }
    LOBYTE(v26) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, v87, v26, (v87 & 0x80000000) == 0);
    v9 = v87;
    if ( !NtfsStatusDebugFlags
      || !v87
      || v87 == 294
      || v87 - 298 <= 1
      || v87 >= 0xFFFFFFED
      || v87 == -1073741802
      || v87 + 2147483643 <= 1
      || v87 == 259
      || v87 == -1073741608 )
    {
      return v9;
    }
    v10 = 1212943LL;
    goto LABEL_6;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 1212047LL);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741816, v8, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1212048LL);
  return 3221225480LL;
}
