/*
 * XREFs of NtfsAllocateClustersPriv @ 0x1C0116404
 * Callers:
 *     NtfsAllocateClusters @ 0x1C01162E8 (NtfsAllocateClusters.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00063A0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0012AF0 (NtfsReleaseDelayedAllocation.c)
 *     NtfsAreClustersUnprotected @ 0x1C0013198 (NtfsAreClustersUnprotected.c)
 *     NtfsCheckForAvailableSpace @ 0x1C0013200 (NtfsCheckForAvailableSpace.c)
 *     NtfsWriteBytes @ 0x1C001E5CC (NtfsWriteBytes.c)
 *     NtfsFreeReservedClusters @ 0x1C0022A18 (NtfsFreeReservedClusters.c)
 *     NtfsLookupCachedLcnInTier @ 0x1C0027F20 (NtfsLookupCachedLcnInTier.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0042FC4 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_iqi @ 0x1C0044B08 (WPP_SF_iqi.c)
 *     WPP_SF_iqiDDd @ 0x1C0044B6C (WPP_SF_iqiDDd.c)
 *     WPP_SF_qD @ 0x1C0044E00 (WPP_SF_qD.c)
 *     WPP_SF_qqqqiilill @ 0x1C0045110 (WPP_SF_qqqqiilill.c)
 *     NtfsRemoveCachedRun @ 0x1C0112F10 (NtfsRemoveCachedRun.c)
 *     NtfsAddDelayedAllocation @ 0x1C0112FD4 (NtfsAddDelayedAllocation.c)
 *     NtfsDeallocateClusters @ 0x1C0113CEC (NtfsDeallocateClusters.c)
 *     NtfsTieredLcnLength @ 0x1C0114DF8 (NtfsTieredLcnLength.c)
 *     NtfsRunIsClearOrSet @ 0x1C0115114 (NtfsRunIsClearOrSet.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x1C0115520 (NtfsLookupCachedLcnByLengthInTier.c)
 *     NtfsGetNtfsTierForFcb @ 0x1C0115B20 (NtfsGetNtfsTierForFcb.c)
 *     NtfsGetNextHoleToFill @ 0x1C0117CB4 (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C0117EC0 (NtfsCountClustersToFill.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C0118060 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsAllocateBitmapRun @ 0x1C011919C (NtfsAllocateBitmapRun.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C015C530 (NtfsReadAheadCachedBitmap.c)
 *     NtfsInitializeMftZone @ 0x1C019AF70 (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x1C019B2CC (NtfsScanEntireBitmap.c)
 *     NtfsFindFreeBitmapRun @ 0x1C019CE94 (NtfsFindFreeBitmapRun.c)
 *     NtfsQueryTPMappedRange @ 0x1C01F9140 (NtfsQueryTPMappedRange.c)
 *     NtfsReduceMftZone @ 0x1C01F9494 (NtfsReduceMftZone.c)
 *     NtfsSetTPMap @ 0x1C01F9E50 (NtfsSetTPMap.c)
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
  __int64 v18; // r8
  unsigned __int8 v19; // di
  __int64 v20; // r8
  LONGLONG v21; // r9
  __int64 v22; // r10
  __int64 v23; // rcx
  unsigned int v24; // eax
  __int64 v25; // rcx
  bool v26; // cc
  char v27; // si
  LONGLONG v28; // r12
  LONGLONG v29; // rdi
  __int64 v30; // r8
  LARGE_MCB *v31; // rcx
  LONGLONG v32; // r11
  LONGLONG v33; // r8
  bool v34; // di
  bool v35; // r12
  LONGLONG v36; // r9
  __int64 v37; // r8
  __int64 v38; // rdi
  char v39; // al
  _QWORD *i; // rax
  __int64 v41; // rdx
  LONGLONG v42; // rcx
  LONGLONG v43; // r9
  LONGLONG v44; // r8
  LONGLONG v45; // rsi
  unsigned __int8 v46; // di
  char v47; // al
  __int64 v48; // rcx
  bool v49; // cc
  __int64 v50; // rcx
  __int64 v51; // r15
  char v52; // di
  __int64 v53; // rdx
  bool v54; // al
  char FreeBitmapRun; // di
  __int64 v56; // rax
  bool v57; // cc
  __int64 v58; // rcx
  bool v59; // al
  int v60; // eax
  int v61; // ecx
  int IsClearOrSet; // eax
  int v63; // edi
  LONGLONG v64; // rax
  int v65; // edi
  __int64 TPMappedRange; // rax
  __int64 v67; // rsi
  LONGLONG v68; // r8
  int v69; // edi
  __int64 v70; // rax
  __int64 v71; // rsi
  _QWORD *j; // rax
  int v73; // eax
  int v74; // edi
  char v75; // cl
  __int64 v76; // rdi
  LARGE_INTEGER v77; // rsi
  __int64 v78; // r12
  __int64 v79; // rax
  unsigned int v80; // eax
  LONGLONG v81; // rdi
  unsigned __int64 v82; // rsi
  LONGLONG v83; // rdi
  LONGLONG v84; // r12
  PVOID Buffer; // [rsp+20h] [rbp-198h]
  __int64 v87; // [rsp+28h] [rbp-190h]
  int v88; // [rsp+28h] [rbp-190h]
  int v89[2]; // [rsp+30h] [rbp-188h]
  int v90; // [rsp+30h] [rbp-188h]
  int v91; // [rsp+38h] [rbp-180h]
  int v92; // [rsp+40h] [rbp-178h]
  __int64 *v93; // [rsp+48h] [rbp-170h]
  char v94; // [rsp+70h] [rbp-148h]
  char v95; // [rsp+72h] [rbp-146h]
  bool v96; // [rsp+76h] [rbp-142h]
  char v97; // [rsp+77h] [rbp-141h]
  char v98; // [rsp+78h] [rbp-140h]
  __int64 v99; // [rsp+80h] [rbp-138h]
  LONGLONG Lbn; // [rsp+88h] [rbp-130h] BYREF
  LONGLONG v101; // [rsp+90h] [rbp-128h] BYREF
  LONGLONG Vbn; // [rsp+98h] [rbp-120h] BYREF
  unsigned int v103; // [rsp+A0h] [rbp-118h]
  __int64 NtfsTierForFcb; // [rsp+A8h] [rbp-110h]
  __int64 v105; // [rsp+B0h] [rbp-108h]
  int v106; // [rsp+B8h] [rbp-100h]
  int v107; // [rsp+BCh] [rbp-FCh]
  __int64 v108; // [rsp+C0h] [rbp-F8h] BYREF
  LONGLONG v109; // [rsp+C8h] [rbp-F0h]
  __int64 v110; // [rsp+D0h] [rbp-E8h] BYREF
  bool v111; // [rsp+D8h] [rbp-E0h]
  char v112; // [rsp+D9h] [rbp-DFh]
  char v113; // [rsp+DAh] [rbp-DEh]
  char v114; // [rsp+DBh] [rbp-DDh]
  __int16 v115; // [rsp+DCh] [rbp-DCh]
  int NextHoleToFill; // [rsp+E0h] [rbp-D8h]
  unsigned int v117; // [rsp+E4h] [rbp-D4h]
  __int64 v118; // [rsp+E8h] [rbp-D0h]
  __int64 v119; // [rsp+F0h] [rbp-C8h] BYREF
  __int64 v120; // [rsp+F8h] [rbp-C0h]
  LONGLONG SectorCount; // [rsp+100h] [rbp-B8h] BYREF
  __int64 v122; // [rsp+108h] [rbp-B0h] BYREF
  int v123; // [rsp+110h] [rbp-A8h]
  __int64 v124; // [rsp+118h] [rbp-A0h]
  __int64 v125; // [rsp+120h] [rbp-98h]
  __int64 v126; // [rsp+128h] [rbp-90h]
  LONGLONG v127; // [rsp+130h] [rbp-88h]
  unsigned int v128; // [rsp+138h] [rbp-80h]
  _QWORD *v129; // [rsp+140h] [rbp-78h]
  __int64 v130; // [rsp+148h] [rbp-70h]
  LARGE_INTEGER v131; // [rsp+150h] [rbp-68h]
  unsigned __int64 v132; // [rsp+158h] [rbp-60h]
  __int64 v133; // [rsp+160h] [rbp-58h]
  __int64 v134; // [rsp+168h] [rbp-50h]
  __int64 v135; // [rsp+170h] [rbp-48h]
  char v136; // [rsp+1D0h] [rbp+18h]

  v11 = a4;
  v15 = a4;
  v122 = a4;
  v125 = 0LL;
  v105 = 0LL;
  Vbn = 0LL;
  v16 = 0LL;
  v109 = 0LL;
  SectorCount = 0LL;
  Lbn = 0LL;
  v17 = 0LL;
  v101 = 0LL;
  v124 = 0LL;
  v99 = 0LL;
  v108 = 0LL;
  v103 = 0;
  v117 = 0;
  v136 = 0;
  v97 = 0;
  LOBYTE(v106) = 0;
  v98 = 0;
  v96 = 0;
  NtfsTierForFcb = 0LL;
  v120 = 0LL;
  v110 = 0LL;
  LOWORD(v107) = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    LODWORD(v93) = a5;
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
    LODWORD(v93) = a5;
    WPP_SF_qqqqiilill(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, a8, a1, a2, a3, a3 + 384, v11, a6);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1);
  if ( a7 )
  {
    Lbn = *a7;
    v59 = !NtfsAreClustersUnprotected(a2, Lbn, a6);
    v96 = v59;
    v111 = v59;
    if ( !a8 )
    {
      if ( v59 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225505LL, 263744LL);
        NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 263744LL);
      }
      IsClearOrSet = NtfsRunIsClearOrSet(a1, a2, Lbn, a6, 0, 0LL);
      v63 = IsClearOrSet;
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
        NtfsRaiseStatusInternal(a1, v63, 0, 0, 263749LL);
      }
    }
    v28 = a4;
    Vbn = a4;
    v17 = a6;
    v101 = a6;
    *a11 = a6;
    v60 = a6 - 1 + a4;
    v118 = a6 - 1 + a4;
    LOBYTE(v60) = 0;
    NextHoleToFill = v60;
    v136 = 1;
    v97 = 1;
    v112 = 1;
    v27 = 0;
    goto LABEL_29;
  }
  v125 = a4 + a6 - 1;
  v133 = v125;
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
    v61 = (unsigned __int8)v106;
    if ( a4 << *(_BYTE *)(a2 + 488) == *(_QWORD *)(a3 + 24) )
      v61 = 1;
    v106 = v61;
    v113 = v61;
  }
  v18 = *a11 + a4 - 1;
  v118 = v18;
  v19 = a10;
  if ( a10 )
  {
    v105 = a6;
    v127 = a6;
    v99 = -1LL;
    v108 = -1LL;
  }
  else
  {
    v105 = NtfsCountClustersToFill(a1, a3, a4, v18);
    v127 = v105;
  }
  NtfsTierForFcb = NtfsGetNtfsTierForFcb(*(_QWORD *)(a3 + 168));
  v126 = NtfsTierForFcb;
  v23 = *(_QWORD *)(a2 + 536);
  v120 = v23;
  if ( v23 == NtfsTierForFcb )
  {
    v23 = *(_QWORD *)(a2 + 528);
    v120 = v23;
  }
  v134 = v23;
  NextHoleToFill = a10 == 0;
LABEL_16:
  v24 = v103;
  while ( v24 < 0x80 || a5 )
  {
    if ( !v19 || v21 <= 0 )
    {
      NextHoleToFill = NtfsGetNextHoleToFill(a1, a3, v15, v20, &Vbn, &SectorCount, &v108, v91, v92);
      if ( !(_BYTE)NextHoleToFill )
        break;
      v16 = SectorCount;
      v109 = SectorCount;
      v22 = v108;
      v99 = v108;
      v21 = v105;
    }
    if ( v19 )
    {
      v32 = v15;
      Vbn = v15;
      v16 = v21;
      v109 = v21;
      SectorCount = v21;
      if ( !v21 )
        break;
    }
    else
    {
      v32 = Vbn;
    }
    v33 = *(_QWORD *)(a3 + 536);
    if ( v32 < v33 )
    {
      v64 = v33 - v32;
      if ( v16 < v33 - v32 )
        v64 = v16;
      v16 = v64;
      v109 = v64;
      SectorCount = v64;
      v34 = 1;
      v94 = 1;
    }
    else
    {
      v34 = *(_BYTE *)(a3 + 534) == 0;
      v94 = v34;
    }
    if ( !v34 && (v32 < v33 || (((1LL << *(_BYTE *)(a3 + 535)) - 1) & (v32 - v33)) == 0) )
    {
      v22 = -1LL;
      v99 = -1LL;
      v108 = -1LL;
    }
    v95 = 1;
    if ( !v136 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 448LL);
      *(_QWORD *)(*(_QWORD *)(a2 + 808) + 472LL) += v21;
      if ( v22 != -1 )
        ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 456LL);
    }
    ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 452LL);
    v35 = 0;
    v136 = 1;
    if ( v22 != -1 )
    {
      NtfsTieredLcnLength(0LL, NtfsTierForFcb, v22, 1LL, &v110, &v119, 0LL);
      v22 = v99;
      if ( v99 != -1 && v110 != -1 )
      {
        v47 = NtfsLookupCachedLcnInTier(0LL, NtfsTierForFcb, v110, 0, &Lbn, &v101, 0LL);
        v17 = v101;
        if ( v47 )
        {
          NtfsTieredLcnLength(v48, NtfsTierForFcb, v99, v101, &v110, &v119, 0LL);
          if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
          {
            v65 = Lbn;
            TPMappedRange = NtfsQueryTPMappedRange(a1, Lbn, v17);
            v67 = TPMappedRange;
            if ( TPMappedRange < v17 )
            {
              NtfsRemoveCachedRun(a1, a2, TPMappedRange + v65, v17 - TPMappedRange);
              v17 = v67;
              v101 = v67;
            }
            v34 = v94;
            v16 = v109;
          }
          if ( v17 )
          {
            ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 460LL);
            v49 = v105 < v17;
            if ( v105 > v17 )
            {
              if ( v17 < v16 )
              {
                v50 = v17;
                goto LABEL_111;
              }
              v49 = v105 < v17;
            }
            if ( !v49 || (v50 = v105, v105 >= v16) )
              v50 = v16;
LABEL_111:
            *(_QWORD *)(*(_QWORD *)(a2 + 808) + 480LL) += v50;
            if ( *(_DWORD *)(a3 + 240) != 160 || v17 * *(unsigned int *)(a2 + 356) >= *(unsigned int *)(a3 + 704) )
              v35 = 1;
          }
        }
        v22 = v99;
      }
    }
    v36 = Vbn;
    if ( v34
      || (*(_BYTE *)(a3 + 532) & 1) == 0
      || (v68 = *(_QWORD *)(a3 + 536), Vbn < v68)
      || (((1LL << *(_BYTE *)(a3 + 535)) - 1) & (Vbn - v68)) == 0
      || v22 == -1 )
    {
      while ( !v35 && !(_BYTE)v106 )
      {
        v37 = 0LL;
        if ( !v34 )
          v37 = a3;
        v38 = NtfsTierForFcb;
        v39 = NtfsLookupCachedLcnByLengthInTier(
                (__int64)&Lbn,
                NtfsTierForFcb,
                v37,
                v36,
                v16,
                *(_DWORD *)(a3 + 240) != 160,
                v22,
                &Lbn,
                &v101,
                (__int64)v93);
        v17 = v101;
        if ( !v39 )
          break;
        v129 = 0LL;
        v110 = -1LL;
        v119 = 0LL;
        if ( v38 && *(_QWORD *)(v38 + 32) && v101 )
        {
          for ( i = *(_QWORD **)(v38 + 72); i != (_QWORD *)(v38 + 72); i = (_QWORD *)*i )
          {
            if ( i[4] )
            {
              v41 = i[2];
              if ( Lbn + v101 > v41 )
              {
                v42 = i[3];
                if ( Lbn <= v42 )
                {
                  if ( Lbn >= v41 )
                    v41 = Lbn;
                  v110 = v41;
                  if ( Lbn + v101 - 1 <= v42 )
                    v42 = Lbn + v101 - 1;
                  v119 = v42 - v41 + 1;
                  v129 = i;
                  break;
                }
              }
            }
          }
        }
        v43 = *(_QWORD *)(a2 + 1496);
        if ( Lbn < v43 && (v44 = *(_QWORD *)(a2 + 1488), v101 + Lbn > v44) )
        {
          NtfsRemoveCachedRun(a1, a2, v44, v43 - v44);
        }
        else
        {
          v35 = 1;
          if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
          {
            v69 = Lbn;
            v70 = NtfsQueryTPMappedRange(a1, Lbn, v101);
            v71 = v70;
            if ( v70 < v17 )
            {
              NtfsRemoveCachedRun(a1, a2, v70 + v69, v17 - v70);
              v17 = v71;
              v101 = v71;
              v35 = v71 != 0;
            }
            v16 = v109;
          }
        }
        v34 = v94;
        v22 = v99;
        v36 = Vbn;
      }
    }
    else if ( !v35 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226661LL, 264056LL);
      NtfsRaiseStatusInternal(a1, -1073740635, 0, 0, 264056LL);
    }
    v25 = v105;
    if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 4) != 0 )
    {
      if ( !v35 )
        goto LABEL_119;
      if ( v17 < v105 >> 1 && (v124 <= 0 || v124 >= v105) )
        v35 = 0;
    }
    if ( v35 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 464LL);
      v26 = v25 < v17;
      if ( v25 <= v17 )
        goto LABEL_20;
      if ( v17 >= v16 )
      {
        v26 = v25 < v17;
LABEL_20:
        if ( !v26 || v25 >= v16 )
          v25 = v16;
      }
      else
      {
        v25 = v17;
      }
      *(_QWORD *)(*(_QWORD *)(a2 + 808) + 488LL) += v25;
      goto LABEL_24;
    }
LABEL_119:
    v95 = 0;
    v15 = v122;
    if ( v122 < 0 || v125 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 264226LL);
      ExRaiseStatus(-1073741437);
    }
    if ( v122 > v125 )
    {
      if ( !*(_DWORD *)(a3 + 436) || (v25 = v122 & (-1 << *(_BYTE *)(a3 + 446)), v25 > a4) )
      {
        v103 = 128;
        v123 = 128;
LABEL_84:
        v19 = a10;
        break;
      }
    }
    v51 = v99;
    if ( v99 == -1 )
    {
      v51 = *(_QWORD *)(a2 + 4968);
      v99 = v51;
      v108 = v51;
      v52 = 0;
      if ( v51 >= *(_QWORD *)(a2 + 1488) )
      {
        if ( v51 < *(_QWORD *)(a2 + 1496) )
          v51 = *(_QWORD *)(a2 + 1496);
        v99 = v51;
        v108 = v51;
      }
    }
    else
    {
      v52 = 1;
    }
    NtfsTieredLcnLength(v25, NtfsTierForFcb, v51, 1LL, &v110, &v119, 0LL);
    if ( v110 == -1 )
    {
      v51 = 0LL;
      v99 = 0LL;
      v108 = 0LL;
      v53 = NtfsTierForFcb;
      for ( j = *(_QWORD **)(NtfsTierForFcb + 72); j != (_QWORD *)(NtfsTierForFcb + 72); j = (_QWORD *)*j )
      {
        if ( j[4] )
        {
          v51 = j[2];
          v99 = v51;
          v108 = v51;
          break;
        }
      }
    }
    else
    {
      v53 = NtfsTierForFcb;
    }
    v54 = !v120 || v53 == v120;
    v93 = &v101;
    LOBYTE(v91) = v54;
    LOBYTE(v90) = v106;
    LOBYTE(v88) = v52;
    FreeBitmapRun = NtfsFindFreeBitmapRun(a1, a2, v53, v16, v51, v88, v90, v91, &Lbn);
    v17 = v101;
    v56 = v124;
    if ( !v124 )
      v56 = v101;
    v124 = v56;
    v135 = v56;
    v98 = 1;
    v114 = 1;
    ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 468LL);
    v21 = v105;
    v57 = v105 < v17;
    if ( v105 <= v17 )
      goto LABEL_131;
    if ( v17 >= v16 )
    {
      v57 = v105 < v17;
LABEL_131:
      if ( !v57 || (v58 = v105, v105 >= v16) )
        v58 = v16;
      goto LABEL_133;
    }
    v58 = v17;
LABEL_133:
    *(_QWORD *)(*(_QWORD *)(a2 + 808) + 496LL) += v58;
    if ( !v17 )
    {
      if ( (_WORD)v107 != 1 || !v120 )
      {
        NtfsAllocateDiskFullContext(a1, v16 << *(_BYTE *)(a2 + 488));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264340LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264340LL);
      }
      v107 = 2;
      v115 = 2;
      NtfsTierForFcb = v120;
      v126 = v120;
      v22 = v99;
      v19 = a10;
      v20 = v118;
      goto LABEL_16;
    }
    NtfsTieredLcnLength(v58, NtfsTierForFcb, Lbn, v17, &v110, &v119, 0LL);
    if ( (_BYTE)v106 )
    {
      if ( Lbn != v99 )
      {
        v122 = 0LL;
        NtfsScanEntireBitmap(a1);
        Lbn = NtfsInitializeMftZone(a1, a2, &v122, &v101);
        v17 = v101;
        if ( !v101 )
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
        v101 = 0LL;
        v93 = &v101;
        LOBYTE(v91) = 1;
        LOBYTE(v89[0]) = 0;
        LOBYTE(v87) = 0;
        NtfsFindFreeBitmapRun(a1, a2, NtfsTierForFcb, v16, *(_QWORD *)(a2 + 1496), v87, v89[0], v91, &Lbn);
        v17 = v101;
        if ( !v101 )
        {
          if ( (_WORD)v107 != 1 || !v120 )
          {
            NtfsAllocateDiskFullContext(a1, v16 << *(_BYTE *)(a2 + 488));
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264401LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264401LL);
          }
          v107 = 2;
          v115 = 2;
          NtfsTierForFcb = v120;
          v126 = v120;
          v22 = v99;
          v21 = v105;
          v19 = a10;
          v20 = v118;
          goto LABEL_16;
        }
      }
    }
LABEL_24:
    if ( v17 > v105 )
      v17 = v105;
    v101 = v17;
    if ( v17 > v16 )
      v17 = v16;
    v101 = v17;
    v27 = v95;
    v28 = Vbn;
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
      v73 = NtfsSetTPMap(a1);
      v74 = v73;
      if ( v73 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v73 < 0xFFFFFFED
          && v73 != -1073741802
          && (unsigned int)(v73 + 2147483643) > 1
          && v73 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v73, 264559LL);
        }
        NtfsRaiseStatusInternal(a1, v74, 0, 0, 264559LL);
      }
    }
    if ( a9 )
    {
      NtfsAddDelayedAllocation((_QWORD *)a1, a3, v28, v17, Lbn);
    }
    else
    {
      if ( !a8 || v96 )
      {
        v29 = Lbn;
        NtfsAllocateBitmapRun(a1, a2, Lbn, v17, v27 != 0);
        if ( v99 == -1 )
          *(_QWORD *)(a2 + 4968) = v29;
      }
      if ( a10 || (*(_DWORD *)(a3 + 184) & 0x6000000) != 0 && *(int *)(a1 + 16) < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          v92 = a10;
          v91 = *(_DWORD *)(a1 + 16);
          v89[0] = *(_DWORD *)(a3 + 184);
          v87 = *(_QWORD *)(a3 + 456);
          HIDWORD(Buffer) = HIDWORD(a3);
          WPP_SF_iqiDDd(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
      }
      else
      {
        NtfsAdjustFcbAllocatedClusterCount(a1, *(_QWORD *)(a3 + 168), v17);
        v30 = *(_QWORD *)(a3 + 456) + (v17 << *(_BYTE *)(a2 + 488));
        *(_QWORD *)(a3 + 456) = v30;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          v87 = v30;
          HIDWORD(Buffer) = HIDWORD(a3);
          WPP_SF_iqi(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
      }
      if ( !a10 )
      {
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(a3 + 384, v28, Lbn, v17, 0, 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 264640LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 264640LL);
        }
        if ( *(_DWORD *)(a3 + 436) && !*(_BYTE *)(a3 + 444) && *(_QWORD *)(a3 + 584) )
          NtfsFreeReservedClusters(a1, a3, v28 << *(_DWORD *)(a2 + 488), (_DWORD)v17 << *(_DWORD *)(a2 + 488), 0);
      }
      if ( a3 == *(_QWORD *)(a2 + 72) )
      {
        v75 = *(_BYTE *)(a2 + 488);
        v76 = v17 << v75;
        v130 = v17 << v75;
        v77.QuadPart = v28 << v75;
        v131.QuadPart = v28 << v75;
        while ( 1 )
        {
          v78 = v76;
          if ( v76 <= 0 )
            break;
          if ( v76 > 0x1000000 )
            LODWORD(v76) = 0x1000000;
          NtfsWriteBytes(a1, a2, a3, v77, 0LL, v76, ((unsigned int)dword_1C0097350 >> 19) & 4);
          v79 = (unsigned int)v76;
          v76 = v78 - (unsigned int)v76;
          v130 = v76;
          v77.QuadPart += v79;
          v131 = v77;
        }
      }
      v31 = *(LARGE_MCB **)(a2 + 48);
      v28 = Vbn;
      if ( (LARGE_MCB *)(a3 + 384) == &v31[12] || (v31 = *(LARGE_MCB **)(a2 + 208), (LARGE_MCB *)(a3 + 384) == &v31[12]) )
        FsRtlAddLargeMcbEntry(v31 + 19, Vbn, Lbn, v17);
    }
    v15 = v17 + v28;
    v122 = v15;
    v132 = v15;
    v21 = v105 - v17;
    v105 = v21;
    v127 = v21;
    v24 = v103 + 1;
    v103 = v24;
    v123 = v24;
    v128 = ++v117;
    if ( v97 )
      goto LABEL_84;
    v16 = v109;
    v22 = v99;
    v19 = a10;
    v20 = v118;
  }
  v45 = a4;
  if ( (_BYTE)NextHoleToFill
    && (unsigned __int8)NtfsGetNextHoleToFill(a1, a3, a4, v118, &Vbn, &SectorCount, 0LL, v91, v92) )
  {
    if ( v103 >= 0x80 && *(_DWORD *)(a3 + 436) )
    {
      v80 = (1 << *(_BYTE *)(a3 + 446)) - 1;
      v81 = Vbn;
      if ( ((unsigned int)Vbn & v80) != 0 )
      {
        v82 = Vbn & ~(unsigned __int64)v80;
        v132 = v82;
        if ( a9 )
        {
          NtfsReleaseDelayedAllocation(a1, Vbn & ~(unsigned __int64)v80, Vbn - 1, 0LL);
        }
        else
        {
          NtfsDeallocateClusters(a1, a2, a3, v82, Vbn - 1, (_QWORD *)(a3 + 456));
          *(_QWORD *)(a1 + 176) += v82 - v81;
        }
        v81 = v82;
        Vbn = v82;
        v45 = a4;
      }
    }
    else
    {
      v81 = Vbn;
    }
    v83 = v81 - v45;
    *a11 = v83;
    if ( !v83 )
    {
      v46 = 0;
      goto LABEL_88;
    }
LABEL_87:
    v46 = v136;
    goto LABEL_88;
  }
  if ( !v19 )
    goto LABEL_87;
  v84 = v15 - a4;
  *a11 = v84;
  v46 = v84 != 0 ? v136 : 0;
LABEL_88:
  if ( v46 && (v117 > 1 || v98) && v17 + Lbn < *(_QWORD *)(a2 + 296) )
    NtfsReadAheadCachedBitmap(a1, a2, v17 + Lbn);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    LODWORD(Buffer) = v46;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xEu,
      (__int64)&WPP_abec283c20893363adac2fee4ba5b7d7_Traceguids,
      a1,
      Buffer,
      v87,
      *(_QWORD *)v89);
  }
  if ( *(_QWORD *)(a3 + 168) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL)
    && *(_DWORD *)(a3 + 240) == 32
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    LODWORD(Buffer) = v46;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_abec283c20893363adac2fee4ba5b7d7_Traceguids,
      a1,
      Buffer);
  }
  return v46;
}
