/*
 * XREFs of NtfsConsolidateAllFileRecords @ 0x1C01F03D0
 * Callers:
 *     NtfsInitiateFileMetadataOptimization @ 0x1C021B7D0 (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000A320 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014B20 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsTelemetryGuard @ 0x1C0022F74 (NtfsTelemetryGuard.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     McTemplateK0jqzr1x_EtwWriteTransfer @ 0x1C0043678 (McTemplateK0jqzr1x_EtwWriteTransfer.c)
 *     NtfsHasPagingResourceWaiters @ 0x1C00437D0 (NtfsHasPagingResourceWaiters.c)
 *     NtfsHasResourceWaiters @ 0x1C0043824 (NtfsHasResourceWaiters.c)
 *     WPP_SF_qqqD @ 0x1C0043CC4 (WPP_SF_qqqD.c)
 *     WPP_SF_qqqi @ 0x1C0043DC4 (WPP_SF_qqqi.c)
 *     WPP_SF_qqqiD @ 0x1C0043E2C (WPP_SF_qqqiD.c)
 *     WPP_SF_qqqiDZiDDiDd @ 0x1C0044040 (WPP_SF_qqqiDZiDDiDd.c)
 *     WPP_SF_qqqiq @ 0x1C00446DC (WPP_SF_qqqiq.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00E87F0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x1C010AE20 (NtfsCommitCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsRepairGetVolumeId @ 0x1C0154A7C (NtfsRepairGetVolumeId.c)
 *     NtfsTryOpenFcb @ 0x1C0163BF4 (NtfsTryOpenFcb.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01F2250 (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F2DF0 (NtfsMergeFileRecords2.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01F619C (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsFixupQuota @ 0x1C023A95C (NtfsFixupQuota.c)
 *     NtfsTelemetryCompactFrs @ 0x1C02578D0 (NtfsTelemetryCompactFrs.c)
 */

__int64 __fastcall NtfsConsolidateAllFileRecords(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // rcx
  __int64 v4; // r13
  char v5; // di
  __int128 *ActivityIdThread; // rax
  unsigned __int8 v7; // bl
  unsigned __int8 v8; // di
  int v9; // ecx
  char v10; // di
  int v11; // eax
  int v12; // ebx
  LARGE_INTEGER v13; // r8
  int v14; // ebx
  unsigned __int8 v15; // di
  __int64 v16; // r10
  bool v17; // bl
  char v18; // di
  _DWORD *v19; // r8
  int v20; // r10d
  int v21; // edi
  __int64 v22; // r12
  PSLIST_ENTRY Scb; // rdi
  int v24; // r9d
  struct _ERESOURCE *v25; // rcx
  unsigned int v26; // r13d
  int v27; // eax
  __int64 v28; // r12
  unsigned __int16 v29; // di
  void *v30; // rcx
  int v31; // edi
  __int64 v32; // r12
  unsigned __int16 v33; // r13
  void *v34; // rcx
  char v35; // al
  char v36; // al
  PDEVICE_OBJECT v37; // rcx
  __int64 i; // rax
  _DEVICE_OBJECT *v39; // r8
  int v40; // eax
  LARGE_INTEGER v41; // rdi
  __int64 j; // rax
  LONGLONG v43; // rdi
  size_t Size; // [rsp+A8h] [rbp-190h]
  int v46; // [rsp+E0h] [rbp-158h]
  unsigned __int8 v47; // [rsp+F0h] [rbp-148h]
  int v48[2]; // [rsp+F8h] [rbp-140h] BYREF
  char v49; // [rsp+100h] [rbp-138h] BYREF
  char v50; // [rsp+101h] [rbp-137h]
  _BYTE v51[2]; // [rsp+102h] [rbp-136h] BYREF
  unsigned int v52; // [rsp+104h] [rbp-134h]
  int v53; // [rsp+108h] [rbp-130h]
  unsigned __int16 v54; // [rsp+10Eh] [rbp-12Ah]
  unsigned int v55; // [rsp+110h] [rbp-128h]
  unsigned int updated; // [rsp+114h] [rbp-124h]
  __int64 v57; // [rsp+118h] [rbp-120h]
  __int64 v58; // [rsp+120h] [rbp-118h]
  __int64 v59; // [rsp+128h] [rbp-110h]
  PVOID P[2]; // [rsp+130h] [rbp-108h] BYREF
  int v61; // [rsp+140h] [rbp-F8h]
  __int64 v62; // [rsp+148h] [rbp-F0h]
  LARGE_INTEGER PerformanceCounter; // [rsp+150h] [rbp-E8h]
  __int64 v64[11]; // [rsp+160h] [rbp-D8h] BYREF
  LARGE_INTEGER Interval; // [rsp+1C0h] [rbp-78h] BYREF
  __int64 v66; // [rsp+1C8h] [rbp-70h]
  PSLIST_ENTRY v67; // [rsp+1D0h] [rbp-68h]
  __int64 v68; // [rsp+1D8h] [rbp-60h]
  __int128 v69; // [rsp+1E0h] [rbp-58h] BYREF
  const GUID *v70; // [rsp+1F0h] [rbp-48h]
  __int128 v71; // [rsp+1F8h] [rbp-40h] BYREF

  v68 = a1;
  v2 = *(_QWORD *)(a1 + 472);
  v58 = v2;
  memset(v64, 0, sizeof(v64));
  v52 = 0;
  v69 = 0LL;
  *(_QWORD *)v48 = 0LL;
  v4 = *(_QWORD *)(a1 + 96);
  v57 = v4;
  v62 = v4;
  PerformanceCounter.QuadPart = 0LL;
  *(_OWORD *)P = 0LL;
  v71 = 0LL;
  v5 = 0;
  v47 = 0;
  v49 = 0;
  v51[0] = 0;
  updated = 0;
  v59 = 0LL;
  v53 = 0;
  v50 = 0;
  ActivityIdThread = *(__int128 **)(a1 + 112);
  if ( ActivityIdThread || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v3)) != 0LL )
  {
    v71 = *ActivityIdThread;
    v70 = (const GUID *)&v71;
  }
  else
  {
    v70 = 0LL;
  }
  if ( !v4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 224714LL);
    goto LABEL_8;
  }
  *(_DWORD *)(a1 + 16) |= 0x2000000u;
  if ( *(_DWORD *)(v2 + 8) )
  {
    Interval.QuadPart = -(__int64)(unsigned int)dword_1C0097748;
    if ( dword_1C0097748 )
      KeDelayExecutionThread(0, 0, &Interval);
  }
  else
  {
    v5 = 64;
    if ( !(unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v2) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 224735LL);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 224735LL);
    }
  }
  NtfsRepairGetVolumeId(a1, v4, 1, (__int64)P, v51);
  NtfsAcquireSharedVcb(a1, v4, 1);
  v8 = v5 | 8;
  v47 = v8;
  v9 = *(_DWORD *)(v4 + 4);
  if ( (v9 & 0x8000823) != 1 )
  {
    if ( (v9 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 224763LL);
      v52 = -1073741431;
      goto LABEL_9;
    }
    if ( (v9 & 2) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 224777LL);
      v52 = -1073741202;
      goto LABEL_9;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 224769LL);
LABEL_8:
    v52 = -1073741790;
LABEL_9:
    v7 = v47;
    goto LABEL_150;
  }
  v10 = v8 | 1;
  v11 = *(_DWORD *)(a1 + 4);
  if ( (v11 & 0x10000) == 0 )
  {
    *(_DWORD *)(a1 + 4) = v11 | 0x10000;
    v10 |= 0x20u;
  }
  v12 = NtfsTryOpenFcb(a1, (LARGE_INTEGER)v4, 13, (__int64 *)v48, *(_QWORD *)v2);
  v52 = v12;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( v12 < 0 )
  {
    if ( !*(_QWORD *)v48 )
      *(_DWORD *)(v2 + 48) &= ~1u;
    v14 = v52;
    if ( NtfsStatusDebugFlags && v52 < 0xFFFFFFED && v52 != -1073741802 && v52 + 2147483643 > 1 && v52 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(a1, v52, 224809LL);
    NtfsRaiseStatusInternal(a1, v14, 0, 0, 224809LL);
  }
  v15 = v10 | 0x12;
  v47 = v15;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    WPP_SF_qqqiD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(__int64 *)v48,
      v13.QuadPart,
      v4,
      a1,
      *(_QWORD *)v48,
      *(_QWORD *)(*(_QWORD *)v48 + 8LL),
      (v15 >> 6) & 1);
  }
  v16 = *(_QWORD *)v48;
  if ( (*(_DWORD *)(*(_QWORD *)v48 + 4LL) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 224831LL);
    v52 = -1073741533;
    goto LABEL_9;
  }
  v17 = (v15 & 0x40) != 0;
  if ( (v15 & 0x40) != 0 )
  {
    if ( (*(_DWORD *)(v2 + 48) & 1) == 0 && (*(_DWORD *)(*(_QWORD *)v48 + 16LL) & 4) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
      {
        WPP_SF_qqqi(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Cu,
          (__int64)&WPP_a983277d3c763c00299a31153925bd59_Traceguids,
          v4,
          a1,
          *(_QWORD *)v48,
          *(_QWORD *)(*(_QWORD *)v48 + 8LL));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225899LL, 224853LL);
      v52 = -1073741397;
      goto LABEL_9;
    }
    if ( (*(_DWORD *)(*(_QWORD *)v48 + 16LL) & 4) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v4 + 260), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v48 + 24LL), 1u);
      *(_DWORD *)(*(_QWORD *)v48 + 16LL) |= 4u;
      *(_DWORD *)(*(_QWORD *)v48 + 16LL) &= ~8u;
      *(_DWORD *)(v2 + 48) |= 1u;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
      {
        WPP_SF_qqqi(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Du,
          (__int64)&WPP_a983277d3c763c00299a31153925bd59_Traceguids,
          v4,
          a1,
          *(_QWORD *)v48,
          *(_QWORD *)(*(_QWORD *)v48 + 8LL));
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
        McTemplateK0jqzr1x_EtwWriteTransfer(
          *(_QWORD *)(*(_QWORD *)v48 + 8LL),
          &FILE_METADATA_OPTIMIZATION_START,
          v70,
          v4 + 7832,
          LOWORD(P[0]) >> 1,
          (__int64)P[1],
          *(_QWORD *)(*(_QWORD *)v48 + 8LL));
      v16 = *(_QWORD *)v48;
    }
  }
  if ( (*(_DWORD *)(v16 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v16, 0LL, 0LL);
    v16 = *(_QWORD *)v48;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v48 + 96LL) + 4512LL) & 0x10) != 0 )
    {
      NtfsFixupQuota(a1, v48[0]);
      v16 = *(_QWORD *)v48;
    }
  }
  v18 = v15 & 0xFB;
  v19 = (_DWORD *)(v16 + 8);
  if ( v17 )
  {
    v7 = v18 | (4 * (NtfsLookupInFileRecord(a1, v16, v19, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v64) & 1));
    v47 = v7;
    if ( v64[5] && *(_BYTE *)(v64[6] + 8) == 1 )
      *(_QWORD *)(v2 + 64) = *(_QWORD *)(v64[6] + 56);
  }
  else
  {
    v7 = v18 | (4
              * (NtfsLookupInFileRecord(
                   a1,
                   v16,
                   v19,
                   *(_DWORD *)(v2 + 8),
                   (PCUNICODE_STRING)(v2 + 16),
                   v2 + 32,
                   0,
                   0LL,
                   0,
                   (__int64)v64) & 1));
    v47 = v7;
  }
  if ( (v7 & 4) != 0 && v64[5] && *(_BYTE *)(v64[6] + 8) == 1 )
  {
    if ( (v7 & 0x40) == 0 )
    {
      v20 = *(_DWORD *)(v2 + 40);
      v21 = LODWORD(v64[4]) - LODWORD(v64[7]) - v20;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
      {
        v46 = LODWORD(v64[4]) - LODWORD(v64[7]) - v20;
        LODWORD(Size) = *(_DWORD *)(v2 + 8);
        WPP_SF_qqqiDZiDDiDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          *(__int64 *)v48,
          (__int64)WPP_GLOBAL_Control,
          v4,
          a1,
          *(_QWORD *)v48,
          *(_QWORD *)(*(_QWORD *)v48 + 8LL),
          Size,
          v2 + 16,
          *(_QWORD *)(v2 + 32),
          *(_DWORD *)(v2 + 40),
          LODWORD(v64[4]) - LODWORD(v64[7]),
          *(_QWORD *)(v64[6] + 56),
          v46,
          v46);
      }
      *(_DWORD *)(v2 + 44) = v21;
      if ( v21 < 0 )
        *(_DWORD *)(v2 + 44) = 0;
      *(_QWORD *)(v2 + 32) = *(_QWORD *)(v64[4] + 8);
    }
    while ( (v7 & 4) != 0 )
    {
      v22 = v64[0];
      v66 = v64[0];
      if ( *(_BYTE *)(v64[0] + 8) && *(_DWORD *)v64[0] != 32 )
      {
        *((_QWORD *)&v69 + 1) = v64[0] + *(unsigned __int16 *)(v64[0] + 10);
        WORD1(v69) = 2 * *(unsigned __int8 *)(v64[0] + 9);
        LOWORD(v69) = WORD1(v69);
        v7 = v7 & 0x7F | (*(_QWORD *)(*(_QWORD *)v48 + 112LL) == 0LL ? 0x80 : 0);
        v47 = v7;
        Scb = NtfsCreateScb(a1, *(__int64 *)v48, *(_DWORD *)v64[0], (const void **)&v69, 0, 0LL, 0LL);
        v67 = Scb;
        v25 = *(struct _ERESOURCE **)(*(_QWORD *)v48 + 112LL);
        if ( v25
          && !ExIsResourceAcquiredExclusiveLite(v25)
          && !NtfsAcquirePagingResourceExclusive(a1, *(__int64 *)v48, 0) )
        {
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 225029LL);
        }
        if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v22, v24);
        if ( (__int64)(*((_QWORD *)&Scb[1].Next + 1) + *(unsigned int *)(v4 + 480)) >> *(_BYTE *)(v4 + 488) > 1 )
        {
          NtfsPreloadAllocationInternal(a1, (__int64)Scb, 0, *(_QWORD *)(v2 + 32), 0x7FFFFFFFFFFFFFFFLL, 0LL);
          v26 = 0;
          v55 = 0;
          do
          {
            v27 = NtfsMergeFileRecords2(a1);
            v61 = v27;
            v55 = ++v26;
            if ( v26 >= dword_1C009774C )
            {
              NtfsUpdateAttributeListLastCompactedSize(a1, *(_QWORD *)v48, v64, *(unsigned int *)(v2 + 44));
              NtfsCheckpointCurrentTransaction(a1);
              v26 = 0;
              v55 = 0;
              v28 = v64[0];
              v66 = v64[0];
              if ( v64[4] >= (unsigned __int64)v64[8] )
                break;
              if ( *(_BYTE *)(v64[0] + 8) == 1 )
                *(_QWORD *)(v2 + 32) = *(_QWORD *)(v64[0] + 16);
              else
                *(_QWORD *)(v2 + 32) = 0LL;
              *(_DWORD *)(v2 + 40) = LODWORD(v64[4]) - LODWORD(v64[7]);
              *(_DWORD *)(v2 + 8) = *(_DWORD *)v28;
              v29 = 2 * *(unsigned __int8 *)(v28 + 9);
              v54 = v29;
              if ( *(_WORD *)(v2 + 18) < v29 )
              {
                v30 = *(void **)(v2 + 24);
                if ( v30 )
                {
                  ExFreePoolWithTag(v30, 0);
                  *(_QWORD *)(v2 + 24) = 0LL;
                }
                v31 = v29 + 7;
                *(_QWORD *)(v2 + 24) = ExAllocatePoolWithTag(
                                         (POOL_TYPE)(PoolType | 0x10),
                                         v31 & 0xFFFFFFF8,
                                         0x4146744Eu);
                *(_WORD *)(v2 + 18) = v31 & 0xFFF8;
                v29 = v54;
              }
              *(_WORD *)(v2 + 16) = v29;
              memmove(*(void **)(v2 + 24), (const void *)(v28 + *(unsigned __int16 *)(v28 + 10)), v29);
              if ( *(_QWORD *)(*(_QWORD *)v48 + 112LL) && NtfsHasPagingResourceWaiters(*(__int64 *)v48)
                || NtfsHasResourceWaiters(*(__int64 *)v48) )
              {
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 225157LL);
              }
              LOBYTE(v27) = v61;
            }
          }
          while ( (v27 & 1) == 0 );
          if ( v26 )
          {
            updated = NtfsUpdateAttributeListLastCompactedSize(a1, *(_QWORD *)v48, v64, *(unsigned int *)(v2 + 44));
            NtfsCheckpointCurrentTransaction(a1);
            v55 = 0;
            v32 = v64[0];
            v66 = v64[0];
            if ( v64[4] >= (unsigned __int64)v64[8] )
            {
              v4 = v57;
              break;
            }
            if ( *(_BYTE *)(v64[0] + 8) == 1 )
              *(_QWORD *)(v2 + 32) = *(_QWORD *)(v64[0] + 16);
            else
              *(_QWORD *)(v2 + 32) = 0LL;
            *(_DWORD *)(v2 + 40) = LODWORD(v64[4]) - LODWORD(v64[7]);
            *(_DWORD *)(v2 + 8) = *(_DWORD *)v32;
            v33 = 2 * *(unsigned __int8 *)(v32 + 9);
            if ( *(_WORD *)(v2 + 18) < v33 )
            {
              v34 = *(void **)(v2 + 24);
              if ( v34 )
              {
                ExFreePoolWithTag(v34, 0);
                *(_QWORD *)(v2 + 24) = 0LL;
              }
              *(_QWORD *)(v2 + 24) = ExAllocatePoolWithTag(
                                       (POOL_TYPE)(PoolType | 0x10),
                                       (v33 + 7) & 0xFFFFFFF8,
                                       0x4146744Eu);
              *(_WORD *)(v2 + 18) = (v33 + 7) & 0xFFF8;
            }
            *(_WORD *)(v2 + 16) = v33;
            memmove(*(void **)(v2 + 24), (const void *)(v32 + *(unsigned __int16 *)(v32 + 10)), v33);
            if ( *(_QWORD *)(*(_QWORD *)v48 + 112LL) && NtfsHasPagingResourceWaiters(*(__int64 *)v48)
              || NtfsHasResourceWaiters(*(__int64 *)v48) )
            {
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 225263LL);
            }
          }
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
            || a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
          {
            v4 = v57;
          }
          else
          {
            Size = (size_t)v67;
            v4 = v57;
            WPP_SF_qqqiq(*((_QWORD *)WPP_GLOBAL_Control + 3));
          }
        }
      }
      if ( v64[4] < (unsigned __int64)v64[8]
        && (v64[5]
          ? (LODWORD(Size) = 0,
             v35 = NtfsLookupExternalAttribute(a1, *(__int64 *)v48, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v64))
          : (v35 = NtfsLookupInFileRecord(a1, *(__int64 *)v48, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v64)),
            v35) )
      {
        v36 = 4;
      }
      else
      {
        v36 = 0;
      }
      v7 = v36 | v7 & 0xFB;
      v47 = v7;
    }
    NtfsUpdateAttributeListLastCompactedSize(a1, *(_QWORD *)v48, v64, *(unsigned int *)(v2 + 44));
    NtfsCommitCurrentTransaction(a1);
    NtfsFreeSnapshotsForFcb((_SLIST_ENTRY *)a1, *(__int64 *)v48);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qqqi(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x32u,
        (__int64)&WPP_a983277d3c763c00299a31153925bd59_Traceguids,
        v4,
        a1,
        *(_QWORD *)v48,
        *(_QWORD *)(*(_QWORD *)v48 + 8LL),
        Size);
    }
  }
LABEL_150:
  v37 = *(PDEVICE_OBJECT *)v48;
  if ( *(_QWORD *)v48 )
  {
    if ( (*(_DWORD *)(v2 + 48) & 1) != 0 && (*(_DWORD *)(*(_QWORD *)v48 + 16LL) & 4) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v48 + 24LL));
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 260));
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_qqqi(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x34u,
          (__int64)&WPP_a983277d3c763c00299a31153925bd59_Traceguids,
          v4,
          a1,
          *(_QWORD *)v48,
          *(_QWORD *)(*(_QWORD *)v48 + 8LL));
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
        McTemplateK0jqzr1x_EtwWriteTransfer(
          *(_QWORD *)(*(_QWORD *)v48 + 8LL),
          &FILE_METADATA_OPTIMIZATION_COMPLETED,
          v70,
          v4 + 7832,
          LOWORD(P[0]) >> 1,
          (__int64)P[1],
          *(_QWORD *)(*(_QWORD *)v48 + 8LL));
      v37 = *(PDEVICE_OBJECT *)v48;
      v59 = *(_QWORD *)(*(_QWORD *)v48 + 168LL);
      v53 = *(_DWORD *)(*(_QWORD *)v48 + 176LL);
      v50 = 1;
      v7 = v47;
    }
    if ( (v7 & 0x10) != 0 )
    {
      ExAcquirePushLockSharedEx(v4 + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v48 + 28LL));
      ExReleasePushLockEx(v4 + 656, 0LL);
      v7 = v47 & 0xEF;
      v37 = *(PDEVICE_OBJECT *)v48;
    }
    if ( (*((_DWORD *)v37 + 1) & 0x100) == 0 )
    {
      if ( (v7 & 1) != 0 )
      {
        NtfsCleanupAttributeContext((__int64)v37, v64);
        v7 &= ~1u;
        v37 = *(PDEVICE_OBJECT *)v48;
      }
      NtfsTeardownStructures(a1, (__int64)v37, 0LL, 0, &v49);
      v37 = *(PDEVICE_OBJECT *)v48;
    }
    if ( v49 || (v7 & 2) == 0 )
    {
      v41 = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      if ( *((_QWORD *)v37 + 14) )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
          {
            v39 = *(_DEVICE_OBJECT **)(a1 + 8 * i + 40);
            if ( !v39 || v39 == v37 )
            {
              *(_QWORD *)(a1 + 8 * i + 40) = v37;
              break;
            }
          }
        }
        else
        {
          if ( *(_WORD *)v37 != 1794 )
            v37 = (PDEVICE_OBJECT)*((_QWORD *)v37 + 21);
          ExReleaseResourceLite(*((PERESOURCE *)v37 + 14));
          v37 = *(PDEVICE_OBJECT *)v48;
          if ( a1 )
          {
            for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
            {
              if ( *(PDEVICE_OBJECT *)(a1 + 8 * j + 40) == v37 )
                *(_QWORD *)(a1 + 8 * j + 40) = 0LL;
            }
          }
        }
      }
      if ( (*(_DWORD *)(v2 + 48) & 1) != 0 )
      {
        v40 = *((_DWORD *)v37 + 4);
        if ( (v40 & 4) != 0 )
        {
          *((_DWORD *)v37 + 4) = v40 & 0xFFFFFFFB;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            WPP_SF_qqqi(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x35u,
              (__int64)&WPP_a983277d3c763c00299a31153925bd59_Traceguids,
              v4,
              a1,
              *(_QWORD *)v48,
              *(_QWORD *)(*(_QWORD *)v48 + 8LL));
          }
        }
      }
      v41 = KeQueryPerformanceCounter(0LL);
      NtfsReleaseFcbEx(a1, *(__int64 *)v48, 0);
    }
    v43 = v41.QuadPart - PerformanceCounter.QuadPart;
    *(_QWORD *)(v2 + 56) += v43;
    if ( v50 && NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryCompactFrs(
        a1 + 112,
        v4,
        v52,
        v59,
        v53,
        *(_QWORD *)(v2 + 64),
        updated,
        (unsigned __int64)(1000LL * *(_QWORD *)(v2 + 56)) / NtfsPerformanceFrequency.QuadPart);
    v37 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qqqi(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x38u,
        (__int64)&WPP_a983277d3c763c00299a31153925bd59_Traceguids,
        v4,
        a1,
        1000 * v43 / NtfsPerformanceFrequency.QuadPart,
        (unsigned __int64)(1000LL * *(_QWORD *)(v2 + 56)) / NtfsPerformanceFrequency.QuadPart);
    }
  }
  if ( (v7 & 0x20) != 0 )
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
  if ( (v7 & 8) != 0 )
    NtfsReleaseVcb(a1, v4);
  if ( (v7 & 1) != 0 )
    NtfsCleanupAttributeContext((__int64)v37, v64);
  *(_DWORD *)(a1 + 16) &= ~0x2000000u;
  if ( v51[0] )
    ExFreePoolWithTag(P[1], 0);
  return v52;
}
