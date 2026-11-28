/*
 * XREFs of NtfsLookupRealAllocationInternal @ 0x1C0004160
 * Callers:
 *     NtfsLookupAllocation @ 0x1C0003E70 (NtfsLookupAllocation.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0023340 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00CA730 (NtfsQueryFileLayoutWorker.c)
 *     NtfsWriteLog @ 0x1C00E5130 (NtfsWriteLog.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00E73A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0143158 (NtfsSetTotalAllocatedField.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C01A6000 (NtfsSetupUsnJournal.c)
 *     NtfsLookupLcnWorker @ 0x1C0217DE0 (NtfsLookupLcnWorker.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C02239A8 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0243BF8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsPerformVerifyOperation @ 0x1C027FD80 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0004FD0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00056A0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0005DF4 (NtfsDefineNtfsMcbRange.c)
 *     NtfsAcquireResourceShared @ 0x1C000E6F4 (NtfsAcquireResourceShared.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0011500 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     WPP_SF_iiii @ 0x1C0041DB4 (WPP_SF_iiii.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9850 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 NtfsLookupRealAllocationInternal(__int64 a1, __int64 a2, char a3, ...)
{
  int v3; // r10d
  unsigned __int8 v6; // r15
  __int64 v7; // r14
  ULONG *v8; // rsi
  char v9; // r12
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rdi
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
  __int64 v33; // r11
  char v34; // al
  int v35; // edx
  __int64 v36; // rcx
  unsigned __int8 v37; // di
  __int64 v38; // r8
  unsigned __int64 *v39; // rsi
  char v40; // al
  int v41; // r9d
  __int64 v42; // rcx
  __int64 v43; // rdx
  char v44; // al
  unsigned __int64 v45; // rcx
  struct _ERESOURCE *v46; // rcx
  __int64 v47; // rcx
  LARGE_INTEGER v48; // rax
  int v49; // [rsp+68h] [rbp-178h]
  PULONG v50; // [rsp+80h] [rbp-160h]
  ULONG *v51; // [rsp+80h] [rbp-160h]
  bool v52; // [rsp+99h] [rbp-147h]
  char v53; // [rsp+9Bh] [rbp-145h]
  __int64 v54; // [rsp+A0h] [rbp-140h]
  __int64 v55; // [rsp+A8h] [rbp-138h]
  size_t v56; // [rsp+B0h] [rbp-130h]
  __int64 v57; // [rsp+B8h] [rbp-128h] BYREF
  unsigned __int64 v58; // [rsp+C0h] [rbp-120h]
  __int64 v59; // [rsp+C8h] [rbp-118h]
  __int64 v60; // [rsp+D0h] [rbp-110h]
  __int64 v61; // [rsp+D8h] [rbp-108h]
  size_t v62; // [rsp+E0h] [rbp-100h]
  __int64 v63; // [rsp+E8h] [rbp-F8h]
  LARGE_INTEGER Interval; // [rsp+F0h] [rbp-F0h] BYREF
  unsigned __int64 v65; // [rsp+F8h] [rbp-E8h]
  size_t Size; // [rsp+100h] [rbp-E0h]
  __int64 v67; // [rsp+108h] [rbp-D8h]
  __int64 v68; // [rsp+110h] [rbp-D0h]
  __int64 v69; // [rsp+118h] [rbp-C8h]
  __int64 v70; // [rsp+120h] [rbp-C0h]
  __int64 v71; // [rsp+128h] [rbp-B8h]
  void *Src; // [rsp+130h] [rbp-B0h]
  __int64 v73; // [rsp+138h] [rbp-A8h]
  __int64 v74; // [rsp+140h] [rbp-A0h]
  _OWORD v75[2]; // [rsp+148h] [rbp-98h] BYREF
  __int128 v76; // [rsp+168h] [rbp-78h]
  __int128 v77; // [rsp+178h] [rbp-68h]
  __int128 v78; // [rsp+188h] [rbp-58h]
  __int64 v79; // [rsp+198h] [rbp-48h]
  char v80; // [rsp+1E8h] [rbp+8h]
  __int64 v82; // [rsp+200h] [rbp+20h] BYREF
  va_list va; // [rsp+200h] [rbp+20h]
  __int64 v84; // [rsp+208h] [rbp+28h]
  unsigned __int64 *v85; // [rsp+210h] [rbp+30h]
  __int64 v86; // [rsp+218h] [rbp+38h]
  PULONG v87; // [rsp+220h] [rbp+40h]
  va_list va1; // [rsp+228h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v82 = va_arg(va1, _QWORD);
  v84 = va_arg(va1, _QWORD);
  v85 = va_arg(va1, unsigned __int64 *);
  v86 = va_arg(va1, _QWORD);
  v87 = va_arg(va1, PULONG);
  v3 = v82;
  memset(v75, 0, sizeof(v75));
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v71 = 0LL;
  v61 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL);
  v6 = 0;
  v7 = v86;
  v8 = v87;
  LOBYTE(v86) = v86 || v87;
  v9 = 0;
  v80 = 0;
  v60 = 0LL;
  v58 = 0LL;
  Interval.QuadPart = 0LL;
  LODWORD(v56) = 0;
  v10 = *(_QWORD *)(a1 + 136);
  v52 = *(_BYTE *)(v10 + 28) == 13 && *(_BYTE *)(v10 + 29) == 1;
  v11 = a2 + 384;
  v12 = v84;
  while ( 1 )
  {
    v13 = NtfsLookupNtfsMcbEntryWithSyncFlag(v11, v3, v12, (int)v85, 0LL, 0LL, v7, v8);
    if ( v13
      || (a2 == *(_QWORD *)(v61 + 48) || a2 == *(_QWORD *)(v61 + 208))
      && (!v52 || (*(_DWORD *)(v61 + 4) & 0x100) != 0 && a1 != *(_QWORD *)(a1 + 136))
      || (*(_DWORD *)(v61 + 4) & 0x10) != 0 )
    {
      if ( v13 )
      {
        if ( *(_QWORD *)v12 == -1LL )
          return 0;
      }
      else
      {
        *v85 = 0x7FFFFFFFFFFFFFFFLL - v82;
      }
      return v13;
    }
    if ( (*(_DWORD *)(a2 + 496) & 0x400000) == 0 )
      break;
    if ( (unsigned __int8)NtfsAcquireResourceShared(v14, a2, 0LL) )
      goto LABEL_21;
    if ( (unsigned int)v56 >= 0xB )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 66257LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, *(_QWORD *)(a2 + 168), 66257LL);
      __debugbreak();
    }
    if ( Interval.QuadPart )
    {
      if ( Interval.QuadPart <= -5000000 )
        v48.QuadPart = -10000000LL;
      else
        v48.QuadPart = 2 * Interval.QuadPart;
    }
    else
    {
      v48.QuadPart = -100000LL;
    }
    Interval = v48;
    KeDelayExecutionThread(0, 0, &Interval);
    LODWORD(v56) = v56 + 1;
    v3 = v82;
    v11 = a2 + 384;
  }
  if ( *(_WORD *)a2 == 1794 )
    v16 = a2;
  else
    v16 = *(_QWORD *)(a2 + 168);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v16 + 104) + 64LL), 1u);
LABEL_21:
  v70 = 0x7FFFFFFFFFFFFFFFLL;
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          a1,
                          *(_QWORD *)(a2 + 168),
                          (PCUNICODE_STRING)(a2 + 248),
                          (__int64)va,
                          0,
                          0LL,
                          0,
                          (unsigned int)v75)
    || (*(_DWORD *)(a2 + 496) & 4) != 0 )
  {
    v18 = *(_QWORD *)&v75[0];
    v55 = *(_QWORD *)&v75[0];
    v19 = *(_BYTE *)(v61 + 488);
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
    {
      v63 = *(__int64 *)(a2 + 24) >> v19;
      v52 = 0;
    }
    else
    {
      v63 = *(__int64 *)(*(_QWORD *)&v75[0] + 40LL) >> v19;
      v52 = 1;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 )
    {
      ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
      v6 = 1;
      v18 = v55;
    }
    goto LABEL_26;
  }
  v12 = 0xA900010309LL;
  NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66313, v17, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
  NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA900010309LL);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66313LL);
  NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66313LL);
LABEL_96:
  if ( !v52 && (*(_DWORD *)(a1 + 4) & 4) != 0 )
  {
    while ( 1 )
    {
      v71 = v21;
      v70 = v20;
      if ( (unsigned __int8)NtfsDefineNtfsMcbRange(a2 + 384, v20, v21, v6) || (v9 = 1, !(_BYTE)v86) )
      {
        v24 = v55;
        v25 = *(_QWORD *)(v55 + 16);
        v54 = v25;
        v68 = v25;
        v59 = 0LL;
        v26 = (unsigned __int8 *)(v55 + *(unsigned __int16 *)(v55 + 32));
        v62 = (size_t)v26;
        v53 = 0;
        goto LABEL_32;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 66410LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 66410LL);
LABEL_103:
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66448, v23, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC800010390LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66448LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66448LL);
LABEL_106:
      v12 = 0xCA000103C4LL;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66500, v23, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xCA000103C4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66500LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66500LL);
LABEL_109:
      v25 = v54;
LABEL_44:
      if ( !v9 )
      {
        v34 = NtfsAddNtfsMcbEntry(a2 + 384, v33, v59);
        v26 = (unsigned __int8 *)v56;
        if ( v34 )
          v53 = 1;
        else
          v9 = 1;
        v25 = v54;
      }
LABEL_48:
      v24 = v55;
LABEL_32:
      while ( 1 )
      {
        v27 = *v26;
        if ( !(_BYTE)v27 )
          break;
        v67 = v25;
        if ( v25 < 0 )
          goto LABEL_103;
        v28 = v27 & 0xF;
        v29 = v27 >> 4;
        LODWORD(v56) = v27 >> 4;
        v30 = (char *)(v26 + 1);
        v62 = (size_t)v30;
        v57 = 0LL;
        if ( (unsigned int)(v28 - 1) > 7
          || (unsigned int)v29 > 8
          || (Size = v27 >> 4, v23 = v24 + *(unsigned int *)(v24 + 4), (unsigned __int64)&v30[v28 + 1 + v29] > v23)
          || (Src = &v30[v28], v30[v28 - 1] < 0) )
        {
          v12 = 0xC9000103B2LL;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66482, v23, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC9000103B2LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66482LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66482LL);
LABEL_114:
          v9 = 1;
LABEL_74:
          v25 = v54;
          goto LABEL_52;
        }
        memmove(&v57, v30, v28);
        v26 = (unsigned __int8 *)Src;
        v62 = (size_t)Src;
        v25 = v57 + v54;
        v54 = v25;
        v68 = v25;
        v24 = v55;
        if ( v25 - 1 > *(_QWORD *)(v55 + 24) )
          goto LABEL_106;
        if ( (_DWORD)v56 )
        {
          v57 = 0LL;
          v31 = Size;
          Size += (size_t)Src;
          if ( *(char *)(Size - 1) < 0 )
            v57 = -1LL;
          memmove(&v57, Src, v31);
          v26 = (unsigned __int8 *)Size;
          v56 = Size;
          v62 = Size;
          v32 = v57 + v59 < 0;
          v59 += v57;
          v25 = v54;
          if ( v32 )
            goto LABEL_48;
          v33 = v67;
          if ( (_BYTE)v86 )
            goto LABEL_44;
          if ( v67 <= v82 && v54 > v82 )
          {
            v60 = v82 + v59 - v67;
            v73 = v60;
            LODWORD(v23) = v54 - v82;
            v58 = v54 - v82;
            v65 = v54 - v82;
            v80 = 1;
LABEL_60:
            v25 = v54;
            goto LABEL_44;
          }
          if ( v80 )
          {
            LODWORD(v23) = v58;
            if ( v67 == v58 + v82 )
            {
              if ( v60 == -1 )
                goto LABEL_109;
              if ( v59 != v58 + v60 )
                goto LABEL_60;
              v23 = v54 - v67 + v58;
              v58 = v23;
              v65 = v23;
              v25 = v54;
            }
          }
          goto LABEL_44;
        }
        if ( !(_BYTE)v86 )
        {
          LODWORD(v23) = v67;
          if ( v25 <= v82 || v67 > v82 )
          {
            if ( v80 )
            {
              if ( v60 == -1 )
              {
                v45 = v58;
                if ( v67 == v58 + v82 )
                {
                  v58 += v25 - v67;
                  v65 = v25 - v67 + v45;
                }
              }
            }
          }
          else
          {
            v58 = v25 - v82;
            v65 = v25 - v82;
            v60 = -1LL;
            v73 = -1LL;
            v80 = 1;
          }
        }
      }
      if ( !v9 && !v53 )
      {
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(a2 + 384, v69, -1LL) )
          goto LABEL_114;
        goto LABEL_74;
      }
LABEL_52:
      v35 = v82;
      if ( v82 < v25 )
        break;
      v43 = *(_QWORD *)(a2 + 168);
      if ( (*(_DWORD *)(v43 + 4) & 2) == 0 && a2 == *(_QWORD *)(v61 + 48) )
      {
        ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
        v6 = 0;
        v43 = *(_QWORD *)(a2 + 168);
      }
      if ( *((_QWORD *)&v76 + 1) )
      {
        LODWORD(v50) = 0;
        v44 = NtfsLookupExternalAttribute(
                a1,
                v43,
                *(_DWORD *)(a2 + 240),
                (PCUNICODE_STRING)(a2 + 248),
                0LL,
                0,
                0LL,
                (size_t)v50,
                (__int64)v75);
      }
      else
      {
        v44 = NtfsLookupInFileRecord(a1, v43, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, (unsigned int)v75);
      }
      if ( !v44 )
      {
        v35 = v82;
        break;
      }
      v18 = *(_QWORD *)&v75[0];
      v55 = *(_QWORD *)&v75[0];
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v61 + 48) )
      {
        ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
        v6 = 1;
        v18 = v55;
      }
LABEL_26:
      v59 = 0LL;
      v57 = 0LL;
      v62 = 0LL;
      v20 = *(_QWORD *)(v18 + 16);
      v69 = v20;
      if ( v20 < 0 )
        goto LABEL_123;
      v21 = *(_QWORD *)(v18 + 24);
      v74 = v21;
      if ( v20 - 1 > v21 )
        goto LABEL_123;
      v22 = v82;
      if ( v82 < v20 )
        goto LABEL_124;
      if ( v21 >= v63 )
        goto LABEL_96;
    }
    if ( v6 )
    {
      ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
      v6 = 0;
      v35 = v82;
    }
    if ( v80 )
    {
      v36 = v60;
      *(_QWORD *)v12 = v60;
      *v85 = v58;
      v37 = v36 != -1;
      v38 = 0x7FFFFFFFFFFFFFFFLL;
      goto LABEL_133;
    }
    v51 = v8;
    v39 = v85;
    v40 = NtfsLookupNtfsMcbEntryWithSyncFlag((int)a2 + 384, v35, v12, (int)v85, 0LL, 0LL, v7, v51);
    v38 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v40 )
    {
      v37 = *(_QWORD *)v12 != -1LL;
      goto LABEL_133;
    }
    v37 = 0;
    v42 = v54;
    if ( v54 >= (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v61 + 480)) >> *(_BYTE *)(v61 + 488) )
    {
      v42 = 0x7FFFFFFFFFFFFFFFLL;
      v68 = 0x7FFFFFFFFFFFFFFFLL;
    }
    if ( v42 > v82 || (a3 & 1) != 0 )
    {
      *v39 = v42 - v82;
      goto LABEL_133;
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66772, v41, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xCB000104D4LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66772LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66772LL);
LABEL_123:
    v22 = v82;
  }
LABEL_124:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_iiii(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  v37 = 93;
  NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66397, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
  NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC70001035DLL);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66397LL);
  NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66397LL);
LABEL_133:
  if ( v9 && v69 != v38 )
  {
    LOBYTE(v49) = v6;
    NtfsUnloadNtfsMcbRange(a2 + 384, v69, v74, 0LL, v49);
  }
  if ( v6 )
    ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
  if ( *(_WORD *)a2 == 1794 )
    v46 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v46 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v46);
  NtfsCleanupAttributeContext(v47, v75);
  return v37;
}
