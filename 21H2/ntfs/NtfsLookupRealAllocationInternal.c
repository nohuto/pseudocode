/*
 * XREFs of NtfsLookupRealAllocationInternal @ 0x1C0005010
 * Callers:
 *     NtfsLookupAllocation @ 0x1C0004D28 (NtfsLookupAllocation.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0023C44 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00CC870 (NtfsQueryFileLayoutWorker.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsSetTotalAllocatedField @ 0x1C014AE24 (NtfsSetTotalAllocatedField.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C01B04A0 (NtfsSetupUsnJournal.c)
 *     NtfsLookupLcnWorker @ 0x1C021BA60 (NtfsLookupLcnWorker.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C0227800 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C02484CC (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsPerformVerifyOperation @ 0x1C0284C50 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0005E80 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00063A0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0006AF4 (NtfsDefineNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0012684 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAcquireResourceShared @ 0x1C0022F08 (NtfsAcquireResourceShared.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     WPP_SF_iiii @ 0x1C0043428 (WPP_SF_iiii.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 NtfsLookupRealAllocationInternal(__int64 a1, __int64 a2, char a3, ...)
{
  int v3; // r10d
  unsigned __int8 v6; // r15
  __int64 v7; // r14
  ULONG *v8; // rsi
  bool v9; // r12
  __int64 v10; // rax
  int v11; // eax
  __int64 *v12; // rdi
  unsigned __int8 v13; // dl
  __int64 v14; // rcx
  __int64 v16; // rcx
  int v17; // r9d
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // r10
  __int64 v21; // rcx
  int v22; // r9d
  unsigned __int64 v23; // r9
  __int64 v24; // r10
  __int64 v25; // r8
  unsigned __int8 *v26; // rdx
  unsigned int v27; // eax
  size_t v28; // r8
  __int64 v29; // rcx
  char *v30; // rdx
  size_t v31; // r8
  bool v32; // sf
  char v33; // al
  int v34; // edx
  __int64 v35; // rcx
  bool v36; // di
  unsigned __int64 *v37; // rsi
  int v38; // r9d
  __int64 v39; // rcx
  __int64 v40; // rdx
  char v41; // al
  unsigned __int64 v42; // rcx
  struct _ERESOURCE *v43; // rcx
  __int64 v44; // rcx
  LARGE_INTEGER v45; // rax
  int v46; // [rsp+68h] [rbp-178h]
  PULONG v47; // [rsp+80h] [rbp-160h]
  ULONG *v48; // [rsp+80h] [rbp-160h]
  size_t v49; // [rsp+88h] [rbp-158h]
  bool v50; // [rsp+99h] [rbp-147h]
  char v51; // [rsp+99h] [rbp-147h]
  char v52; // [rsp+9Bh] [rbp-145h]
  __int64 v53; // [rsp+A0h] [rbp-140h]
  __int64 v54; // [rsp+A8h] [rbp-138h]
  unsigned int v55; // [rsp+B0h] [rbp-130h]
  unsigned int v56; // [rsp+B0h] [rbp-130h]
  size_t v57; // [rsp+B0h] [rbp-130h]
  __int64 v58; // [rsp+B8h] [rbp-128h] BYREF
  unsigned __int64 v59; // [rsp+C0h] [rbp-120h]
  __int64 v60; // [rsp+C8h] [rbp-118h]
  __int64 v61; // [rsp+D0h] [rbp-110h]
  __int64 v62; // [rsp+D8h] [rbp-108h]
  size_t v63; // [rsp+E0h] [rbp-100h]
  __int64 v64; // [rsp+E8h] [rbp-F8h]
  LARGE_INTEGER Interval; // [rsp+F0h] [rbp-F0h] BYREF
  unsigned __int64 v66; // [rsp+F8h] [rbp-E8h]
  size_t Size; // [rsp+100h] [rbp-E0h]
  __int64 v68; // [rsp+108h] [rbp-D8h]
  __int64 v69; // [rsp+110h] [rbp-D0h]
  __int64 v70; // [rsp+118h] [rbp-C8h]
  __int64 v71; // [rsp+120h] [rbp-C0h]
  __int64 v72; // [rsp+128h] [rbp-B8h]
  void *Src; // [rsp+130h] [rbp-B0h]
  __int64 v74; // [rsp+138h] [rbp-A8h]
  __int64 v75; // [rsp+140h] [rbp-A0h]
  __int64 v76[2]; // [rsp+148h] [rbp-98h] BYREF
  __int128 v77; // [rsp+158h] [rbp-88h]
  __int128 v78; // [rsp+168h] [rbp-78h]
  __int128 v79; // [rsp+178h] [rbp-68h]
  __int128 v80; // [rsp+188h] [rbp-58h]
  __int64 v81; // [rsp+198h] [rbp-48h]
  char v82; // [rsp+1E8h] [rbp+8h]
  __int64 v84; // [rsp+200h] [rbp+20h] BYREF
  va_list va; // [rsp+200h] [rbp+20h]
  __int64 *v86; // [rsp+208h] [rbp+28h]
  unsigned __int64 *v87; // [rsp+210h] [rbp+30h]
  __int64 v88; // [rsp+218h] [rbp+38h]
  PULONG v89; // [rsp+220h] [rbp+40h]
  va_list va1; // [rsp+228h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v84 = va_arg(va1, _QWORD);
  v86 = va_arg(va1, __int64 *);
  v87 = va_arg(va1, unsigned __int64 *);
  v88 = va_arg(va1, _QWORD);
  v89 = va_arg(va1, PULONG);
  v3 = v84;
  *(_OWORD *)v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  v72 = 0LL;
  v62 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL);
  v6 = 0;
  v7 = v88;
  v8 = v89;
  LOBYTE(v88) = v88 || v89;
  v9 = 0;
  v82 = 0;
  v61 = 0LL;
  v59 = 0LL;
  Interval.QuadPart = 0LL;
  v55 = 0;
  v10 = *(_QWORD *)(a1 + 136);
  v50 = *(_BYTE *)(v10 + 28) == 13 && *(_BYTE *)(v10 + 29) == 1;
  v11 = a2 + 384;
  v12 = v86;
  while ( 1 )
  {
    v13 = NtfsLookupNtfsMcbEntryWithSyncFlag(v11, v3, (int)v12, (int)v87, 0LL, 0LL, v7, v8);
    if ( v13
      || (a2 == *(_QWORD *)(v62 + 48) || a2 == *(_QWORD *)(v62 + 208))
      && (!v50 || (*(_DWORD *)(v62 + 4) & 0x100) != 0 && a1 != *(_QWORD *)(a1 + 136))
      || (*(_DWORD *)(v62 + 4) & 0x10) != 0 )
    {
      if ( v13 )
      {
        if ( *v12 == -1 )
          return 0;
      }
      else
      {
        *v87 = 0x7FFFFFFFFFFFFFFFLL - v84;
      }
      return v13;
    }
    if ( (*(_DWORD *)(a2 + 496) & 0x400000) == 0 )
      break;
    if ( (unsigned __int8)NtfsAcquireResourceShared(v14, a2, 0LL) )
      goto LABEL_21;
    if ( v55 >= 0xB )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 66257LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, *(_QWORD *)(a2 + 168), 66257LL);
    }
    if ( Interval.QuadPart )
    {
      if ( Interval.QuadPart <= -5000000 )
        v45.QuadPart = -10000000LL;
      else
        v45.QuadPart = 2 * Interval.QuadPart;
    }
    else
    {
      v45.QuadPart = -100000LL;
    }
    Interval = v45;
    KeDelayExecutionThread(0, 0, &Interval);
    ++v55;
    v3 = v84;
    v11 = a2 + 384;
  }
  if ( *(_WORD *)a2 == 1794 )
    v16 = a2;
  else
    v16 = *(_QWORD *)(a2 + 168);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v16 + 104) + 64LL), 1u);
LABEL_21:
  v71 = 0x7FFFFFFFFFFFFFFFLL;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           (__int64)va,
                           0,
                           0LL,
                           0,
                           (__int64)v76)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66313, v17, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA900010309LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66313LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66313LL);
  }
  v18 = v76[0];
  v54 = v76[0];
  v19 = *(_BYTE *)(v62 + 488);
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
  {
    v64 = *(__int64 *)(a2 + 24) >> v19;
    v51 = 0;
  }
  else
  {
    v64 = *(__int64 *)(v76[0] + 40) >> v19;
    v51 = 1;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 )
  {
    ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
    v6 = 1;
    v18 = v54;
  }
  while ( 2 )
  {
    v60 = 0LL;
    v58 = 0LL;
    v63 = 0LL;
    v20 = *(_QWORD *)(v18 + 16);
    v70 = v20;
    if ( v20 < 0 || (v21 = *(_QWORD *)(v18 + 24), v75 = v21, v20 - 1 > v21) )
    {
      v22 = v84;
LABEL_122:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_iiii(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66397, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC70001035DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66397LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66397LL);
    }
    v22 = v84;
    if ( v84 < v20 || v21 >= v64 && (v51 || (*(_DWORD *)(a1 + 4) & 4) == 0) )
      goto LABEL_122;
    v72 = v21;
    v71 = v20;
    if ( !(unsigned __int8)NtfsDefineNtfsMcbRange(a2 + 384, v20, v21, v6) )
    {
      v9 = 1;
      if ( (_BYTE)v88 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 66410LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 66410LL);
      }
    }
    v24 = v54;
    v25 = *(_QWORD *)(v54 + 16);
    v53 = v25;
    v69 = v25;
    v60 = 0LL;
    v26 = (unsigned __int8 *)(v54 + *(unsigned __int16 *)(v54 + 32));
    v63 = (size_t)v26;
    v52 = 0;
    while ( 1 )
    {
      v27 = *v26;
      if ( !(_BYTE)v27 )
        break;
      v68 = v25;
      if ( v25 < 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66448, v23, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC800010390LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66448LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66448LL);
      }
      v28 = v27 & 0xF;
      v29 = v27 >> 4;
      v56 = v27 >> 4;
      v30 = (char *)(v26 + 1);
      v63 = (size_t)v30;
      v58 = 0LL;
      if ( (unsigned int)(v28 - 1) > 7
        || (unsigned int)v29 > 8
        || (Size = v27 >> 4, v23 = v24 + *(unsigned int *)(v24 + 4), (unsigned __int64)&v30[v28 + 1 + v29] > v23)
        || (Src = &v30[v28], v30[v28 - 1] < 0) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66482, v23, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC9000103B2LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66482LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66482LL);
      }
      memmove(&v58, v30, v28);
      v26 = (unsigned __int8 *)Src;
      v63 = (size_t)Src;
      v25 = v58 + v53;
      v53 = v25;
      v69 = v25;
      v24 = v54;
      if ( v25 - 1 > *(_QWORD *)(v54 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66500, v23, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xCA000103C4LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66500LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66500LL);
      }
      if ( v56 )
      {
        v58 = 0LL;
        v31 = Size;
        Size += (size_t)Src;
        if ( *(char *)(Size - 1) < 0 )
          v58 = -1LL;
        memmove(&v58, Src, v31);
        v26 = (unsigned __int8 *)Size;
        v57 = Size;
        v63 = Size;
        v32 = v58 + v60 < 0;
        v60 += v58;
        v25 = v53;
        if ( !v32 )
        {
          if ( (_BYTE)v88 )
            goto LABEL_44;
          if ( v68 <= v84 && v53 > v84 )
          {
            v61 = v84 + v60 - v68;
            v74 = v61;
            LODWORD(v23) = v53 - v84;
            v59 = v53 - v84;
            v66 = v53 - v84;
            v82 = 1;
            goto LABEL_61;
          }
          if ( v82 )
          {
            LODWORD(v23) = v59;
            if ( v68 == v59 + v84 )
            {
              if ( v61 == -1 )
              {
                v25 = v53;
              }
              else if ( v60 == v59 + v61 )
              {
                v23 = v53 - v68 + v59;
                v59 = v23;
                v66 = v23;
                v25 = v53;
              }
              else
              {
LABEL_61:
                v25 = v53;
              }
            }
          }
LABEL_44:
          if ( !v9 )
          {
            v33 = NtfsAddNtfsMcbEntry(a2 + 384, v68, v60);
            v26 = (unsigned __int8 *)v57;
            if ( v33 )
              v52 = 1;
            else
              v9 = 1;
            v25 = v53;
          }
        }
        v24 = v54;
      }
      else if ( !(_BYTE)v88 )
      {
        LODWORD(v23) = v68;
        if ( v25 <= v84 || v68 > v84 )
        {
          if ( v82 )
          {
            if ( v61 == -1 )
            {
              v42 = v59;
              if ( v68 == v59 + v84 )
              {
                v59 += v25 - v68;
                v66 = v25 - v68 + v42;
              }
            }
          }
        }
        else
        {
          v59 = v25 - v84;
          v66 = v25 - v84;
          v61 = -1LL;
          v74 = -1LL;
          v82 = 1;
        }
      }
    }
    if ( !v9 && !v52 )
    {
      v9 = (unsigned __int8)NtfsAddNtfsMcbEntry(a2 + 384, v70, -1LL) == 0;
      v25 = v53;
    }
    v34 = v84;
    if ( v84 >= v25 )
    {
      v40 = *(_QWORD *)(a2 + 168);
      if ( (*(_DWORD *)(v40 + 4) & 2) == 0 && a2 == *(_QWORD *)(v62 + 48) )
      {
        ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
        v6 = 0;
        v40 = *(_QWORD *)(a2 + 168);
      }
      if ( *((_QWORD *)&v78 + 1) )
      {
        LODWORD(v47) = 0;
        v41 = NtfsLookupExternalAttribute(
                a1,
                v40,
                *(_DWORD *)(a2 + 240),
                (PCUNICODE_STRING)(a2 + 248),
                0LL,
                0,
                0LL,
                (size_t)v47,
                (__int64)v76);
      }
      else
      {
        LODWORD(v49) = 0;
        v41 = NtfsLookupInFileRecord(a1, v40, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, v49, (__int64)v76);
      }
      if ( !v41 )
      {
        v34 = v84;
        break;
      }
      v18 = v76[0];
      v54 = v76[0];
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v62 + 48) )
      {
        ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
        v6 = 1;
        v18 = v54;
      }
      continue;
    }
    break;
  }
  if ( v6 )
  {
    ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
    v6 = 0;
    v34 = v84;
  }
  if ( v82 )
  {
    v35 = v61;
    *v12 = v61;
    *v87 = v59;
    v36 = v35 != -1;
  }
  else
  {
    v48 = v8;
    v37 = v87;
    if ( (unsigned __int8)NtfsLookupNtfsMcbEntryWithSyncFlag((int)a2 + 384, v34, (int)v12, (int)v87, 0LL, 0LL, v7, v48) )
    {
      v36 = *v12 != -1;
    }
    else
    {
      v36 = 0;
      v39 = v53;
      if ( v53 >= (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v62 + 480)) >> *(_BYTE *)(v62 + 488) )
      {
        v39 = 0x7FFFFFFFFFFFFFFFLL;
        v69 = 0x7FFFFFFFFFFFFFFFLL;
      }
      if ( v39 <= v84 && (a3 & 1) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66772, v38, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xCB000104D4LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66772LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66772LL);
      }
      *v37 = v39 - v84;
    }
  }
  if ( v9 && v70 != 0x7FFFFFFFFFFFFFFFLL )
  {
    LOBYTE(v46) = v6;
    NtfsUnloadNtfsMcbRange(a2 + 384, v70, v75, 0LL, v46);
  }
  if ( *(_WORD *)a2 == 1794 )
    v43 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v43 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v43);
  NtfsCleanupAttributeContext(v44, v76);
  return v36;
}
