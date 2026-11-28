/*
 * XREFs of NtfsAllocateClustersPriv @ 0x1C01161F8
 * Callers:
 *     NtfsAllocateClusters @ 0x1C01160DC (NtfsAllocateClusters.c)
 * Callees:
 *     NtfsAddNtfsMcbEntry @ 0x1C00056A0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsFreeReservedClusters @ 0x1C000E730 (NtfsFreeReservedClusters.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00119B0 (NtfsReleaseDelayedAllocation.c)
 *     NtfsCheckForAvailableSpace @ 0x1C0012144 (NtfsCheckForAvailableSpace.c)
 *     NtfsAreClustersUnprotected @ 0x1C00124BC (NtfsAreClustersUnprotected.c)
 *     NtfsWriteBytes @ 0x1C0013134 (NtfsWriteBytes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupCachedLcnInTier @ 0x1C00275B0 (NtfsLookupCachedLcnInTier.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0041950 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_iqi @ 0x1C0043478 (WPP_SF_iqi.c)
 *     WPP_SF_iqiDDd @ 0x1C00434DC (WPP_SF_iqiDDd.c)
 *     WPP_SF_qD @ 0x1C0043770 (WPP_SF_qD.c)
 *     WPP_SF_qqqqiilill @ 0x1C0043A80 (WPP_SF_qqqqiilill.c)
 *     NtfsRemoveCachedRun @ 0x1C0113AA0 (NtfsRemoveCachedRun.c)
 *     NtfsAddDelayedAllocation @ 0x1C0113B64 (NtfsAddDelayedAllocation.c)
 *     NtfsDeallocateClusters @ 0x1C01145C4 (NtfsDeallocateClusters.c)
 *     NtfsTieredLcnLength @ 0x1C01156D0 (NtfsTieredLcnLength.c)
 *     NtfsGetNextHoleToFill @ 0x1C0117AA8 (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C0117CB4 (NtfsCountClustersToFill.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C0117E54 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsGetNtfsTierForFcb @ 0x1C0117F00 (NtfsGetNtfsTierForFcb.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x1C0118128 (NtfsLookupCachedLcnByLengthInTier.c)
 *     NtfsRunIsClearOrSet @ 0x1C0118568 (NtfsRunIsClearOrSet.c)
 *     NtfsAllocateBitmapRun @ 0x1C012B1D8 (NtfsAllocateBitmapRun.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C015B370 (NtfsReadAheadCachedBitmap.c)
 *     NtfsInitializeMftZone @ 0x1C0182784 (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x1C0182AE0 (NtfsScanEntireBitmap.c)
 *     NtfsFindFreeBitmapRun @ 0x1C01846A8 (NtfsFindFreeBitmapRun.c)
 *     NtfsQueryTPMappedRange @ 0x1C01F552C (NtfsQueryTPMappedRange.c)
 *     NtfsReduceMftZone @ 0x1C01F5880 (NtfsReduceMftZone.c)
 *     NtfsSetTPMap @ 0x1C01F623C (NtfsSetTPMap.c)
 */

unsigned __int8 __fastcall NtfsAllocateClustersPriv(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        LONGLONG a4,
        unsigned __int8 a5,
        LONGLONG a6,
        LONGLONG *a7,
        unsigned __int8 a8,
        char a9,
        unsigned __int8 a10,
        LONGLONG *a11)
{
  LONGLONG v11; // r11
  LONGLONG v15; // r12
  LONGLONG v16; // rsi
  __int64 v17; // r15
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned __int8 v20; // di
  __int64 v21; // r9
  LONGLONG v22; // r8
  LONGLONG v23; // r9
  __int64 v24; // r10
  __int64 v25; // rcx
  unsigned int v26; // eax
  __int64 v27; // rcx
  bool v28; // cc
  char v29; // si
  LONGLONG v30; // r12
  LONGLONG v31; // rdi
  __int64 v32; // r8
  LARGE_MCB *v33; // rcx
  LONGLONG v34; // r11
  LONGLONG v35; // r8
  bool v36; // di
  bool v37; // r12
  int v38; // r9d
  int v39; // r8d
  __int64 v40; // rdi
  char v41; // al
  _QWORD *i; // rax
  __int64 v43; // rdx
  LONGLONG v44; // rcx
  LONGLONG v45; // r9
  LONGLONG v46; // r8
  LONGLONG v47; // rsi
  unsigned __int8 v48; // di
  char v49; // al
  __int64 v50; // rcx
  bool v51; // cc
  __int64 v52; // rcx
  __int64 v53; // r15
  char v54; // di
  __int64 v55; // rdx
  bool v56; // al
  char FreeBitmapRun; // di
  __int64 v58; // rax
  bool v59; // cc
  __int64 v60; // rcx
  bool v61; // al
  int v62; // eax
  int v63; // ecx
  int IsClearOrSet; // eax
  int v65; // edi
  LONGLONG v66; // rax
  int v67; // edi
  __int64 TPMappedRange; // rax
  __int64 v69; // rsi
  LONGLONG v70; // r8
  int v71; // edi
  __int64 v72; // rax
  __int64 v73; // rsi
  _QWORD *j; // rax
  int v75; // eax
  int v76; // edi
  char v77; // cl
  __int64 v78; // rdi
  LARGE_INTEGER v79; // rsi
  __int64 v80; // r12
  __int64 v81; // rax
  unsigned int v82; // eax
  LONGLONG v83; // rdi
  unsigned __int64 v84; // rsi
  LONGLONG v85; // rdi
  LONGLONG v86; // r12
  PVOID Buffer; // [rsp+20h] [rbp-198h]
  __int64 v89; // [rsp+28h] [rbp-190h]
  int v90; // [rsp+28h] [rbp-190h]
  int v91[2]; // [rsp+30h] [rbp-188h]
  int v92; // [rsp+30h] [rbp-188h]
  int v93; // [rsp+38h] [rbp-180h]
  int v94; // [rsp+40h] [rbp-178h]
  __int64 *v95; // [rsp+48h] [rbp-170h]
  char v96; // [rsp+70h] [rbp-148h]
  char v97; // [rsp+72h] [rbp-146h]
  bool v98; // [rsp+76h] [rbp-142h]
  char v99; // [rsp+77h] [rbp-141h]
  char v100; // [rsp+78h] [rbp-140h]
  __int64 v101; // [rsp+80h] [rbp-138h]
  LONGLONG Lbn; // [rsp+88h] [rbp-130h] BYREF
  LONGLONG v103; // [rsp+90h] [rbp-128h] BYREF
  LONGLONG Vbn; // [rsp+98h] [rbp-120h] BYREF
  unsigned int v105; // [rsp+A0h] [rbp-118h]
  __int64 NtfsTierForFcb; // [rsp+A8h] [rbp-110h]
  __int64 v107; // [rsp+B0h] [rbp-108h]
  int v108; // [rsp+B8h] [rbp-100h]
  int v109; // [rsp+BCh] [rbp-FCh]
  __int64 v110; // [rsp+C0h] [rbp-F8h] BYREF
  LONGLONG v111; // [rsp+C8h] [rbp-F0h]
  __int64 v112; // [rsp+D0h] [rbp-E8h] BYREF
  bool v113; // [rsp+D8h] [rbp-E0h]
  char v114; // [rsp+D9h] [rbp-DFh]
  char v115; // [rsp+DAh] [rbp-DEh]
  char v116; // [rsp+DBh] [rbp-DDh]
  __int16 v117; // [rsp+DCh] [rbp-DCh]
  int NextHoleToFill; // [rsp+E0h] [rbp-D8h]
  unsigned int v119; // [rsp+E4h] [rbp-D4h]
  LONGLONG v120; // [rsp+E8h] [rbp-D0h]
  __int64 v121; // [rsp+F0h] [rbp-C8h] BYREF
  __int64 v122; // [rsp+F8h] [rbp-C0h]
  LONGLONG SectorCount; // [rsp+100h] [rbp-B8h] BYREF
  __int64 v124; // [rsp+108h] [rbp-B0h] BYREF
  int v125; // [rsp+110h] [rbp-A8h]
  __int64 v126; // [rsp+118h] [rbp-A0h]
  __int64 v127; // [rsp+120h] [rbp-98h]
  __int64 v128; // [rsp+128h] [rbp-90h]
  LONGLONG v129; // [rsp+130h] [rbp-88h]
  unsigned int v130; // [rsp+138h] [rbp-80h]
  _QWORD *v131; // [rsp+140h] [rbp-78h]
  __int64 v132; // [rsp+148h] [rbp-70h]
  LARGE_INTEGER v133; // [rsp+150h] [rbp-68h]
  unsigned __int64 v134; // [rsp+158h] [rbp-60h]
  __int64 v135; // [rsp+160h] [rbp-58h]
  __int64 v136; // [rsp+168h] [rbp-50h]
  __int64 v137; // [rsp+170h] [rbp-48h]
  char v138; // [rsp+1D0h] [rbp+18h]

  v11 = a4;
  v15 = a4;
  v124 = a4;
  v127 = 0LL;
  v107 = 0LL;
  Vbn = 0LL;
  v16 = 0LL;
  v111 = 0LL;
  SectorCount = 0LL;
  Lbn = 0LL;
  v17 = 0LL;
  v103 = 0LL;
  v126 = 0LL;
  v101 = 0LL;
  v110 = 0LL;
  v105 = 0;
  v119 = 0;
  v138 = 0;
  v99 = 0;
  LOBYTE(v108) = 0;
  v100 = 0;
  v98 = 0;
  NtfsTierForFcb = 0LL;
  v122 = 0LL;
  v112 = 0LL;
  LOWORD(v109) = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    LODWORD(v95) = a5;
    WPP_SF_qqqqiilill(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, a8, a1, a2, a3, a3 + 384, a4, a6);
    v11 = a4;
  }
  if ( *(_QWORD *)(a3 + 168) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL)
    && *(_DWORD *)(a3 + 240) == 32
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    LODWORD(v95) = a5;
    WPP_SF_qqqqiilill(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, a8, a1, a2, a3, a3 + 384, v11, a6);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1);
  if ( a7 )
  {
    Lbn = *a7;
    v61 = !NtfsAreClustersUnprotected(a2, Lbn, a6);
    v98 = v61;
    v113 = v61;
    if ( !a8 )
    {
      if ( v61 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225505LL, 263744LL);
        NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 263744LL);
      }
      IsClearOrSet = NtfsRunIsClearOrSet(a1, a2, Lbn, a6, 0, 0LL);
      v65 = IsClearOrSet;
      if ( IsClearOrSet < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)IsClearOrSet < 0xFFFFFFED
          && IsClearOrSet != -1073741802
          && (unsigned int)(IsClearOrSet + 2147483643) > 1
          && IsClearOrSet != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IsClearOrSet, 263749LL);
        }
        NtfsRaiseStatusInternal(a1, v65, 0, 0, 263749LL);
      }
    }
    v30 = a4;
    Vbn = a4;
    v17 = a6;
    v103 = a6;
    *a11 = a6;
    v62 = a6 - 1 + a4;
    v120 = a6 - 1 + a4;
    LOBYTE(v62) = 0;
    NextHoleToFill = v62;
    v138 = 1;
    v99 = 1;
    v114 = 1;
    v29 = 0;
    goto LABEL_29;
  }
  v127 = a4 + a6 - 1;
  v135 = v127;
  if ( !a10 )
    a6 = NtfsCountClustersToFill(a1, a3, a4, a4 + a6 - 1);
  NtfsCheckForAvailableSpace(a1, a2, a3, a6, 1);
  if ( *(_QWORD *)(a2 + 304) < a6 + *(_QWORD *)(a2 + 312) )
  {
    *(_DWORD *)(a1 + 384) = 5;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 263796LL);
    NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 263796LL);
  }
  if ( a3 == *(_QWORD *)(a2 + 48) )
  {
    v63 = (unsigned __int8)v108;
    if ( a4 << *(_BYTE *)(a2 + 488) == *(_QWORD *)(a3 + 24) )
      v63 = 1;
    v108 = v63;
    v115 = v63;
  }
  v19 = *a11 + a4 - 1;
  v120 = v19;
  v20 = a10;
  if ( a10 )
  {
    v21 = a6;
    v107 = a6;
    v129 = a6;
    v101 = -1LL;
    v110 = -1LL;
  }
  else
  {
    v21 = NtfsCountClustersToFill(a1, a3, a4, v19);
    v107 = v21;
    v129 = v21;
    v19 = v120;
  }
  NtfsTierForFcb = NtfsGetNtfsTierForFcb(*(_QWORD *)(a3 + 168), v18, v19, v21);
  v128 = NtfsTierForFcb;
  v25 = *(_QWORD *)(a2 + 536);
  v122 = v25;
  if ( v25 == NtfsTierForFcb )
  {
    v25 = *(_QWORD *)(a2 + 528);
    v122 = v25;
  }
  v136 = v25;
  NextHoleToFill = a10 == 0;
LABEL_16:
  v26 = v105;
  while ( v26 < 0x80 || a5 )
  {
    if ( !v20 || v23 <= 0 )
    {
      NextHoleToFill = NtfsGetNextHoleToFill(a1, a3, v15, v22, &Vbn, &SectorCount, &v110, v93, v94);
      if ( !(_BYTE)NextHoleToFill )
        break;
      v16 = SectorCount;
      v111 = SectorCount;
      v24 = v110;
      v101 = v110;
      v23 = v107;
    }
    if ( v20 )
    {
      v34 = v15;
      Vbn = v15;
      v16 = v23;
      v111 = v23;
      SectorCount = v23;
      if ( !v23 )
        break;
    }
    else
    {
      v34 = Vbn;
    }
    v35 = *(_QWORD *)(a3 + 536);
    if ( v34 < v35 )
    {
      v66 = v35 - v34;
      if ( v16 < v35 - v34 )
        v66 = v16;
      v16 = v66;
      v111 = v66;
      SectorCount = v66;
      v36 = 1;
      v96 = 1;
    }
    else
    {
      v36 = *(_BYTE *)(a3 + 534) == 0;
      v96 = v36;
    }
    if ( !v36 && (v34 < v35 || (((1LL << *(_BYTE *)(a3 + 535)) - 1) & (v34 - v35)) == 0) )
    {
      v24 = -1LL;
      v101 = -1LL;
      v110 = -1LL;
    }
    v97 = 1;
    if ( !v138 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 448LL);
      *(_QWORD *)(*(_QWORD *)(a2 + 808) + 472LL) += v23;
      if ( v24 != -1 )
        ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 456LL);
    }
    ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 452LL);
    v37 = 0;
    v138 = 1;
    if ( v24 != -1 )
    {
      NtfsTieredLcnLength(0LL, NtfsTierForFcb, v24, 1LL, &v112, &v121, 0LL);
      v24 = v101;
      if ( v101 != -1 && v112 != -1 )
      {
        v49 = NtfsLookupCachedLcnInTier(0LL, NtfsTierForFcb, v112, 0, &Lbn, &v103, 0LL);
        v17 = v103;
        if ( v49 )
        {
          NtfsTieredLcnLength(v50, NtfsTierForFcb, v101, v103, &v112, &v121, 0LL);
          if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
          {
            v67 = Lbn;
            TPMappedRange = NtfsQueryTPMappedRange(a1, Lbn, v17);
            v69 = TPMappedRange;
            if ( TPMappedRange < v17 )
            {
              NtfsRemoveCachedRun(a1, a2, TPMappedRange + v67, v17 - TPMappedRange);
              v17 = v69;
              v103 = v69;
            }
            v36 = v96;
            v16 = v111;
          }
          if ( v17 )
          {
            ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 460LL);
            v51 = v107 < v17;
            if ( v107 > v17 )
            {
              if ( v17 < v16 )
              {
                v52 = v17;
                goto LABEL_111;
              }
              v51 = v107 < v17;
            }
            if ( !v51 || (v52 = v107, v107 >= v16) )
              v52 = v16;
LABEL_111:
            *(_QWORD *)(*(_QWORD *)(a2 + 808) + 480LL) += v52;
            if ( *(_DWORD *)(a3 + 240) != 160 || v17 * *(unsigned int *)(a2 + 356) >= *(unsigned int *)(a3 + 704) )
              v37 = 1;
          }
        }
        v24 = v101;
      }
    }
    v38 = Vbn;
    if ( v36
      || (*(_BYTE *)(a3 + 532) & 1) == 0
      || (v70 = *(_QWORD *)(a3 + 536), Vbn < v70)
      || (((1LL << *(_BYTE *)(a3 + 535)) - 1) & (Vbn - v70)) == 0
      || v24 == -1 )
    {
      while ( !v37 && !(_BYTE)v108 )
      {
        v39 = 0;
        if ( !v36 )
          v39 = a3;
        v40 = NtfsTierForFcb;
        v41 = NtfsLookupCachedLcnByLengthInTier(
                (unsigned int)&Lbn,
                NtfsTierForFcb,
                v39,
                v38,
                v16,
                *(_DWORD *)(a3 + 240) != 160,
                v24,
                (__int64)&Lbn,
                (__int64)&v103,
                (__int64)v95);
        v17 = v103;
        if ( !v41 )
          break;
        v131 = 0LL;
        v112 = -1LL;
        v121 = 0LL;
        if ( v40 && *(_QWORD *)(v40 + 32) && v103 )
        {
          for ( i = *(_QWORD **)(v40 + 72); i != (_QWORD *)(v40 + 72); i = (_QWORD *)*i )
          {
            if ( i[4] )
            {
              v43 = i[2];
              if ( Lbn + v103 > v43 )
              {
                v44 = i[3];
                if ( Lbn <= v44 )
                {
                  if ( Lbn >= v43 )
                    v43 = Lbn;
                  v112 = v43;
                  if ( Lbn + v103 - 1 <= v44 )
                    v44 = Lbn + v103 - 1;
                  v121 = v44 - v43 + 1;
                  v131 = i;
                  break;
                }
              }
            }
          }
        }
        v45 = *(_QWORD *)(a2 + 1496);
        if ( Lbn < v45 && (v46 = *(_QWORD *)(a2 + 1488), v103 + Lbn > v46) )
        {
          NtfsRemoveCachedRun(a1, a2, v46, v45 - v46);
        }
        else
        {
          v37 = 1;
          if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
          {
            v71 = Lbn;
            v72 = NtfsQueryTPMappedRange(a1, Lbn, v103);
            v73 = v72;
            if ( v72 < v17 )
            {
              NtfsRemoveCachedRun(a1, a2, v72 + v71, v17 - v72);
              v17 = v73;
              v103 = v73;
              v37 = v73 != 0;
            }
            v16 = v111;
          }
        }
        v36 = v96;
        v24 = v101;
        v38 = Vbn;
      }
    }
    else if ( !v37 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226661LL, 264056LL);
      NtfsRaiseStatusInternal(a1, -1073740635, 0, 0, 264056LL);
    }
    v27 = v107;
    if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 4) != 0 )
    {
      if ( !v37 )
        goto LABEL_119;
      if ( v17 < v107 >> 1 && (v126 <= 0 || v126 >= v107) )
        v37 = 0;
    }
    if ( v37 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 464LL);
      v28 = v27 < v17;
      if ( v27 <= v17 )
        goto LABEL_20;
      if ( v17 >= v16 )
      {
        v28 = v27 < v17;
LABEL_20:
        if ( !v28 || v27 >= v16 )
          v27 = v16;
      }
      else
      {
        v27 = v17;
      }
      *(_QWORD *)(*(_QWORD *)(a2 + 808) + 488LL) += v27;
      goto LABEL_24;
    }
LABEL_119:
    v97 = 0;
    v15 = v124;
    if ( v124 < 0 || v127 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 264226LL);
      ExRaiseStatus(-1073741437);
    }
    if ( v124 > v127 )
    {
      if ( !*(_DWORD *)(a3 + 436) || (v27 = v124 & (-1 << *(_BYTE *)(a3 + 446)), v27 > a4) )
      {
        v105 = 128;
        v125 = 128;
LABEL_84:
        v20 = a10;
        break;
      }
    }
    v53 = v101;
    if ( v101 == -1 )
    {
      v53 = *(_QWORD *)(a2 + 4968);
      v101 = v53;
      v110 = v53;
      v54 = 0;
      if ( v53 >= *(_QWORD *)(a2 + 1488) )
      {
        if ( v53 < *(_QWORD *)(a2 + 1496) )
          v53 = *(_QWORD *)(a2 + 1496);
        v101 = v53;
        v110 = v53;
      }
    }
    else
    {
      v54 = 1;
    }
    NtfsTieredLcnLength(v27, NtfsTierForFcb, v53, 1LL, &v112, &v121, 0LL);
    if ( v112 == -1 )
    {
      v53 = 0LL;
      v101 = 0LL;
      v110 = 0LL;
      v55 = NtfsTierForFcb;
      for ( j = *(_QWORD **)(NtfsTierForFcb + 72); j != (_QWORD *)(NtfsTierForFcb + 72); j = (_QWORD *)*j )
      {
        if ( j[4] )
        {
          v53 = j[2];
          v101 = v53;
          v110 = v53;
          break;
        }
      }
    }
    else
    {
      v55 = NtfsTierForFcb;
    }
    v56 = !v122 || v55 == v122;
    v95 = &v103;
    LOBYTE(v93) = v56;
    LOBYTE(v92) = v108;
    LOBYTE(v90) = v54;
    FreeBitmapRun = NtfsFindFreeBitmapRun(a1, a2, v55, v16, v53, v90, v92, v93, &Lbn);
    v17 = v103;
    v58 = v126;
    if ( !v126 )
      v58 = v103;
    v126 = v58;
    v137 = v58;
    v100 = 1;
    v116 = 1;
    ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 468LL);
    v23 = v107;
    v59 = v107 < v17;
    if ( v107 <= v17 )
      goto LABEL_131;
    if ( v17 >= v16 )
    {
      v59 = v107 < v17;
LABEL_131:
      if ( !v59 || (v60 = v107, v107 >= v16) )
        v60 = v16;
      goto LABEL_133;
    }
    v60 = v17;
LABEL_133:
    *(_QWORD *)(*(_QWORD *)(a2 + 808) + 496LL) += v60;
    if ( !v17 )
    {
      if ( (_WORD)v109 != 1 || !v122 )
      {
        NtfsAllocateDiskFullContext(a1, v16 << *(_BYTE *)(a2 + 488));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264340LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264340LL);
      }
      v109 = 2;
      v117 = 2;
      NtfsTierForFcb = v122;
      v128 = v122;
      v24 = v101;
      v20 = a10;
      v22 = v120;
      goto LABEL_16;
    }
    NtfsTieredLcnLength(v60, NtfsTierForFcb, Lbn, v17, &v112, &v121, 0LL);
    if ( (_BYTE)v108 )
    {
      if ( Lbn != v101 )
      {
        v124 = 0LL;
        NtfsScanEntireBitmap(a1);
        Lbn = NtfsInitializeMftZone(a1, a2, &v124, &v103);
        v17 = v103;
        if ( !v103 )
        {
          NtfsAllocateDiskFullContext(a1, v16 << *(_BYTE *)(a2 + 488));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264463LL);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264463LL);
        }
      }
    }
    else if ( FreeBitmapRun )
    {
      if ( (unsigned __int8)NtfsReduceMftZone(a1, a2) )
      {
        v103 = 0LL;
        v95 = &v103;
        LOBYTE(v93) = 1;
        LOBYTE(v91[0]) = 0;
        LOBYTE(v89) = 0;
        NtfsFindFreeBitmapRun(a1, a2, NtfsTierForFcb, v16, *(_QWORD *)(a2 + 1496), v89, v91[0], v93, &Lbn);
        v17 = v103;
        if ( !v103 )
        {
          if ( (_WORD)v109 != 1 || !v122 )
          {
            NtfsAllocateDiskFullContext(a1, v16 << *(_BYTE *)(a2 + 488));
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264401LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264401LL);
          }
          v109 = 2;
          v117 = 2;
          NtfsTierForFcb = v122;
          v128 = v122;
          v24 = v101;
          v23 = v107;
          v20 = a10;
          v22 = v120;
          goto LABEL_16;
        }
      }
    }
LABEL_24:
    if ( v17 > v107 )
      v17 = v107;
    v103 = v17;
    if ( v17 > v16 )
      v17 = v16;
    v103 = v17;
    v29 = v97;
    v30 = Vbn;
LABEL_29:
    if ( v17 + Lbn > *(_QWORD *)(a2 + 5416) )
    {
      NtfsAllocateDiskFullContext(a1, v17 << *(_BYTE *)(a2 + 488));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264534LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264534LL);
    }
    if ( *(_QWORD *)(a2 + 8184) )
    {
      v75 = NtfsSetTPMap(a1);
      v76 = v75;
      if ( v75 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v75 < 0xFFFFFFED
          && v75 != -1073741802
          && (unsigned int)(v75 + 2147483643) > 1
          && v75 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v75, 264559LL);
        }
        NtfsRaiseStatusInternal(a1, v76, 0, 0, 264559LL);
      }
    }
    if ( a9 )
    {
      NtfsAddDelayedAllocation((_QWORD *)a1, a3, v30, v17, Lbn);
    }
    else
    {
      if ( !a8 || v98 )
      {
        v31 = Lbn;
        NtfsAllocateBitmapRun(a1, a2, Lbn, v17, v29 != 0);
        if ( v101 == -1 )
          *(_QWORD *)(a2 + 4968) = v31;
      }
      if ( a10 || (*(_DWORD *)(a3 + 184) & 0x6000000) != 0 && *(int *)(a1 + 16) < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          v94 = a10;
          v93 = *(_DWORD *)(a1 + 16);
          v91[0] = *(_DWORD *)(a3 + 184);
          v89 = *(_QWORD *)(a3 + 456);
          HIDWORD(Buffer) = HIDWORD(a3);
          WPP_SF_iqiDDd(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
      }
      else
      {
        NtfsAdjustFcbAllocatedClusterCount(a1, *(_QWORD *)(a3 + 168), v17);
        v32 = *(_QWORD *)(a3 + 456) + (v17 << *(_BYTE *)(a2 + 488));
        *(_QWORD *)(a3 + 456) = v32;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          v89 = v32;
          HIDWORD(Buffer) = HIDWORD(a3);
          WPP_SF_iqi(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
      }
      if ( !a10 )
      {
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(a3 + 384, v30, Lbn, v17, 0, 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 264640LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 264640LL);
        }
        if ( *(_DWORD *)(a3 + 436) && !*(_BYTE *)(a3 + 444) && *(_QWORD *)(a3 + 584) )
          NtfsFreeReservedClusters(a1, a3, v30 << *(_DWORD *)(a2 + 488), (_DWORD)v17 << *(_DWORD *)(a2 + 488), 0);
      }
      if ( a3 == *(_QWORD *)(a2 + 72) )
      {
        v77 = *(_BYTE *)(a2 + 488);
        v78 = v17 << v77;
        v132 = v17 << v77;
        v79.QuadPart = v30 << v77;
        v133.QuadPart = v30 << v77;
        while ( 1 )
        {
          v80 = v78;
          if ( v78 <= 0 )
            break;
          if ( v78 > 0x1000000 )
            LODWORD(v78) = 0x1000000;
          NtfsWriteBytes(a1, a2, a3, v79, 0LL, v78, ((unsigned int)dword_1C0094D50 >> 19) & 4);
          v81 = (unsigned int)v78;
          v78 = v80 - (unsigned int)v78;
          v132 = v78;
          v79.QuadPart += v81;
          v133 = v79;
        }
      }
      v33 = *(LARGE_MCB **)(a2 + 48);
      v30 = Vbn;
      if ( (LARGE_MCB *)(a3 + 384) == &v33[12] || (v33 = *(LARGE_MCB **)(a2 + 208), (LARGE_MCB *)(a3 + 384) == &v33[12]) )
        FsRtlAddLargeMcbEntry(v33 + 19, Vbn, Lbn, v17);
    }
    v15 = v17 + v30;
    v124 = v15;
    v134 = v15;
    v23 = v107 - v17;
    v107 = v23;
    v129 = v23;
    v26 = v105 + 1;
    v105 = v26;
    v125 = v26;
    v130 = ++v119;
    if ( v99 )
      goto LABEL_84;
    v16 = v111;
    v24 = v101;
    v20 = a10;
    v22 = v120;
  }
  v47 = a4;
  if ( (_BYTE)NextHoleToFill
    && (unsigned __int8)NtfsGetNextHoleToFill(a1, a3, a4, v120, &Vbn, &SectorCount, 0LL, v93, v94) )
  {
    if ( v105 >= 0x80 && *(_DWORD *)(a3 + 436) )
    {
      v82 = (1 << *(_BYTE *)(a3 + 446)) - 1;
      v83 = Vbn;
      if ( ((unsigned int)Vbn & v82) != 0 )
      {
        v84 = Vbn & ~(unsigned __int64)v82;
        v134 = v84;
        if ( a9 )
        {
          NtfsReleaseDelayedAllocation(a1, Vbn & ~(unsigned __int64)v82, Vbn - 1, 0LL);
        }
        else
        {
          NtfsDeallocateClusters(a1, a2, a3, v84, Vbn - 1, (_QWORD *)(a3 + 456));
          *(_QWORD *)(a1 + 176) += v84 - v83;
        }
        v83 = v84;
        Vbn = v84;
        v47 = a4;
      }
    }
    else
    {
      v83 = Vbn;
    }
    v85 = v83 - v47;
    *a11 = v85;
    if ( !v85 )
    {
      v48 = 0;
      goto LABEL_88;
    }
LABEL_87:
    v48 = v138;
    goto LABEL_88;
  }
  if ( !v20 )
    goto LABEL_87;
  v86 = v15 - a4;
  *a11 = v86;
  v48 = v86 != 0 ? v138 : 0;
LABEL_88:
  if ( v48 && (v119 > 1 || v100) && v17 + Lbn < *(_QWORD *)(a2 + 296) )
    NtfsReadAheadCachedBitmap(a1, a2, v17 + Lbn);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    LODWORD(Buffer) = v48;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xEu,
      (__int64)&WPP_abec283c20893363adac2fee4ba5b7d7_Traceguids,
      a1,
      Buffer,
      v89,
      *(_QWORD *)v91);
  }
  if ( *(_QWORD *)(a3 + 168) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL)
    && *(_DWORD *)(a3 + 240) == 32
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    LODWORD(Buffer) = v48;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_abec283c20893363adac2fee4ba5b7d7_Traceguids,
      a1,
      Buffer);
  }
  return v48;
}
