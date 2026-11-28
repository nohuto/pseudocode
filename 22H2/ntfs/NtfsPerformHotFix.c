/*
 * XREFs of NtfsPerformHotFix @ 0x1C02088B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsLookupAllocation @ 0x1C0003E70 (NtfsLookupAllocation.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0004FD0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00056A0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A6A0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A730 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108BC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsProcessException @ 0x1C0016298 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0018488 (NtfsExceptionFilter.c)
 *     NtfsSnapshotScb @ 0x1C0019E04 (NtfsSnapshotScb.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     WPP_SF_ @ 0x1C0043B84 (WPP_SF_.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0043F50 (McTemplateK0pq_EtwWriteTransfer.c)
 *     WPP_SF_LL @ 0x1C0047B1C (WPP_SF_LL.c)
 *     NtfsSwapMcbs @ 0x1C004BC70 (NtfsSwapMcbs.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00E5130 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F4330 (NtfsCommitCurrentTransaction.c)
 *     NtfsFlushUserStream @ 0x1C010D75C (NtfsFlushUserStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011328C (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeallocateClusters @ 0x1C01145C4 (NtfsDeallocateClusters.c)
 *     NtfsAddAllocation @ 0x1C01158A4 (NtfsAddAllocation.c)
 *     LfsFlushToLsn @ 0x1C011D440 (LfsFlushToLsn.c)
 *     NtfsAddAttributeAllocation @ 0x1C01283D0 (NtfsAddAttributeAllocation.c)
 *     NtfsPinStream @ 0x1C012B94C (NtfsPinStream.c)
 *     NtfsTeardownStructures @ 0x1C0133810 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x1C0133C10 (NtfsDeleteScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 *     NtfsAcquireAllFiles @ 0x1C01529F0 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0152D08 (NtfsAcquireExclusiveVcb.c)
 *     NtfsReleaseAllFiles @ 0x1C0153B6C (NtfsReleaseAllFiles.c)
 *     NtfsAddBadCluster @ 0x1C01F40F0 (NtfsAddBadCluster.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C020B7D8 (NtfsWriteBadClusterHotFixEvent.c)
 */

void __fastcall NtfsPerformHotFix(__int64 a1)
{
  unsigned int v2; // esi
  void *v3; // r14
  _OWORD *v4; // rax
  __int64 *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  ULONG_PTR v8; // rax
  __int64 v9; // r15
  LARGE_INTEGER v10; // r13
  char v11; // cl
  void *v12; // r14
  unsigned __int64 v13; // rax
  __int64 v14; // r13
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r14
  __int64 v20; // rax
  _QWORD *v21; // rcx
  LONGLONG v22; // rcx
  struct _ERESOURCE *v23; // rcx
  PSLIST_ENTRY Scb; // r14
  __int64 v25; // r14
  __int64 v26; // r14
  unsigned int j; // eax
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // ecx
  __int64 v37; // rcx
  __int64 v38; // r14
  __int64 v39; // r13
  PVOID v40; // r13
  struct _MDL *v41; // r14
  __int64 v42; // r9
  PIRP Irp; // [rsp+20h] [rbp-268h]
  PIRP Irpa; // [rsp+20h] [rbp-268h]
  PIRP Irpb; // [rsp+20h] [rbp-268h]
  PIRP Irpc; // [rsp+20h] [rbp-268h]
  char v47; // [rsp+70h] [rbp-218h]
  char v48; // [rsp+72h] [rbp-216h]
  char v49[5]; // [rsp+73h] [rbp-215h] BYREF
  int v50; // [rsp+78h] [rbp-210h]
  unsigned int v51; // [rsp+7Ch] [rbp-20Ch]
  __int64 v52; // [rsp+80h] [rbp-208h]
  __int64 v53; // [rsp+88h] [rbp-200h] BYREF
  PMDL Mdl; // [rsp+90h] [rbp-1F8h]
  PVOID Bcb; // [rsp+98h] [rbp-1F0h] BYREF
  char v56; // [rsp+A0h] [rbp-1E8h]
  unsigned int v57; // [rsp+A4h] [rbp-1E4h]
  __int64 v58; // [rsp+A8h] [rbp-1E0h]
  _QWORD *v59; // [rsp+B0h] [rbp-1D8h]
  PSLIST_ENTRY v60; // [rsp+B8h] [rbp-1D0h]
  PVOID VirtualAddress; // [rsp+C0h] [rbp-1C8h] BYREF
  unsigned __int64 v62; // [rsp+C8h] [rbp-1C0h]
  int v63; // [rsp+D0h] [rbp-1B8h]
  unsigned int v64; // [rsp+D4h] [rbp-1B4h]
  int v65; // [rsp+D8h] [rbp-1B0h]
  LARGE_INTEGER v66; // [rsp+E0h] [rbp-1A8h]
  __int64 v67; // [rsp+E8h] [rbp-1A0h] BYREF
  PVOID Object; // [rsp+F0h] [rbp-198h]
  int v69[2]; // [rsp+F8h] [rbp-190h] BYREF
  __int64 v70; // [rsp+100h] [rbp-188h] BYREF
  PVOID v71; // [rsp+108h] [rbp-180h]
  __int64 v72; // [rsp+110h] [rbp-178h] BYREF
  int v73; // [rsp+118h] [rbp-170h]
  unsigned int v74; // [rsp+11Ch] [rbp-16Ch]
  signed int v75; // [rsp+120h] [rbp-168h]
  __int64 v76; // [rsp+128h] [rbp-160h] BYREF
  LONGLONG v77; // [rsp+130h] [rbp-158h] BYREF
  LARGE_INTEGER v78; // [rsp+138h] [rbp-150h] BYREF
  __int64 v79; // [rsp+140h] [rbp-148h]
  int v80[2]; // [rsp+148h] [rbp-140h] BYREF
  __int64 i; // [rsp+150h] [rbp-138h]
  _QWORD *v82; // [rsp+158h] [rbp-130h]
  LONGLONG QuadPart; // [rsp+160h] [rbp-128h]
  __int64 v84; // [rsp+168h] [rbp-120h]
  unsigned __int64 v85; // [rsp+170h] [rbp-118h]
  void *v86; // [rsp+178h] [rbp-110h]
  void *v87; // [rsp+180h] [rbp-108h]
  const void *v88[4]; // [rsp+188h] [rbp-100h] BYREF
  LARGE_INTEGER v89; // [rsp+1A8h] [rbp-E0h]
  unsigned __int64 v90; // [rsp+1B0h] [rbp-D8h]
  __int64 v91; // [rsp+1B8h] [rbp-D0h]
  __int128 v92; // [rsp+1C0h] [rbp-C8h] BYREF
  __int128 v93; // [rsp+1D0h] [rbp-B8h]
  __int64 v94; // [rsp+1E0h] [rbp-A8h]
  __int64 v95[15]; // [rsp+1F0h] [rbp-98h] BYREF

  v58 = a1;
  v92 = 0LL;
  v93 = 0LL;
  v94 = 0LL;
  v70 = 0LL;
  v76 = 0LL;
  v67 = 0LL;
  v72 = 0LL;
  v77 = 0LL;
  *(_QWORD *)v69 = 0LL;
  VirtualAddress = 0LL;
  Bcb = 0LL;
  v49[1] = 1;
  v48 = 0;
  v2 = 0;
  v57 = 0;
  v84 = 0LL;
  v60 = 0LL;
  Mdl = 0LL;
  v47 = 0;
  v3 = *(void **)(a1 + 104);
  Object = v3;
  v87 = v3;
  memset(&v95[12], 0, 24);
  KeEnterCriticalRegion();
  v4 = *(_OWORD **)(a1 + 112);
  if ( v4 )
  {
    *(_OWORD *)&v95[13] = *v4;
    v5 = &v95[13];
    v95[12] = (__int64)&v95[13];
  }
  else
  {
    v5 = 0LL;
    v95[12] = 0LL;
  }
  v91 = IoSetActivityIdThread(v5);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(Irp) = 4;
    McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_START, (const GUID *)v95[12], v7, (__int64)Irp);
  }
  *(_QWORD *)(a1 + 168) = a1 + 160;
  *(_QWORD *)(a1 + 160) = a1 + 160;
  *(_QWORD *)(a1 + 152) = a1 + 144;
  *(_QWORD *)(a1 + 144) = a1 + 144;
  v8 = NtfsInitializeTopLevelIrp((__int64)&v92, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel(a1, v8);
  NtfsDecodeFileObject(a1, (__int64)v3, (__int64)&v70, &v76, (__int64)&v67, (__int64)&v72, 0);
  v9 = v70;
  v82 = *(_QWORD **)(v70 + 88);
  v88[2] = v82;
  v59 = v82;
  v10 = *(LARGE_INTEGER *)(a1 + 520);
  v66 = v10;
  QuadPart = v10.QuadPart;
  v89 = v10;
  v11 = *(_BYTE *)(v70 + 488);
  v52 = v10.QuadPart >> v11;
  v79 = v10.QuadPart >> v11;
  v72 = *(__int64 *)(a1 + 528) >> v11;
  v53 = v72;
  v88[3] = (const void *)v72;
  v51 = (unsigned int)(*(_DWORD *)(v70 + 480) + *(_DWORD *)(a1 + 536)) >> *(_DWORD *)(v70 + 488);
  v64 = v51;
  v74 = v51;
  v12 = *(void **)(a1 + 576);
  v71 = v12;
  v86 = v12;
  *(_QWORD *)(a1 + 576) = 0LL;
  v65 = *(_DWORD *)(a1 + 584);
  v73 = v65;
  *(_DWORD *)(a1 + 584) = 0;
  v13 = *(_QWORD *)(a1 + 32);
  v62 = v13;
  v85 = v13;
  v90 = v13;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v13 )
  {
    v2 = *(_DWORD *)(v13 + 48);
    v57 = v2;
  }
  v75 = v2;
  memset(v95, 0, 0x58uLL);
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_QWORD *)(a1 + 104) = 0LL;
  *((LARGE_INTEGER *)&v92 + 1) = v10;
  v14 = v67;
  *(_QWORD *)&v93 = v67;
  NtfsAcquireExclusiveVcb(a1, v9, 1);
  if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
  {
    v19 = v76;
    if ( *(_QWORD *)(v14 + 16) && NtfsAcquirePagingResourceExclusive(a1, v76, 1u) )
    {
      v20 = 0LL;
      v21 = (_QWORD *)(a1 + 40);
      while ( *v21 && *v21 != v19 )
      {
        v20 = (unsigned int)(v20 + 1);
        ++v21;
        if ( (unsigned int)v20 >= 2 )
          goto LABEL_30;
      }
      *(_QWORD *)(a1 + 8 * v20 + 40) = v19;
    }
LABEL_30:
    NtfsAcquireAllFiles(a1, v9, 7LL);
    if ( v14 == *(_QWORD *)(v9 + 72) || v14 == *(_QWORD *)(v9 + 48) )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 168), v14, 8);
      if ( *(_WORD *)v19 == 1794 )
        v23 = (struct _ERESOURCE *)(*(_QWORD *)(v19 + 104) + 64LL);
      else
        v23 = *(struct _ERESOURCE **)(v19 + 8);
      ExReleaseResourceLite(v23);
    }
    if ( (*(_DWORD *)(v14 + 496) & 0x42) != 0 )
    {
      v40 = v71;
    }
    else
    {
      if ( (*(_DWORD *)(v19 + 4) & 4) != 0 && (*(_DWORD *)(v14 + 184) & 0x10) != 0 )
      {
        v49[0] = 0;
        i = 0LL;
        *(_QWORD *)v80 = 0LL;
        v88[0] = (const void *)786444;
        v88[1] = L"Mirror";
        Scb = NtfsCreateScb(a1, *(_QWORD *)(v14 + 168), 128, v88, 0, 0LL, v49);
        v60 = Scb;
        *((_WORD *)&Scb[15].Next + 4) = 0;
        NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL);
        NtfsSnapshotScb(a1, (__int64)Scb);
        v25 = 0LL;
        for ( i = 0LL; ; i = v25 )
        {
          LOBYTE(v22) = *(_BYTE *)(v9 + 488);
          if ( v25 >= (__int64)(*(unsigned int *)(v9 + 480) + *(_QWORD *)(v14 + 24)) >> v22
            || !NtfsLookupNtfsMcbEntryWithSyncFlag(v14 + 384, v25, (LONGLONG *)v80, (LONGLONG *)v69, 0LL, 0LL, 0LL, 0LL) )
          {
            break;
          }
          if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                   (__int64)&v60[24],
                                   v25,
                                   *(LONGLONG *)v80,
                                   *(unsigned __int64 *)v69,
                                   0,
                                   1) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 804007LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 804007LL);
          }
          v25 += *(_QWORD *)v69;
        }
        v84 = v14;
        v14 = (__int64)v60;
        v67 = (__int64)v60;
      }
      v26 = v52;
      for ( j = v51; j; v64 = j )
      {
        if ( !NtfsLookupAllocation(a1, (__int64)v59, v53, &v77, (LONGLONG *)v69)
          && NtfsLookupAllocation(a1, v14, v26, &v77, (LONGLONG *)v69)
          && v77 == v53 )
        {
          *(_DWORD *)(*(_QWORD *)(v14 + 168) + 16LL) |= 1u;
          if ( !v62 )
          {
            v63 = 100;
            NtfsCreateInternalAttributeStream(a1, v14, 0, 0, (__int64)&qword_1C00670E0, 0LL);
            v50 = 0;
            NtfsPinStream(a1, v14, v66, *(_DWORD *)(v9 + 356), &Bcb, &VirtualAddress);
            Mdl = IoAllocateMdl(VirtualAddress, *(_DWORD *)(v9 + 356), 0, 0, 0LL);
            MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
            v47 = 1;
            --v63;
            v26 = v52;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            LODWORD(Irpb) = HIDWORD(v79);
            WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, v28, v26, Irpb);
          }
          NtfsSnapshotScb(a1, v14);
          v29 = *(_QWORD *)(v14 + 480);
          if ( v26 < *(_QWORD *)(v29 + 64) )
          {
            *(_QWORD *)(v29 + 64) = v26;
            v29 = *(_QWORD *)(v14 + 480);
          }
          if ( v26 > *(_QWORD *)(v29 + 72) )
            *(_QWORD *)(v29 + 72) = v26;
          NtfsDeallocateClusters(a1, v9, v14, v26, v26, (_QWORD *)(v14 + 456));
          if ( !NtfsLookupInFileRecord(
                  a1,
                  v59[21],
                  (_DWORD *)(v59[21] + 8LL),
                  *((_DWORD *)v59 + 60),
                  (PCUNICODE_STRING)(v59 + 31),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v95)
            && (v59[62] & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 804174, v31, (int *)(v59[21] + 8LL), v59[21], 0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C454ELL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 804174LL);
            NtfsRaiseStatusInternal(a1, -1073741566, v59[21] + 8, v59[21], 804174LL);
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            LODWORD(Irpc) = HIDWORD(v53);
            WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, v30, v53, Irpc);
          }
          NtfsAddBadCluster(a1, v9, v53);
          v48 = 1;
          v56 = 1;
          NtfsSnapshotScb(a1, (__int64)v59);
          v32 = (__int64)v59;
          v33 = v59[60];
          if ( v33 )
          {
            if ( v53 < *(_QWORD *)(v33 + 64) )
            {
              *(_QWORD *)(v33 + 64) = v53;
              v33 = v82[60];
            }
            *(_QWORD *)(v33 + 72) = 0x7FFFFFFFFFFFFFFFLL;
          }
          NtfsAddAttributeAllocation(a1, v32, v95, &v53, &NtfsLarge1, 0);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x11u,
              (__int64)&WPP_bb5ecbc0a91f3e53e12a45afb454834a_Traceguids);
          }
          NtfsAddAllocation(a1, 0LL, v14, v26, 1LL, 0, 0LL);
          NtfsCleanupAttributeContext(v34, v95);
          if ( !v62 )
          {
            v78 = v66;
            MmSetAddressRangeModified(VirtualAddress, *(unsigned int *)(v9 + 356));
            MmUnlockPages(Mdl);
            v47 = 0;
            IoFreeMdl(Mdl);
            Mdl = 0LL;
            CcSetDirtyPinnedData(Bcb, 0LL);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            VirtualAddress = 0LL;
            if ( (*(_DWORD *)(v14 + 496) & 1) != 0 )
              v78.QuadPart -= *(_QWORD *)(*(_QWORD *)(v14 + 176) + 1952LL);
            if ( v14 != *(_QWORD *)(v9 + 64) )
            {
              v50 = NtfsFlushUserStream(a1, v14, (__int64)&v78, *(_DWORD *)(v9 + 356), 0);
              if ( v50 < 0 )
              {
                v35 = *(_QWORD *)(a1 + 136);
                if ( a1 != v35 && *(_BYTE *)(a1 + 28) == 3 )
                  v35 = a1;
                if ( *(int *)(v35 + 20) < 0 )
                {
                  v36 = *(_DWORD *)(v35 + 16);
                  if ( (v36 & 0x20000) != 0 )
                  {
                    *(_DWORD *)(v35 + 20) = 0;
                    *(_DWORD *)(v35 + 16) = v36 & 0xFFFDFFFF;
                  }
                }
              }
            }
            v26 = v52;
          }
          NtfsCommitCurrentTransaction(a1);
          if ( v14 == *(_QWORD *)(v9 + 64) )
          {
            v37 = *(_QWORD *)(v9 + 48);
            if ( *(_QWORD *)(v37 + 264) )
              CcFlushCache(
                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v37 + 272) + 16LL),
                &NtfsLarge0,
                4 * *(_DWORD *)(v9 + 360),
                0LL);
          }
          else
          {
            NtfsWriteLog(a1, v14, 0LL, 23, 0LL, 0, 0, 0LL, 0, v26 << *(_BYTE *)(v9 + 488), 0, 0, *(_DWORD *)(v9 + 356));
            NtfsCommitCurrentTransaction(a1);
          }
          LfsFlushToLsn(*(_QWORD *)(v9 + 232), NtfsLargeMax);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x12u,
              (__int64)&WPP_bb5ecbc0a91f3e53e12a45afb454834a_Traceguids);
          }
        }
        v52 = ++v26;
        v79 = v26;
        ++v53;
        v22 = *(unsigned int *)(v9 + 356) + v66.QuadPart;
        v66.QuadPart = v22;
        QuadPart = v22;
        j = v51 - 1;
        v51 = j;
      }
      v38 = (__int64)v60;
      if ( v60 )
      {
        v39 = v84;
        NtfsSwapMcbs((__int64)&v60[24], v84 + 384);
        NtfsTeardownStructures(a1, v38, 0LL, 0, 0LL);
        v67 = v39;
      }
      if ( v48 )
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))NtfsWriteBadClusterHotFixEvent)(
          v9,
          Object,
          v71,
          (LARGE_INTEGER)v89.QuadPart,
          v72,
          v74,
          v65);
      v40 = v71;
    }
    NtfsCleanupAttributeContext(v22, v95);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    VirtualAddress = 0LL;
    v41 = Mdl;
    if ( v47 )
      MmUnlockPages(Mdl);
    if ( v41 )
    {
      IoFreeMdl(v41);
      Mdl = 0LL;
    }
    NtfsReleaseAllFiles(a1, v9, 6);
    NtfsReleaseVcb(a1, v9);
    ObfDereferenceObject(Object);
    if ( v40 )
      ObfDereferenceObject(v40);
    if ( NtfsStatusDebugFlags
      && v2
      && v2 != 294
      && v2 - 298 > 1
      && v2 < 0xFFFFFFED
      && v2 != -1073741802
      && v2 + 2147483643 > 1
      && v2 != 259
      && v2 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v2, 804546LL);
    }
    LOBYTE(v42) = v90 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v62, v2, v42, v75 >= 0);
  }
  else
  {
    NtfsCleanupAttributeContext(v15, v95);
    NtfsReleaseVcb(a1, v9);
    if ( v12 )
      ObfDereferenceObject(v12);
    ObfDereferenceObject(Object);
    if ( NtfsStatusDebugFlags
      && v2
      && v2 != 294
      && v2 - 298 > 1
      && v2 < 0xFFFFFFED
      && v2 != -1073741802
      && v2 + 2147483643 > 1
      && v2 != 259
      && v2 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v2, 803897LL);
    }
    LOBYTE(v16) = v62 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v62, v2, v16, (v2 & 0x80000000) == 0);
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(Irpa) = 4;
    McTemplateK0pq_EtwWriteTransfer(v17, &WORKITEM_COMPLETE, (const GUID *)v95[12], v18, (__int64)Irpa);
  }
  IoClearActivityIdThread(v91);
  KeLeaveCriticalRegion();
}
