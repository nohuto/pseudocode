/*
 * XREFs of NtfsShuffleFile @ 0x1C022C4CC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0002C20 (NtfsSetBothCacheSizes.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0005E80 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00063A0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0012684 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0012E2C (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00D8D24 (NtfsDeleteAllocationInternal.c)
 *     NtfsDeleteAllocation @ 0x1C00D95F4 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00DB4F4 (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C00DD1E4 (NtfsAddAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DED2C (NtfsAddAttributeAllocation.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00E87F0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C010AE20 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0140488 (NtfsCacheCoherencyFlush.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C023A95C (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsShuffleFile(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r14
  __int64 v4; // rbx
  __int64 v5; // r9
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  LONGLONG v10; // r8
  __int64 v11; // rbx
  LONGLONG v12; // r11
  __int64 v13; // rcx
  LONGLONG v14; // r10
  int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // r13
  __int64 v19; // r14
  BOOLEAN v20; // r15
  unsigned int i; // eax
  __int64 v22; // rcx
  int v23; // r9d
  __int64 v24; // r13
  __int64 v25; // r14
  BOOLEAN v26; // r15
  unsigned int j; // eax
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // r8
  __int64 v31; // rsi
  __int64 v32; // r15
  LONGLONG v33; // rax
  __int64 *v34; // r13
  LONGLONG v35; // r14
  __int64 v36; // rdx
  __int64 v37; // r8
  int v38; // eax
  unsigned int v39; // eax
  __int64 v40; // r9
  __int64 v41; // rcx
  __int64 v42; // r15
  __int64 v43; // rax
  char v44; // cl
  LONGLONG v45; // r14
  __int64 v46; // r13
  __int64 v47; // rsi
  __int64 v48; // r15
  __int64 v49; // r8
  __int64 *v50; // r14
  __int64 v51; // r11
  __int64 v52; // rcx
  int *v53; // r15
  int v54; // edx
  __int64 *v55; // r8
  signed __int64 v56; // r9
  bool v57; // zf
  signed __int64 v58; // r10
  LONGLONG *v59; // r13
  __int64 v60; // rax
  LONGLONG v61; // r9
  __int64 v62; // rcx
  int v63; // edx
  signed __int64 *v64; // r8
  signed __int64 v65; // r10
  bool v66; // zf
  signed __int64 v67; // r9
  struct _CC_FILE_SIZES *v68; // r14
  LARGE_INTEGER v69; // rcx
  LARGE_INTEGER *v70; // r8
  __int64 v71; // r9
  __int64 v72; // r15
  __int64 v73; // r14
  LONGLONG v74; // rax
  LONGLONG v75; // r8
  __int64 v76; // rsi
  __int64 v77; // r14
  __int64 v78; // rsi
  LARGE_INTEGER v79; // rax
  struct _CC_FILE_SIZES *v80; // r13
  LONGLONG *v81; // r15
  signed __int64 v82; // rax
  LONGLONG v83; // r10
  signed __int64 v84; // rcx
  int *v85; // r11
  int v86; // edx
  signed __int64 *v87; // r9
  signed __int64 *v88; // r14
  signed __int64 v89; // r8
  bool v90; // zf
  signed __int64 v91; // r10
  __int64 *v92; // r14
  __int64 v93; // rcx
  int v94; // edx
  __int64 *v95; // r8
  signed __int64 v96; // r10
  bool v97; // zf
  signed __int64 v98; // r9
  __int64 v99; // r9
  unsigned int k; // eax
  __int64 v101; // rdx
  __int64 v102; // r9
  __int64 v103; // rsi
  unsigned int m; // ecx
  char v105; // [rsp+50h] [rbp-128h]
  char v106; // [rsp+51h] [rbp-127h]
  char v107; // [rsp+52h] [rbp-126h]
  unsigned int v108; // [rsp+54h] [rbp-124h]
  int v109[2]; // [rsp+60h] [rbp-118h] BYREF
  __int64 v110; // [rsp+68h] [rbp-110h] BYREF
  LONGLONG v111; // [rsp+70h] [rbp-108h] BYREF
  int v112[2]; // [rsp+78h] [rbp-100h] BYREF
  int v113[2]; // [rsp+80h] [rbp-F8h] BYREF
  LONGLONG v114; // [rsp+88h] [rbp-F0h]
  LARGE_INTEGER NewFileSize; // [rsp+90h] [rbp-E8h] BYREF
  unsigned int v116; // [rsp+98h] [rbp-E0h]
  unsigned int v117; // [rsp+9Ch] [rbp-DCh]
  LONGLONG v118; // [rsp+A0h] [rbp-D8h]
  PSECTION_OBJECT_POINTERS *v119; // [rsp+A8h] [rbp-D0h]
  LONGLONG v120; // [rsp+B0h] [rbp-C8h] BYREF
  LONGLONG v121; // [rsp+B8h] [rbp-C0h] BYREF
  LONGLONG v122; // [rsp+C0h] [rbp-B8h] BYREF
  __int64 v123; // [rsp+C8h] [rbp-B0h]
  __int64 v124; // [rsp+D0h] [rbp-A8h] BYREF
  int v125[38]; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v127; // [rsp+190h] [rbp+18h] BYREF
  LONGLONG v128; // [rsp+198h] [rbp+20h]

  v2 = a2;
  memset(v125, 0, 0x58uLL);
  v110 = 0LL;
  *(_QWORD *)v109 = 0LL;
  v127 = 0LL;
  v124 = 0LL;
  NewFileSize.QuadPart = 0LL;
  *(_QWORD *)v112 = 0LL;
  v120 = 0LL;
  v111 = 0LL;
  *(_QWORD *)v113 = 0LL;
  v106 = 0;
  v107 = 0;
  v105 = 0;
  *(_DWORD *)(a1 + 12) |= 0x401u;
  v4 = *(_QWORD *)(v2 + 184);
  v128 = v4;
  v119 = *(PSECTION_OBJECT_POINTERS **)(v4 + 48);
  NtfsDecodeFileObject(a1, (__int64)v119, (__int64)&v110, v109, (__int64)&v127, (__int64)&v124, 1);
  if ( *(_BYTE *)(v2 + 64) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1219112LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1219113LL);
    return 3221225506LL;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x18u )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1219123LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741789, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1219124LL;
    goto LABEL_12;
  }
  v9 = *(_QWORD *)(v2 + 24);
  v123 = v9;
  v10 = *(_QWORD *)(v9 + 8);
  v122 = v10;
  if ( !v10 )
  {
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, 0, v9, 1);
    return 0LL;
  }
  v11 = v110;
  if ( (*(_DWORD *)(v110 + 4) & 0x2000000) != 0 )
  {
    v7 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1219145LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1219146LL;
LABEL_12:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  v12 = v10;
  if ( v10 <= 0 )
    v12 = -v10;
  v114 = v12;
  v13 = *(_QWORD *)v9;
  v14 = *(_QWORD *)v9 + v12;
  v121 = v14;
  if ( v13 < 0
    || (v15 = *(_DWORD *)(v110 + 480), ((unsigned int)v13 & v15) != 0)
    || ((unsigned int)v12 & v15) != 0
    || v14 < 0
    || v14 <= v13
    || v14 > *(_QWORD *)(v110 + 7824) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1219166LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v9, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1219167LL);
    return 3221225485LL;
  }
  if ( v10 > 0 && (*(_DWORD *)(v9 + 16) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1219193LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741637, v9, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1219194LL);
    return 3221225659LL;
  }
  NtfsAcquireSharedVcb(a1, v110, 1);
  v16 = *(unsigned int *)(v11 + 4);
  if ( (*(_DWORD *)(v11 + 4) & 0x8000823) != 1 )
  {
    if ( (v16 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1219206LL);
      v108 = -1073741431;
    }
    else if ( (v16 & 2) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1219212LL);
      v108 = -1073741790;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1219220LL);
      v108 = -1073741202;
    }
    goto LABEL_304;
  }
  v17 = v127;
  if ( *(_QWORD *)(v127 + 16) )
  {
    v18 = *(_QWORD *)v109;
    v19 = 0LL;
    v20 = 0;
    if ( **(_WORD **)v109 == 1794 )
    {
      v19 = *(_QWORD *)v109;
    }
    else if ( *(_QWORD *)(*(_QWORD *)v109 + 16LL) )
    {
      v19 = *(_QWORD *)(*(_QWORD *)v109 + 168LL);
    }
    do
    {
      if ( (*(_DWORD *)(v19 + 16) & 0x200) == 0
        || (*(_DWORD *)(a1 + 16) & 0x40000000) != 0
        || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v19 + 96) + 2168LL)) )
      {
        if ( v20 )
          break;
      }
      else
      {
        if ( v20 )
          ExReleaseResourceLite(*(PERESOURCE *)(v19 + 112));
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v19 + 96) + 9712LL), Executive, 0, 0, 0LL);
      }
      v20 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 112), 1u);
    }
    while ( v20 );
    if ( v20 )
    {
      v116 = 0;
      for ( i = 0; ; ++i )
      {
        v116 = i;
        if ( i >= 2 )
          break;
        v22 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v22 || v22 == v18 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v18;
          break;
        }
      }
    }
    v106 = 1;
  }
  NtfsAcquireExclusiveScbEx(a1, v17, 0);
  v107 = 1;
  if ( v106 || !*(_QWORD *)(v17 + 16) )
    goto LABEL_94;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v17 + 168), 0);
  v24 = *(_QWORD *)v109;
  v25 = 0LL;
  v26 = 0;
  if ( **(_WORD **)v109 == 1794 )
  {
    v25 = *(_QWORD *)v109;
  }
  else if ( *(_QWORD *)(*(_QWORD *)v109 + 16LL) )
  {
    v25 = *(_QWORD *)(*(_QWORD *)v109 + 168LL);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v25 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v25 + 96) + 2168LL)) )
    {
      if ( v26 )
        ExReleaseResourceLite(*(PERESOURCE *)(v25 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v25 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_85;
    }
    if ( v26 )
      break;
LABEL_85:
    v26 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v25 + 112), 1u);
    if ( !v26 )
      goto LABEL_93;
  }
  v117 = 0;
  for ( j = 0; ; ++j )
  {
    v117 = j;
    if ( j >= 2 )
      break;
    v28 = *(_QWORD *)(a1 + 8LL * j + 40);
    if ( !v28 || v28 == v24 )
    {
      *(_QWORD *)(a1 + 8LL * j + 40) = v24;
      break;
    }
  }
LABEL_93:
  v106 = 1;
  NtfsAcquireExclusiveScbEx(a1, v17, 0);
  v107 = 1;
LABEL_94:
  v29 = *(_DWORD *)(v17 + 496);
  if ( (v29 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1219253LL);
    v108 = -1073741533;
    goto LABEL_303;
  }
  if ( (v29 & 2) != 0 && v124 && (*(_DWORD *)(v124 + 4) & 0x8000000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v30 = 1219261LL;
      goto LABEL_103;
    }
    goto LABEL_104;
  }
  v31 = *(_QWORD *)v109;
  if ( (*(_DWORD *)(*(_QWORD *)v109 + 4LL) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, *(__int64 *)v109, 0LL, 0LL);
    v16 = *(unsigned int *)(*(_QWORD *)(v31 + 96) + 4512LL);
    if ( (v16 & 0x10) != 0 )
      NtfsFixupQuota(a1, v31);
  }
  if ( *(_DWORD *)(v17 + 240) != 128 || (v16 = *(unsigned int *)(*(_QWORD *)(v17 + 168) + 4LL), (v16 & 1) != 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v37 = 1219290LL;
LABEL_301:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v37);
    }
LABEL_302:
    v108 = -1073741811;
    goto LABEL_303;
  }
  v16 = *(unsigned int *)(*(_QWORD *)v109 + 176LL);
  v32 = v128;
  if ( (v16 & 1) != 0 && (*(_BYTE *)(v128 + 2) & 0x40) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v30 = 1219296LL;
LABEL_103:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v30);
    }
LABEL_104:
    v108 = -1073741790;
    goto LABEL_303;
  }
  if ( (*(_DWORD *)(v17 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v17, 0LL, v23);
  v33 = *(_QWORD *)(v17 + 32);
  if ( *(_QWORD *)(v17 + 40) != v33
    || (v34 = (__int64 *)v123, *(_QWORD *)v123 >= v33)
    || (v35 = v122, v122 <= 0) && v121 >= v33
    || *(_WORD *)(v17 + 248)
    || (v16 = *(_QWORD *)(v17 + 552)) != 0 && FsRtlAreThereCurrentOrInProgressFileLocks((PFILE_LOCK)v16)
    || *(_QWORD *)(v17 + 512)
    || FsRtlCurrentOplock((POPLOCK)(v17 + 88))
    || (v16 = 49407LL, (*(_WORD *)(v17 + 444) & 0xC0FF) != 0)
    || (v16 = *(unsigned int *)(v110 + 4512), (v16 & 0x70) != 0)
    && (*(_DWORD *)(v17 + 496) & 0x80u) != 0
    && *(_QWORD *)(*(_QWORD *)v109 + 120LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1219331LL);
    v108 = -1073741637;
    goto LABEL_303;
  }
  v36 = *(_QWORD *)(v17 + 32) + v34[1];
  NewFileSize.QuadPart = v36;
  if ( v35 > 0 && (v36 > *(_QWORD *)(v110 + 7824) || v36 <= 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v37 = 1219343LL;
      goto LABEL_301;
    }
    goto LABEL_302;
  }
  v38 = *(_DWORD *)(v32 - 64);
  if ( v38 == -1 )
  {
    *(_DWORD *)(v32 - 64) = 0;
    v38 = 0;
  }
  v39 = v38 + 1;
  *(_DWORD *)(v32 - 64) = v39;
  if ( v39 > 0xA )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1219361LL);
    v108 = -1073741740;
    goto LABEL_303;
  }
  if ( v35 > 0 && (*(_DWORD *)(v17 + 184) & 8) != 0 )
  {
    memset(v125, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v17 + 168),
            (_DWORD *)(*(_QWORD *)(v17 + 168) + 8LL),
            *(_DWORD *)(v17 + 240),
            (PCUNICODE_STRING)(v17 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v125)
      && (*(_DWORD *)(v17 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2u,
        1219377,
        v40,
        (int *)(*(_QWORD *)(v17 + 168) + 8LL),
        *(_QWORD *)(v17 + 168),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900129B31LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1219377LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v17 + 168) + 8, *(_QWORD *)(v17 + 168), 1219377LL);
    }
    NtfsConvertToNonresident(a1, *(_QWORD *)(v17 + 168), *(__int64 *)v125, 1, v125);
    NtfsCleanupAttributeContext(v41, v125);
    v105 = 0;
  }
  v108 = NtfsCacheCoherencyFlush(a1, v36, v17, *v34, *(_QWORD *)(v17 + 32) - *v34, 1, 0);
  if ( (v108 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags
      && v108 < 0xFFFFFFED
      && v108 != -1073741802
      && v108 + 2147483643 > 1
      && v108 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v108, 1219399LL);
    }
    goto LABEL_303;
  }
  if ( v35 <= 0 && !MmCanFileBeTruncated(v119[5], &NewFileSize) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226051LL, 1219407LL);
    v108 = -1073741245;
    goto LABEL_303;
  }
  v42 = v110;
  v111 = (*v34 + *(unsigned int *)(v110 + 480)) >> *(_BYTE *)(v110 + 488);
  v43 = *(unsigned int *)(v110 + 480);
  v44 = *(_BYTE *)(v110 + 488);
  v45 = (v43 + v121) >> v44;
  v128 = v45 - v111;
  v46 = (v43 + *(_QWORD *)(v17 + 24)) >> v44;
  v47 = v46 - 1;
  NtfsPreloadAllocationInternal(a1, v17, 0, v111, v46 - 1, 0LL);
  if ( v122 > 0 )
  {
    v118 = v46 - 1;
    v72 = v128;
    while ( 1 )
    {
      v73 = v111;
      if ( v47 < v111 )
        break;
      v122 = 0LL;
      v121 = 0LL;
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
              v17 + 384,
              v47,
              (LONGLONG *)v113,
              (LONGLONG *)v112,
              &v122,
              &v121,
              0LL,
              0LL) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v49 = 1219569LL;
          goto LABEL_168;
        }
        goto LABEL_169;
      }
      v74 = v47 + v122 - *(_QWORD *)v113;
      if ( v74 >= v111 )
      {
        v76 = v47 + v122 - *(_QWORD *)v113;
        v118 = v74;
        *(_QWORD *)v113 = v122;
        v75 = v121;
        *(_QWORD *)v112 = v121;
      }
      else
      {
        *(_QWORD *)v113 += v111 - v47;
        v75 = v47 - v111 + *(_QWORD *)v112;
        *(_QWORD *)v112 = v75;
        v76 = v111;
        v118 = v111;
      }
      NtfsRemoveNtfsMcbEntry((_QWORD *)(v17 + 384), v76, v75);
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                               v17 + 384,
                               v76 + v72,
                               *(LONGLONG *)v113,
                               *(unsigned __int64 *)v112,
                               0,
                               1) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v49 = 1219593LL;
          goto LABEL_168;
        }
        goto LABEL_169;
      }
      v47 = v76 - 1;
      v118 = v47;
    }
    if ( (*(_DWORD *)(v110 + 4) & 0x80000) != 0 )
    {
      v77 = v111 << *(_BYTE *)(v110 + 488);
      NtfsPostUsnChangeWithOverrideOption(
        a1,
        v17,
        2u,
        0,
        *(_QWORD *)(v17 + 32),
        NewFileSize.QuadPart - *(_QWORD *)(v17 + 32),
        0LL);
      NtfsPostUsnChangeWithOverrideOption(a1, v17, 1u, 0, v77, NewFileSize.QuadPart - v77, 0LL);
      v73 = v111;
    }
    v78 = v128;
    NtfsAddAllocation(a1, (_FILE_OBJECT *)v119, v17, v73, v128, 2, 0LL);
    v123 = v110;
    v79.QuadPart = (v78 + v46) << *(_BYTE *)(v110 + 488);
    v80 = (struct _CC_FILE_SIZES *)(v17 + 24);
    if ( *(_QWORD *)(v17 + 24) < v79.QuadPart )
      v80->AllocationSize = v79;
    v81 = (LONGLONG *)(v17 + 32);
    v82 = *(_QWORD *)(v17 + 32);
    v83 = v114;
    v84 = v114 + v82;
    v128 = v114 + v82;
    v85 = (int *)(v17 + 184);
    v86 = *(_DWORD *)(v17 + 184);
    if ( (v86 & 0x20000) == 0 || v82 >= v84 )
      goto LABEL_272;
    v87 = (signed __int64 *)(v17 + 448);
    if ( v84 >= *(_QWORD *)(v17 + 448) )
      v84 = *(_QWORD *)(v17 + 448);
    v88 = (signed __int64 *)(v17 + 40);
    if ( v84 <= *(_QWORD *)(v17 + 40) )
    {
LABEL_272:
      *v81 = v128;
      v92 = (__int64 *)(v17 + 40);
      v93 = v83 + *(_QWORD *)(v17 + 40);
      v128 = v93;
      v94 = *v85;
      if ( (*v85 & 0x200) != 0 )
      {
        v94 = *v85;
        v17 = v127;
        v93 = v128;
      }
      if ( (v94 & 0x20000) != 0 )
      {
        v95 = (__int64 *)(v17 + 448);
        v96 = *(_QWORD *)(v17 + 448);
        if ( v96 < v93 )
        {
          v97 = (v94 & 0x200) == 0;
          goto LABEL_286;
        }
        if ( *v92 > v93 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v17 + 272) + 16LL) || v93 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v94 & 0x200) == 0 )
            {
LABEL_288:
              *v95 = v93;
              goto LABEL_289;
            }
            v97 = v96 == v93;
LABEL_286:
            if ( !v97 )
            {
              v17 = v127;
              v93 = v128;
            }
            goto LABEL_288;
          }
          v98 = (v93 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v98 < v96 )
          {
            if ( (v94 & 0x200) != 0 )
            {
              v17 = v127;
              v93 = v128;
            }
            *v95 = v98;
          }
        }
      }
LABEL_289:
      *v92 = v93;
      NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)v119, v80, v17);
      NtfsWriteFileSizes(a1, v17, 0LL, 1, 1, 1);
      memset(v125, 0, 0x58uLL);
      v105 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(v17 + 168),
              (_DWORD *)(*(_QWORD *)(v17 + 168) + 8LL),
              *(_DWORD *)(v17 + 240),
              (PCUNICODE_STRING)(v17 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v125)
        && (*(_DWORD *)(v17 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          1219696,
          v99,
          (int *)(*(_QWORD *)(v17 + 168) + 8LL),
          *(_QWORD *)(v17 + 168),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900129C70LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1219696LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v17 + 168) + 8, *(_QWORD *)(v17 + 168), 1219696LL);
      }
      v120 = ((v80->AllocationSize.QuadPart + *(unsigned int *)(v110 + 480)) >> *(_BYTE *)(v123 + 488)) - v111;
      NtfsAddAttributeAllocation(a1, v17, (__int64 *)v125, &v111, &v120, 0);
LABEL_295:
      NtfsCommitCurrentTransaction(a1);
      v2 = a2;
      goto LABEL_305;
    }
    if ( (v86 & 0x200) != 0 )
    {
      v86 = *v85;
      v17 = v127;
    }
    if ( (v86 & 0x20000) == 0 )
    {
LABEL_265:
      *v88 = v84;
      goto LABEL_272;
    }
    v89 = *v87;
    if ( *v87 >= v84 )
    {
      if ( *v88 <= v84 )
        goto LABEL_265;
      if ( *(_QWORD *)(*(_QWORD *)(v17 + 272) + 16LL) )
      {
        if ( v84 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v86 & 0x200) != 0 && v89 != 0x7FFFFFFFFFFFFFFFLL )
            v17 = v127;
          *v87 = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v91 = (v84 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v91 < v89 )
          {
            if ( (v86 & 0x200) != 0 )
              v17 = v127;
            *v87 = v91;
          }
          v83 = v114;
        }
        goto LABEL_265;
      }
      if ( (v86 & 0x200) == 0 )
        goto LABEL_255;
      v90 = v89 == v84;
    }
    else
    {
      v90 = (v86 & 0x200) == 0;
    }
    if ( !v90 )
      v17 = v127;
LABEL_255:
    *v87 = v84;
    goto LABEL_265;
  }
  if ( (*(_DWORD *)(v42 + 4) & 0x80000) != 0 )
  {
    NtfsPostUsnChangeWithOverrideOption(
      a1,
      v17,
      1u,
      0,
      v111 << *(_BYTE *)(v42 + 488),
      NewFileSize.QuadPart - (v111 << *(_BYTE *)(v42 + 488)),
      0LL);
    NtfsPostUsnChangeWithOverrideOption(
      a1,
      v17,
      4u,
      0,
      NewFileSize.QuadPart,
      *(_QWORD *)(v17 + 32) - NewFileSize.QuadPart,
      0LL);
  }
  NtfsDeleteAllocation(a1, (_FILE_OBJECT *)v119, (struct _CC_FILE_SIZES *)v17, v111, v45 - 1, 1u, 0);
  v118 = v45;
  v48 = v128;
  while ( 2 )
  {
    if ( v45 >= v46 )
    {
      NtfsUnloadNtfsMcbRange((_QWORD *)(v17 + 384), v46 - v48, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
      v50 = (__int64 *)(v17 + 40);
      v51 = *(_QWORD *)(v17 + 40) - v114;
      v52 = v51;
      v128 = v51;
      v53 = (int *)(v17 + 184);
      v54 = *(_DWORD *)(v17 + 184);
      if ( (v54 & 0x200) != 0 )
      {
        v54 = *v53;
        v17 = v127;
        v52 = v128;
      }
      if ( (v54 & 0x20000) != 0 )
      {
        v55 = (__int64 *)(v17 + 448);
        v56 = *(_QWORD *)(v17 + 448);
        if ( v56 < v52 )
        {
          v57 = (v54 & 0x200) == 0;
          goto LABEL_188;
        }
        if ( *v50 <= v52 )
          goto LABEL_191;
        if ( !*(_QWORD *)(*(_QWORD *)(v17 + 272) + 16LL) || v52 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v54 & 0x200) == 0 )
          {
LABEL_190:
            *v55 = v52;
            goto LABEL_191;
          }
          v57 = v56 == v52;
LABEL_188:
          if ( !v57 )
          {
            v17 = v127;
            v52 = v128;
          }
          goto LABEL_190;
        }
        v58 = (v52 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v58 < v56 )
        {
          if ( (v54 & 0x200) != 0 )
          {
            v17 = v127;
            v52 = v128;
          }
          *v55 = v58;
        }
      }
LABEL_191:
      *v50 = v52;
      v59 = (LONGLONG *)(v17 + 32);
      v60 = *(_QWORD *)(v17 + 32);
      v61 = v114;
      v62 = v60 - v114;
      v128 = v60 - v114;
      v63 = *v53;
      if ( (*v53 & 0x20000) == 0 || v60 >= v62 )
        goto LABEL_210;
      v64 = (signed __int64 *)(v17 + 448);
      if ( v62 >= *(_QWORD *)(v17 + 448) )
        v62 = *(_QWORD *)(v17 + 448);
      if ( v62 <= v51 )
        goto LABEL_210;
      if ( (v63 & 0x200) != 0 )
      {
        v63 = *v53;
        v17 = v127;
      }
      if ( (v63 & 0x20000) != 0 )
      {
        v65 = *v64;
        if ( *v64 < v62 )
        {
          v66 = (v63 & 0x200) == 0;
          goto LABEL_223;
        }
        if ( *v50 > v62 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v17 + 272) + 16LL) && v62 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v67 = (v62 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v67 < v65 )
            {
              if ( (v63 & 0x200) != 0 )
                v17 = v127;
              *v64 = v67;
            }
            v61 = v114;
            goto LABEL_209;
          }
          if ( (v63 & 0x200) == 0 )
            goto LABEL_225;
          v66 = v65 == v62;
LABEL_223:
          if ( !v66 )
            v17 = v127;
LABEL_225:
          *v64 = v62;
        }
      }
LABEL_209:
      *v50 = v62;
LABEL_210:
      *v59 = v128;
      v68 = (struct _CC_FILE_SIZES *)(v17 + 24);
      v69.QuadPart = *(_QWORD *)(v17 + 24) - v61;
      if ( (*v53 & 0x20000) != 0 && *(_QWORD *)(v17 + 24) > v69.QuadPart )
      {
        v70 = (LARGE_INTEGER *)(v17 + 448);
        if ( *(_QWORD *)(v17 + 448) > v69.QuadPart )
        {
          if ( (*v53 & 0x200) != 0 )
            v17 = v127;
          *v70 = v69;
        }
      }
      v68->AllocationSize = v69;
      NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)v119, v68, v17);
      NtfsWriteFileSizes(a1, v17, 0LL, 0, 1, 1);
      v120 = ((v68->AllocationSize.QuadPart + *(unsigned int *)(v110 + 480)) >> *(_BYTE *)(v110 + 488)) - v111;
      memset(v125, 0, 0x58uLL);
      v105 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(v17 + 168),
              (_DWORD *)(*(_QWORD *)(v17 + 168) + 8LL),
              *(_DWORD *)(v17 + 240),
              (PCUNICODE_STRING)(v17 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v125)
        && (*(_DWORD *)(v17 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          1219531,
          v71,
          (int *)(*(_QWORD *)(v17 + 168) + 8LL),
          *(_QWORD *)(v17 + 168),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900129BCBLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1219531LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v17 + 168) + 8, *(_QWORD *)(v17 + 168), 1219531LL);
      }
      *(_DWORD *)(a1 + 16) |= 0x1000000u;
      NtfsAddAttributeAllocation(a1, v17, (__int64 *)v125, &v111, &v120, 0);
      *(_DWORD *)(a1 + 16) &= ~0x1000000u;
      NtfsDeleteAllocationInternal(a1, v17, v120 + v111, 0x7FFFFFFFFFFFFFFFLL, 3);
      goto LABEL_295;
    }
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(v17 + 384, v45, (LONGLONG *)v113, (LONGLONG *)v112, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_169;
      v49 = 1219475LL;
      goto LABEL_168;
    }
    NtfsRemoveNtfsMcbEntry((_QWORD *)(v17 + 384), v45, *(unsigned __int64 *)v112);
    if ( (unsigned __int8)NtfsAddNtfsMcbEntry(v17 + 384, v45 - v48, *(LONGLONG *)v113, *(unsigned __int64 *)v112, 0, 1) )
    {
      v45 += *(_QWORD *)v112;
      v118 = v45;
      continue;
    }
    break;
  }
  if ( !NtfsStatusDebugFlags )
    goto LABEL_169;
  v49 = 1219483LL;
LABEL_168:
  NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, v49);
LABEL_169:
  v108 = -1073741823;
LABEL_303:
  v2 = a2;
LABEL_304:
  v17 = v127;
LABEL_305:
  *(_DWORD *)(a1 + 16) &= ~0x1000000u;
  if ( v105 )
    NtfsCleanupAttributeContext(v16, v125);
  if ( v106 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      for ( k = 0; k < 2; ++k )
      {
        v101 = *(_QWORD *)(a1 + 8LL * k + 40);
        if ( !v101 || v101 == *(_QWORD *)v109 )
        {
          *(_QWORD *)(a1 + 8LL * k + 40) = *(_QWORD *)v109;
          break;
        }
      }
    }
    else
    {
      v103 = *(_QWORD *)v109;
      if ( **(_WORD **)v109 != 1794 )
        v103 = *(_QWORD *)(*(_QWORD *)v109 + 168LL);
      ExReleaseResourceLite(*(PERESOURCE *)(v103 + 112));
      for ( m = 0; m < 2; ++m )
      {
        if ( *(_QWORD *)(a1 + 8LL * m + 40) == *(_QWORD *)v109 )
          *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
      }
    }
  }
  if ( v107 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v17 + 168), 0);
  NtfsReleaseVcb(a1, v110);
  v7 = v108;
  if ( NtfsStatusDebugFlags
    && v108 != 294
    && v108
    && v108 - 298 > 1
    && v108 < 0xFFFFFFED
    && v108 != -1073741608
    && v108 != -1073741802
    && v108 + 2147483643 > 1
    && v108 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v108, 1219749LL);
  }
  LOBYTE(v102) = v2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v2, v108, v102, (v108 & 0x80000000) == 0);
  return v7;
}
