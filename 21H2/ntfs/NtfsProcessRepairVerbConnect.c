/*
 * XREFs of NtfsProcessRepairVerbConnect @ 0x1C0246460
 * Callers:
 *     NtfsRepairItem @ 0x1C024D748 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000C5D0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C000CC40 (NtfsReleaseFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0022098 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsQueryMftRecord @ 0x1C002A650 (NtfsQueryMftRecord.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0052778 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsPinMappedData @ 0x1C00E0778 (NtfsPinMappedData.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00E87F0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMftRecord @ 0x1C011AC5C (NtfsPinMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01253D0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsRestartChangeValue @ 0x1C014B390 (NtfsRestartChangeValue.c)
 *     NtfsTryOpenFcb @ 0x1C0163BF4 (NtfsTryOpenFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsReduceFRNArray @ 0x1C024C07C (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C024C1D0 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C024C564 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairDeleteAttribute @ 0x1C024C594 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairLogAddMsg @ 0x1C024E618 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C024FBFC (NtfsRepairRedirect.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C025002C (NtfsRepairSetFileNameFlags.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C02517FC (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C02548F8 (NtfsVerifyFileNameInIndex.c)
 */

void __fastcall NtfsProcessRepairVerbConnect(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r12
  int v7; // r9d
  _QWORD *v8; // rdi
  __int64 v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rdi
  LARGE_INTEGER v12; // r12
  int v13; // eax
  __int64 v14; // rcx
  int v15; // ebx
  unsigned int v16; // r9d
  __int64 v17; // rax
  _QWORD *v18; // r9
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // r9
  __int64 v23; // rcx
  bool v24; // zf
  __int64 v25; // r13
  __int64 v26; // rdx
  char v27; // bl
  unsigned int v28; // ecx
  unsigned int v29; // eax
  int v30; // edx
  PVOID *v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // r9
  __int64 v34; // rcx
  __int64 *v35; // rax
  int v36; // eax
  __int64 v37; // rcx
  PSLIST_ENTRY Scb; // rbx
  char v39; // al
  char v40; // cl
  char v41; // al
  __int64 v42; // rcx
  __int64 *v43; // rcx
  __int64 v44; // rbx
  __int64 v45; // r8
  __int64 v46; // rcx
  unsigned int v47; // eax
  PSLIST_ENTRY v48; // rbx
  int v49; // eax
  int v50; // eax
  __int64 v51; // rbx
  __int64 v52; // r8
  __int64 v53; // r8
  unsigned int v54; // r12d
  LARGE_INTEGER v55; // rax
  int v56; // eax
  PSLIST_ENTRY v57; // r12
  _QWORD *v58; // rcx
  unsigned int v59; // ecx
  unsigned int v60; // eax
  __int64 v61; // rcx
  int v62; // eax
  char v63; // al
  PVOID v64; // rcx
  PVOID *v65; // [rsp+20h] [rbp-218h]
  char v66; // [rsp+70h] [rbp-1C8h]
  char v67; // [rsp+71h] [rbp-1C7h]
  char v68; // [rsp+72h] [rbp-1C6h]
  char v69; // [rsp+73h] [rbp-1C5h]
  char v70; // [rsp+74h] [rbp-1C4h]
  char v71; // [rsp+75h] [rbp-1C3h]
  char v72; // [rsp+76h] [rbp-1C2h]
  unsigned int v73; // [rsp+78h] [rbp-1C0h]
  int v74; // [rsp+78h] [rbp-1C0h]
  __int64 v75; // [rsp+80h] [rbp-1B8h] BYREF
  char v76; // [rsp+88h] [rbp-1B0h]
  char v77; // [rsp+89h] [rbp-1AFh]
  char v78; // [rsp+8Ah] [rbp-1AEh]
  char v79; // [rsp+8Bh] [rbp-1ADh] BYREF
  char v80; // [rsp+8Ch] [rbp-1ACh] BYREF
  char v81; // [rsp+8Dh] [rbp-1ABh] BYREF
  __int16 v82; // [rsp+8Eh] [rbp-1AAh]
  char v83; // [rsp+90h] [rbp-1A8h] BYREF
  int v84[2]; // [rsp+98h] [rbp-1A0h]
  unsigned int v85; // [rsp+A0h] [rbp-198h] BYREF
  bool v86; // [rsp+A4h] [rbp-194h]
  char v87; // [rsp+A5h] [rbp-193h]
  unsigned int v88; // [rsp+A8h] [rbp-190h]
  DWORD LowPart; // [rsp+ACh] [rbp-18Ch]
  __int16 v90[2]; // [rsp+B0h] [rbp-188h] BYREF
  unsigned int v91; // [rsp+B4h] [rbp-184h]
  int v92; // [rsp+B8h] [rbp-180h] BYREF
  int v93[2]; // [rsp+C0h] [rbp-178h]
  __int64 v94; // [rsp+C8h] [rbp-170h]
  _QWORD *v95; // [rsp+D0h] [rbp-168h]
  PSLIST_ENTRY v96; // [rsp+D8h] [rbp-160h]
  int v97[2]; // [rsp+E0h] [rbp-158h] BYREF
  int v98; // [rsp+ECh] [rbp-14Ch] BYREF
  unsigned int v99; // [rsp+F0h] [rbp-148h]
  PVOID v100; // [rsp+F8h] [rbp-140h] BYREF
  int v101[2]; // [rsp+100h] [rbp-138h] BYREF
  unsigned int v102; // [rsp+108h] [rbp-130h]
  unsigned int v103; // [rsp+10Ch] [rbp-12Ch]
  unsigned int v104; // [rsp+114h] [rbp-124h]
  int v105[2]; // [rsp+118h] [rbp-120h] BYREF
  PVOID Bcb; // [rsp+120h] [rbp-118h] BYREF
  unsigned int *v107; // [rsp+128h] [rbp-110h]
  __int64 *v108; // [rsp+130h] [rbp-108h]
  unsigned int v109[2]; // [rsp+138h] [rbp-100h] BYREF
  __int64 v110; // [rsp+140h] [rbp-F8h]
  __int64 *v111; // [rsp+148h] [rbp-F0h]
  __int64 v112; // [rsp+150h] [rbp-E8h]
  __int128 v113; // [rsp+158h] [rbp-E0h] BYREF
  _QWORD v114[12]; // [rsp+170h] [rbp-C8h] BYREF
  PVOID *v115; // [rsp+1D0h] [rbp-68h]
  __int64 v116; // [rsp+1D8h] [rbp-60h]
  __int64 v117; // [rsp+1E0h] [rbp-58h]
  LARGE_INTEGER v118; // [rsp+1E8h] [rbp-50h]
  __int64 v119; // [rsp+1F0h] [rbp-48h]
  char v120; // [rsp+248h] [rbp+10h] BYREF
  char v121; // [rsp+258h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v119 = v6;
  v117 = v6;
  *(_QWORD *)v101 = *(_QWORD *)(v6 + 32);
  *(_QWORD *)v105 = *(_QWORD *)(v6 + 2LL * *(unsigned __int8 *)(v6 + 45) + 46);
  v7 = *(unsigned __int8 *)(v6 + 45);
  v107 = (unsigned int *)((unsigned int)(2 * v7 + 22) + v6 + 32);
  v99 = *v107;
  v109[1] = v99;
  v8 = (_QWORD *)((unsigned int)(2 * v7 + 26) + v6 + 32);
  v95 = v8;
  *(_QWORD *)v93 = *(_QWORD *)(a1 + 96);
  v118 = *(LARGE_INTEGER *)v93;
  Bcb = 0LL;
  v100 = 0LL;
  v90[0] = 0;
  v98 = 0;
  *(_QWORD *)v97 = 0LL;
  v70 = 0;
  v9 = 0LL;
  *(_QWORD *)v84 = 0LL;
  v92 = 0;
  memset(v114, 0, 0x58uLL);
  v75 = 0LL;
  v96 = 0LL;
  v73 = 0;
  v94 = 0LL;
  v113 = 0LL;
  v71 = 0;
  v66 = 0;
  v67 = 0;
  v69 = 0;
  v68 = 0;
  v79 = 0;
  v77 = 0;
  v109[0] = 0;
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    WORD1(v113) = 2 * *(unsigned __int8 *)(v6 + 45);
    LOWORD(v113) = WORD1(v113);
    *((_QWORD *)&v113 + 1) = v6 + 46;
    NtfsRepairLogAddMsg(
      a3,
      25016LL,
      L"%I64x%wZ%I64x%x%I64x%I64x%x%x",
      *(_QWORD *)v101,
      &v113,
      *(_QWORD *)v105,
      v99,
      *v8,
      v8[v99 - 1],
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( *v107 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3032558LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032558LL);
  }
  v10 = *(_QWORD *)v101;
  v11 = v94;
  if ( *(_QWORD *)v101 == v94 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3032571LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032571LL);
  }
  if ( 2LL * *(unsigned __int8 *)(v6 + 45) != 8 || *(_QWORD *)(v6 + 46) != 0x30003300490024LL )
  {
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v10 = *(_QWORD *)v101;
  }
  v86 = v10 == *(_QWORD *)v105;
  if ( v10 == *(_QWORD *)v105 || *(_QWORD *)v105 == v11 )
  {
    v12 = *(LARGE_INTEGER *)v93;
  }
  else
  {
    v77 = 1;
    v12 = *(LARGE_INTEGER *)v93;
    v13 = NtfsTryOpenFcb(a1, *(LARGE_INTEGER *)v93, 13, &v75, *(_QWORD *)v105);
    v73 = v13;
    if ( v13 < 0 )
    {
      if ( v13 != -1073741275 && v13 != -1073741807 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v13 < 0xFFFFFFED
          && v13 != -1073741802
          && (unsigned int)(v13 + 2147483643) > 1
          && v13 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v13, 3032667LL);
        }
        NtfsRaiseStatusInternal(a1, v73, 0, 0, 3032667LL);
      }
    }
    else
    {
      v80 = 0;
      v14 = v75;
      if ( (*(_DWORD *)(v75 + 4) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v75, 0LL, 0LL);
        v14 = v75;
      }
      v15 = *(_DWORD *)(v14 + 176) & 0x10000000;
      ExAcquirePushLockSharedEx(*(_QWORD *)(v14 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v75 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v75 + 96) + 656LL, 0LL);
      NtfsTeardownStructures(a1, v75, 0LL, 0, &v80);
      if ( !v80 )
        NtfsReleaseFcbEx(a1, v75, 0);
      v75 = 0LL;
      if ( v15 )
      {
        *(_QWORD *)(a3 + 96) |= 0x80000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x8000000040uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3032655LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032655LL);
      }
      v9 = *(_QWORD *)v84;
    }
  }
  v85 = 0;
  while ( 1 )
  {
    v16 = *v107;
    if ( *v107 <= v85 )
      break;
    v72 = 0;
    v17 = v16 - 1;
    v88 = v16 - 1;
    v18 = v95;
    v19 = v95[v17];
    *(_QWORD *)v97 = v19;
    if ( (_DWORD)v19 == 6
      || (v20 = *(_QWORD *)(v12.QuadPart + 176)) != 0 && (_DWORD)v19 == *(_DWORD *)(*(_QWORD *)(v20 + 168) + 8LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C00967B0 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18051;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      v58 = v18;
LABEL_235:
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v58, v88, &v85);
      goto LABEL_236;
    }
    v116 = (unsigned __int64)(unsigned int)v19 << *(_BYTE *)(v12.QuadPart + 492);
    v21 = v116;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v12.QuadPart + 48) + 168LL), 0LL, 0);
    v71 = 1;
    v23 = *(_QWORD *)(*(_QWORD *)(v12.QuadPart + 48) + 32LL);
    v24 = v21 == v23;
    if ( v21 >= v23 )
      goto LABEL_229;
    if ( LOWORD(v97[1]) )
    {
      v24 = v21 == v23;
LABEL_229:
      if ( v24 && LOWORD(v97[1]) )
      {
        _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
        v9 = *(_QWORD *)v84;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18096;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
LABEL_233:
      --*v107;
      goto LABEL_237;
    }
    NtfsQueryMftRecord(a1, v12.LowPart, (int)v97, v22, v90, 0LL, &v98);
    if ( (v98 & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18126;
      *(_QWORD *)(a3 + 96) |= 0x800uLL;
      goto LABEL_42;
    }
    if ( (v98 & 2) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_1C00967B0, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18145;
      *(_QWORD *)(a3 + 96) |= 0x2000uLL;
      *(_QWORD *)(a2 + 112) |= 8uLL;
      goto LABEL_43;
    }
    if ( v90[0] != HIWORD(v97[1]) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18162;
LABEL_48:
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      *(_QWORD *)(a2 + 112) |= 2uLL;
      goto LABEL_43;
    }
    v25 = NtfsCreateFcb(a1, v12.QuadPart, 0LL, *(__int64 *)v97, 34, &v92);
    v112 = v25;
    *(_QWORD *)v84 = v25;
    v69 = 1;
    v26 = *(_QWORD *)(*(_QWORD *)(v12.QuadPart + 48) + 168LL);
    if ( v25 == v26 || v25 == *(_QWORD *)(*(_QWORD *)(v12.QuadPart + 56) + 168LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C00967B0 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18203;
      *(_QWORD *)(a3 + 96) |= 0x20000uLL;
      v58 = v95;
      goto LABEL_235;
    }
    NtfsReleaseFcbEx(a1, v26, 0);
    v71 = 0;
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, v25, 0LL, 0);
    v67 = 1;
    ExAcquirePushLockSharedEx(v12.QuadPart + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v25 + 28));
    ExReleasePushLockEx(v12.QuadPart + 656, 0LL);
    v27 = 0;
    v69 = 0;
    v28 = 0;
    v104 = 0;
    v9 = *(_QWORD *)v84;
    while ( v28 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v28 + 40) == *(_QWORD *)v84 )
      {
        v70 = 1;
        goto LABEL_57;
      }
      v104 = ++v28;
    }
    v70 = 0;
LABEL_57:
    if ( a1 )
    {
      v29 = 0;
      v102 = 0;
      while ( v29 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v29 + 40) == v9 )
          *(_QWORD *)(a1 + 8LL * v29 + 40) = 0LL;
        v102 = ++v29;
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
    *(_DWORD *)(v9 + 4) |= 0x400000u;
    NtfsPinMftRecord(a1, v12.QuadPart, v97, 0, &Bcb, &v100, 0LL);
    v30 = *(_DWORD *)(v9 + 4);
    if ( (v30 & 1) != 0 || (v92 & 2) != 0 || (*((_BYTE *)v100 + 22) & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18283;
      *(_QWORD *)(a3 + 96) |= 0x4000uLL;
LABEL_42:
      *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_43:
      v9 = *(_QWORD *)v84;
      goto LABEL_233;
    }
    if ( *((_WORD *)v100 + 8) != HIWORD(v97[1]) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18300;
      goto LABEL_48;
    }
    if ( (v30 & 0x20100) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C00967B0 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18314;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
LABEL_70:
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v95, v88, &v85);
LABEL_236:
      v9 = *(_QWORD *)v84;
      goto LABEL_237;
    }
    if ( (v30 & 4) != 0 && (v92 & 1) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C00967B0 + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18330;
      *(_QWORD *)(a3 + 96) |= 0x10000uLL;
      goto LABEL_70;
    }
    if ( *(_QWORD *)v105 != v11 )
      goto LABEL_154;
    v31 = (PVOID *)v11;
    v115 = (PVOID *)v11;
    v82 = 0;
    LOBYTE(v12.LowPart) = 0;
    LowPart = v12.LowPart;
    v76 = 0;
    memset(v114, 0, 0x58uLL);
    while ( NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 48, &NtfsEmptyString, 0LL, 0, 0LL, 0, (__int64)v114) )
    {
      LOBYTE(v12.LowPart) = 0;
      v78 = 0;
      v34 = v114[0];
      v94 = v114[0];
      v110 = v114[0];
      if ( *(_BYTE *)(v114[0] + 8LL) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3033052, v33, (int *)(v9 + 8), v9, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v94, (_LIST_ENTRY *)0x145002E47DCLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3033052LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v84[0], 3033052LL);
      }
      v35 = (__int64 *)(v114[0] + *(unsigned __int16 *)(v114[0] + 20LL));
      v108 = v35;
      v111 = v35;
      if ( *v35 == v11 )
      {
        v77 = 1;
        v78 = 1;
        goto LABEL_104;
      }
      if ( (PVOID *)*v35 == v31 )
      {
        LOBYTE(v12.LowPart) = v82;
        v78 = v82;
      }
      else
      {
        v65 = (PVOID *)*v35;
        v36 = NtfsTryOpenFcb(a1, *(LARGE_INTEGER *)v93, 13, &v75);
        v73 = v36;
        if ( v36 < 0 )
        {
          if ( v36 != -1073741275 && v36 != -1073741807 )
          {
            *(_QWORD *)(a2 + 112) |= 0x40uLL;
            if ( NtfsStatusDebugFlags
              && (unsigned int)v36 < 0xFFFFFFED
              && v36 != -1073741802
              && (unsigned int)(v36 + 2147483643) > 1
              && v36 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v36, 3033164LL);
            }
            NtfsRaiseStatusInternal(a1, v73, 0, 0, 3033164LL);
          }
          v34 = v94;
          v35 = v108;
        }
        else
        {
          v81 = 0;
          v37 = v75;
          if ( (*(_DWORD *)(v75 + 4) & 8) == 0 )
          {
            NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v75, 0LL, 0LL);
            v37 = v75;
          }
          v12.LowPart = *(_DWORD *)(v37 + 176) >> 28;
          LOBYTE(v12.LowPart) = (*(_DWORD *)(v37 + 176) & 0x10000000) != 0;
          v24 = (*(_DWORD *)(v37 + 176) & 0x10000000) == 0;
          v78 = v12.LowPart;
          if ( !v24 )
          {
            Scb = NtfsCreateScb(a1, v37, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
            v96 = Scb;
            NtfsAcquireSharedFcb(a1, *((_QWORD *)&Scb[10].Next + 1), (__int64)Scb, 0);
            v39 = NtfsVerifyFileNameInIndex(a1);
            v40 = v72;
            if ( v39 )
              v40 = 1;
            v72 = v40;
            NtfsReleaseFcbEx(a1, *((_QWORD *)&Scb[10].Next + 1), 0);
            v66 = 0;
            v37 = v75;
          }
          ExAcquirePushLockSharedEx(*(_QWORD *)(v37 + 96) + 656LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v75 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v75 + 96) + 656LL, 0LL);
          NtfsTeardownStructures(a1, v75, 0LL, 0, &v81);
          if ( !v81 )
            NtfsReleaseFcbEx(a1, v75, 0);
          v75 = 0LL;
          v9 = *(_QWORD *)v84;
          v34 = v110;
          v35 = v111;
        }
        v31 = (PVOID *)*v35;
        v115 = (PVOID *)*v35;
        LOBYTE(v82) = v12.LowPart;
      }
      if ( LOBYTE(v12.LowPart) )
      {
LABEL_104:
        if ( !v72 )
          goto LABEL_109;
        v41 = *((_BYTE *)v35 + 65);
        v12.LowPart = (unsigned __int8)LowPart;
        if ( (v41 & 2) != 0 )
          v12.LowPart = 1;
        LowPart = v12.LowPart;
        HIBYTE(v82) = v12.LowPart;
        if ( (v41 & 1) != 0 )
          v76 = 1;
      }
      else
      {
LABEL_109:
        NtfsRepairDeleteAttribute(a1, v9, 0, (unsigned int)v114, (_DWORD)v65, v34, a2, a3);
        NtfsCleanupAttributeContext(v42, v114);
        memset(v114, 0, 0x58uLL);
        v72 = 0;
        v76 = 0;
        LOBYTE(v12.LowPart) = 0;
        LowPart = v12.LowPart;
        HIBYTE(v82) = 0;
      }
    }
    NtfsCleanupAttributeContext(v32, v114);
    v27 = 0;
    v68 = 0;
    if ( LOBYTE(v12.LowPart) != v76 )
    {
      memset(v114, 0, 0x58uLL);
      do
      {
        if ( !NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 48, &NtfsEmptyString, 0LL, 0, 0LL, 0, (__int64)v114) )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags
            && v73 != 294
            && v73
            && v73 - 298 > 1
            && v73 < 0xFFFFFFED
            && v73 != -1073741608
            && v73 != -1073741802
            && v73 + 2147483643 > 1
            && v73 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v73, 3033257LL);
          }
          NtfsRaiseStatusInternal(a1, v73, 0, 0, 3033257LL);
        }
        v108 = (__int64 *)v114[0];
        v110 = v114[0];
        v43 = (__int64 *)(v114[0] + *(unsigned __int16 *)(v114[0] + 20LL));
        v111 = v43;
      }
      while ( (!LOBYTE(v12.LowPart) || (*((_BYTE *)v43 + 65) & 2) == 0) && (!v76 || (*((_BYTE *)v43 + 65) & 1) == 0) );
      v44 = *v43;
      v100 = (PVOID)v114[1];
      if ( v114[6] )
        v45 = *(unsigned int *)(v114[4] + 16LL);
      else
        v45 = *(unsigned int *)(v9 + 8);
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(v112 + 96) + 48LL),
        (LARGE_INTEGER)(v45 << *(_BYTE *)(*(_QWORD *)(v112 + 96) + 492LL)),
        *(_DWORD *)(*(_QWORD *)(v112 + 96) + 360LL),
        (PVOID *)&v114[2]);
      NtfsRepairSetFileNameFlags(a1, v9, (_DWORD)v100, (_DWORD)v108, (__int64)v114, a3, 0);
      NtfsCleanupAttributeContext(v46, v114);
      v68 = 0;
      if ( v44 == v11 )
      {
        v27 = 0;
      }
      else
      {
        v83 = 0;
        v47 = NtfsTryOpenFcb(a1, *(LARGE_INTEGER *)v93, 12, &v75, v44);
        v73 = v47;
        if ( v47 == -1073741275 || v47 == -1073741807 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags && v47 - 298 > 1 && v47 + 2147483643 > 1 )
            NtfsStatusTraceAndDebugInternal(a1, v47, 3033306LL);
          NtfsRaiseStatusInternal(a1, v73, 0, 0, 3033306LL);
        }
        if ( (v47 & 0x80000000) != 0 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags
            && v47 < 0xFFFFFFED
            && v47 != -1073741802
            && v47 + 2147483643 > 1
            && v47 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v47, 3033316LL);
          }
          NtfsRaiseStatusInternal(a1, v73, 0, 0, 3033316LL);
        }
        v48 = NtfsCreateScb(a1, v75, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
        v96 = v48;
        NtfsAcquireExclusiveScbEx(a1, (__int64)v48, 0);
        NtfsVerifyAndFixFileNameInIndex(a1, v9, a3, (__int64)&v79);
        NtfsReleaseFcbEx(a1, *((_QWORD *)&v48[10].Next + 1), 0);
        v27 = 0;
        v66 = 0;
        ExAcquirePushLockSharedEx(*(_QWORD *)(v75 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v75 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v75 + 96) + 656LL, 0LL);
        NtfsTeardownStructures(a1, v75, 0LL, 0, &v83);
        if ( !v83 )
          NtfsReleaseFcbEx(a1, v75, 0);
        v75 = 0LL;
        v9 = *(_QWORD *)v84;
      }
    }
    v12 = *(LARGE_INTEGER *)v93;
LABEL_154:
    if ( v86 || v77 )
    {
      memset(v114, 0, 0x58uLL);
      v68 = 1;
      v87 = 0;
      while ( NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 48, &NtfsEmptyString, 0LL, 0, 0LL, 0, (__int64)v114) )
      {
        v51 = v114[0];
        v110 = v114[0];
        v100 = (PVOID)v114[1];
        if ( *(_BYTE *)(v114[0] + 8LL) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3033413, 0LL, (int *)(v9 + 8), v9, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v51, (_LIST_ENTRY *)0x112002E4945LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3033413LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v84[0], 3033413LL);
        }
        v52 = *(unsigned __int16 *)(v114[0] + 20LL);
        v111 = (__int64 *)(v114[0] + v52);
        if ( *(_QWORD *)(v114[0] + v52) == *(_QWORD *)v105 )
        {
          if ( v77 )
          {
            LODWORD(v94) = LODWORD(v114[0]) - LODWORD(v114[1]);
            LowPart = v52;
            if ( v114[6] )
              v53 = *(unsigned int *)(v114[4] + 16LL);
            else
              v53 = *(unsigned int *)(v9 + 8);
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(v112 + 96) + 48LL),
              (LARGE_INTEGER)(v53 << *(_BYTE *)(*(_QWORD *)(v112 + 96) + 492LL)),
              *(_DWORD *)(*(_QWORD *)(v112 + 96) + 360LL),
              (PVOID *)&v114[2]);
            v54 = v94;
            v55 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(*(_QWORD *)v93 + 48LL),
                    (void *)v114[2],
                    7,
                    (__int64 *)v101,
                    8,
                    7,
                    (__int64 *)v105,
                    8,
                    v116,
                    v94,
                    LowPart,
                    *(_DWORD *)(*(_QWORD *)v93 + 360LL));
            *((LARGE_INTEGER *)v100 + 1) = v55;
            NtfsRestartChangeValue((__int64)v100, v54, LowPart, v101, 8u, 0);
            *(_DWORD *)(a3 + 12) |= 1u;
          }
          if ( !v75 )
          {
            v56 = NtfsTryOpenFcb(a1, *(LARGE_INTEGER *)v93, 12, &v75, *(_QWORD *)v101);
            v73 = v56;
            if ( v56 == -1073741275 || v56 == -1073741807 )
            {
              *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x800040uLL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3033479LL);
              NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033479LL);
            }
            if ( v56 < 0 )
            {
              *(_QWORD *)(a2 + 112) |= 0x40uLL;
              if ( NtfsStatusDebugFlags
                && (unsigned int)v56 < 0xFFFFFFED
                && v56 != -1073741802
                && (unsigned int)(v56 + 2147483643) > 1
                && v56 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v56, 3033489LL);
              }
              NtfsRaiseStatusInternal(a1, v73, 0, 0, 3033489LL);
            }
            v96 = NtfsCreateScb(a1, v75, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
          }
          v57 = v96;
          NtfsAcquireExclusiveScbEx(a1, (__int64)v96, 0);
          NtfsVerifyAndFixFileNameInIndex(a1, v9, a3, (__int64)&v79);
          NtfsReleaseFcbEx(a1, *((_QWORD *)&v57[10].Next + 1), 0);
          v66 = 0;
          if ( v79 )
          {
            *(_QWORD *)(a2 + 112) |= 0x400000040uLL;
            goto LABEL_215;
          }
        }
        v27 = 1;
        v87 = 1;
      }
      if ( !v27 )
      {
        *(_QWORD *)(a2 + 112) |= 0x800000040uLL;
        NtfsRepairDeferRedirectFRNArray(v95, v88, &v85);
        goto LABEL_237;
      }
      if ( (*(_DWORD *)(a3 + 12) & 1) != 0 )
        *(_QWORD *)(a2 + 112) |= 0x400uLL;
LABEL_159:
      NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
      goto LABEL_233;
    }
    if ( v72 )
    {
      if ( (*(_DWORD *)(a3 + 12) & 1) != 0 )
        *(_QWORD *)(a2 + 112) |= 0x400uLL;
      goto LABEL_159;
    }
    if ( !v75 )
    {
      v49 = NtfsTryOpenFcb(a1, v12, 12, &v75, *(_QWORD *)v101);
      v74 = v49;
      if ( v49 == -1073741275 || v49 == -1073741807 )
      {
        *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x800040uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3033651LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033651LL);
      }
      if ( v49 < 0 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v49 < 0xFFFFFFED
          && v49 != -1073741802
          && (unsigned int)(v49 + 2147483643) > 1
          && v49 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v49, 3033661LL);
        }
        NtfsRaiseStatusInternal(a1, v74, 0, 0, 3033661LL);
      }
      if ( (*(_DWORD *)(v75 + 176) & 0x10000000) == 0 )
      {
        *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x800040uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3033670LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033670LL);
      }
      v96 = NtfsCreateScb(a1, v75, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    }
    NtfsAcquireExclusiveScbEx(a1, (__int64)v96, 0);
    v66 = 1;
    v50 = NtfsRepairRecoverOrphanFile(a1, v9, (__int64)v96, v109, a3, a2);
    v73 = v50;
    if ( v50 != 1073743879 )
    {
      if ( v50 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v50 < 0xFFFFFFED
          && v50 != -1073741802
          && (unsigned int)(v50 + 2147483643) > 1
          && v50 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v50, 3033716LL);
        }
        NtfsRaiseStatusInternal(a1, v73, 0, 0, 3033716LL);
      }
      NtfsReleaseFcbEx(a1, *((_QWORD *)&v96[10].Next + 1), 0);
      v66 = 0;
      goto LABEL_233;
    }
LABEL_215:
    NtfsRepairDeferRedirectFRNArray(v95, v88, &v85);
LABEL_237:
    if ( v66 )
    {
      NtfsReleaseFcbEx(a1, *((_QWORD *)&v96[10].Next + 1), 0);
      v66 = 0;
    }
    if ( v75 )
    {
      v120 = 0;
      ExAcquirePushLockSharedEx(*(_QWORD *)(v75 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v75 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v75 + 96) + 656LL, 0LL);
      NtfsTeardownStructures(a1, v75, 0LL, 0, &v120);
      if ( !v120 )
        NtfsReleaseFcbEx(a1, v75, 0);
      v75 = 0LL;
      v9 = *(_QWORD *)v84;
    }
    if ( v9 )
    {
      if ( v69 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        v69 = 0;
        v9 = *(_QWORD *)v84;
      }
      if ( v67 )
      {
        if ( v70 )
        {
          v59 = 0;
          v103 = 0;
          while ( v59 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v59 + 40) )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              break;
            }
            v103 = ++v59;
          }
          v60 = 0;
          v91 = 0;
          while ( v60 < 2 )
          {
            v61 = *(_QWORD *)(a1 + 8LL * v60 + 40);
            if ( !v61 || v61 == v9 )
            {
              *(_QWORD *)(a1 + 8LL * v60 + 40) = v9;
              break;
            }
            v91 = ++v60;
          }
          v70 = 0;
        }
        v62 = *(_DWORD *)(v9 + 8);
        if ( (!v62 || v62 == 6) && !*(_WORD *)(v9 + 12) )
        {
          NtfsReleaseFcbWithPaging(a1, v9);
          v67 = 0;
        }
      }
      if ( v67 && (v92 & 1) == 0 && !*(_DWORD *)(v9 + 24) )
      {
        v121 = 0;
        NtfsTeardownStructures(a1, v9, 0LL, 1, &v121);
        v63 = v67;
        if ( v121 )
          v63 = 0;
        v67 = v63;
      }
      if ( v67 )
      {
        NtfsReleaseFcbWithPaging(a1, v9);
        v67 = 0;
      }
    }
    v64 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( v68 )
    {
      NtfsCleanupAttributeContext((__int64)v64, v114);
      v68 = 0;
    }
    v12 = *(LARGE_INTEGER *)v93;
    if ( v71 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v93 + 48LL) + 168LL), 0);
      v71 = 0;
    }
  }
  if ( v16 )
  {
    NtfsReduceFRNArray(v119, v95, v99);
    NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    *v107 = v99;
  }
}
