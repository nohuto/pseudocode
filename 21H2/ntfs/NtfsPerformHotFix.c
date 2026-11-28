/*
 * XREFs of NtfsPerformHotFix @ 0x1C020C460
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupAllocation @ 0x1C0004D28 (NtfsLookupAllocation.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0005E80 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00063A0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000A320 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000DF80 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E010 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     NtfsSnapshotScb @ 0x1C0014DF4 (NtfsSnapshotScb.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_ @ 0x1C0045214 (WPP_SF_.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00455E0 (McTemplateK0pq_EtwWriteTransfer.c)
 *     WPP_SF_LL @ 0x1C00491CC (WPP_SF_LL.c)
 *     NtfsSwapMcbs @ 0x1C004D320 (NtfsSwapMcbs.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddAllocation @ 0x1C00DD1E4 (NtfsAddAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DED2C (NtfsAddAttributeAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsFlushUserStream @ 0x1C00FF944 (NtfsFlushUserStream.c)
 *     NtfsCommitCurrentTransaction @ 0x1C010AE20 (NtfsCommitCurrentTransaction.c)
 *     NtfsDeallocateClusters @ 0x1C0113CEC (NtfsDeallocateClusters.c)
 *     NtfsPinStream @ 0x1C0119910 (NtfsPinStream.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x1C0123BC0 (NtfsDeleteScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     LfsFlushToLsn @ 0x1C01463D0 (LfsFlushToLsn.c)
 *     NtfsAcquireAllFiles @ 0x1C0159D10 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015A028 (NtfsAcquireExclusiveVcb.c)
 *     NtfsReleaseAllFiles @ 0x1C015A6BC (NtfsReleaseAllFiles.c)
 *     NtfsAddBadCluster @ 0x1C01F7D04 (NtfsAddBadCluster.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C020F388 (NtfsWriteBadClusterHotFixEvent.c)
 */

void __fastcall NtfsPerformHotFix(__int64 a1)
{
  unsigned int v2; // esi
  void *v3; // r14
  __int64 v4; // rdx
  _OWORD *v5; // rax
  __int64 *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r9
  ULONG_PTR v9; // rax
  __int64 v10; // r15
  LARGE_INTEGER v11; // r13
  char v12; // cl
  void *v13; // r14
  unsigned __int64 v14; // rax
  __int64 v15; // r13
  __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // r14
  __int64 v21; // rax
  _QWORD *v22; // rcx
  LONGLONG v23; // rcx
  struct _ERESOURCE *v24; // rcx
  PSLIST_ENTRY Scb; // r14
  int v26; // r9d
  __int64 v27; // r14
  __int64 v28; // r14
  unsigned int j; // eax
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  int v38; // ecx
  __int64 v39; // rcx
  __int64 v40; // r14
  __int64 v41; // r13
  PVOID v42; // r13
  struct _MDL *v43; // r14
  __int64 v44; // r9
  PIRP Irp; // [rsp+20h] [rbp-268h]
  PIRP Irpa; // [rsp+20h] [rbp-268h]
  PIRP Irpb; // [rsp+20h] [rbp-268h]
  PIRP Irpc; // [rsp+20h] [rbp-268h]
  char v49; // [rsp+70h] [rbp-218h]
  char v50; // [rsp+72h] [rbp-216h]
  char v51[5]; // [rsp+73h] [rbp-215h] BYREF
  int v52; // [rsp+78h] [rbp-210h]
  unsigned int v53; // [rsp+7Ch] [rbp-20Ch]
  __int64 v54; // [rsp+80h] [rbp-208h]
  __int64 v55; // [rsp+88h] [rbp-200h] BYREF
  PMDL Mdl; // [rsp+90h] [rbp-1F8h]
  PVOID Bcb; // [rsp+98h] [rbp-1F0h] BYREF
  char v58; // [rsp+A0h] [rbp-1E8h]
  unsigned int v59; // [rsp+A4h] [rbp-1E4h]
  __int64 v60; // [rsp+A8h] [rbp-1E0h]
  _QWORD *v61; // [rsp+B0h] [rbp-1D8h]
  PSLIST_ENTRY v62; // [rsp+B8h] [rbp-1D0h]
  PVOID VirtualAddress; // [rsp+C0h] [rbp-1C8h] BYREF
  unsigned __int64 v64; // [rsp+C8h] [rbp-1C0h]
  int v65; // [rsp+D0h] [rbp-1B8h]
  unsigned int v66; // [rsp+D4h] [rbp-1B4h]
  int v67; // [rsp+D8h] [rbp-1B0h]
  LARGE_INTEGER v68; // [rsp+E0h] [rbp-1A8h]
  __int64 v69; // [rsp+E8h] [rbp-1A0h] BYREF
  PVOID Object; // [rsp+F0h] [rbp-198h]
  int v71[2]; // [rsp+F8h] [rbp-190h] BYREF
  __int64 v72; // [rsp+100h] [rbp-188h] BYREF
  PVOID v73; // [rsp+108h] [rbp-180h]
  __int64 v74; // [rsp+110h] [rbp-178h] BYREF
  int v75; // [rsp+118h] [rbp-170h]
  unsigned int v76; // [rsp+11Ch] [rbp-16Ch]
  signed int v77; // [rsp+120h] [rbp-168h]
  __int64 v78; // [rsp+128h] [rbp-160h] BYREF
  LONGLONG v79; // [rsp+130h] [rbp-158h] BYREF
  LARGE_INTEGER v80; // [rsp+138h] [rbp-150h] BYREF
  __int64 v81; // [rsp+140h] [rbp-148h]
  int v82[2]; // [rsp+148h] [rbp-140h] BYREF
  __int64 i; // [rsp+150h] [rbp-138h]
  _QWORD *v84; // [rsp+158h] [rbp-130h]
  LONGLONG QuadPart; // [rsp+160h] [rbp-128h]
  __int64 v86; // [rsp+168h] [rbp-120h]
  unsigned __int64 v87; // [rsp+170h] [rbp-118h]
  void *v88; // [rsp+178h] [rbp-110h]
  void *v89; // [rsp+180h] [rbp-108h]
  const void *v90[4]; // [rsp+188h] [rbp-100h] BYREF
  LARGE_INTEGER v91; // [rsp+1A8h] [rbp-E0h]
  unsigned __int64 v92; // [rsp+1B0h] [rbp-D8h]
  __int64 v93; // [rsp+1B8h] [rbp-D0h]
  __int128 v94; // [rsp+1C0h] [rbp-C8h] BYREF
  __int128 v95; // [rsp+1D0h] [rbp-B8h]
  __int64 v96; // [rsp+1E0h] [rbp-A8h]
  __int64 v97[15]; // [rsp+1F0h] [rbp-98h] BYREF

  v60 = a1;
  v94 = 0LL;
  v95 = 0LL;
  v96 = 0LL;
  v72 = 0LL;
  v78 = 0LL;
  v69 = 0LL;
  v74 = 0LL;
  v79 = 0LL;
  *(_QWORD *)v71 = 0LL;
  VirtualAddress = 0LL;
  Bcb = 0LL;
  v51[1] = 1;
  v50 = 0;
  v2 = 0;
  v59 = 0;
  v86 = 0LL;
  v62 = 0LL;
  Mdl = 0LL;
  v49 = 0;
  v3 = *(void **)(a1 + 104);
  Object = v3;
  v89 = v3;
  memset(&v97[12], 0, 24);
  KeEnterCriticalRegion();
  v5 = *(_OWORD **)(a1 + 112);
  if ( v5 )
  {
    *(_OWORD *)&v97[13] = *v5;
    v6 = &v97[13];
    v97[12] = (__int64)&v97[13];
  }
  else
  {
    v6 = 0LL;
    v97[12] = 0LL;
  }
  v93 = IoSetActivityIdThread(v6, v4);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(Irp) = 4;
    McTemplateK0pq_EtwWriteTransfer(v7, &WORKITEM_START, (const GUID *)v97[12], v8, (__int64)Irp);
  }
  *(_QWORD *)(a1 + 168) = a1 + 160;
  *(_QWORD *)(a1 + 160) = a1 + 160;
  *(_QWORD *)(a1 + 152) = a1 + 144;
  *(_QWORD *)(a1 + 144) = a1 + 144;
  v9 = NtfsInitializeTopLevelIrp((__int64)&v94, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel(a1, v9);
  NtfsDecodeFileObject(a1, (__int64)v3, (__int64)&v72, &v78, (__int64)&v69, (__int64)&v74, 0);
  v10 = v72;
  v84 = *(_QWORD **)(v72 + 88);
  v90[2] = v84;
  v61 = v84;
  v11 = *(LARGE_INTEGER *)(a1 + 520);
  v68 = v11;
  QuadPart = v11.QuadPart;
  v91 = v11;
  v12 = *(_BYTE *)(v72 + 488);
  v54 = v11.QuadPart >> v12;
  v81 = v11.QuadPart >> v12;
  v74 = *(__int64 *)(a1 + 528) >> v12;
  v55 = v74;
  v90[3] = (const void *)v74;
  v53 = (unsigned int)(*(_DWORD *)(v72 + 480) + *(_DWORD *)(a1 + 536)) >> *(_DWORD *)(v72 + 488);
  v66 = v53;
  v76 = v53;
  v13 = *(void **)(a1 + 576);
  v73 = v13;
  v88 = v13;
  *(_QWORD *)(a1 + 576) = 0LL;
  v67 = *(_DWORD *)(a1 + 584);
  v75 = v67;
  *(_DWORD *)(a1 + 584) = 0;
  v14 = *(_QWORD *)(a1 + 32);
  v64 = v14;
  v87 = v14;
  v92 = v14;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v14 )
  {
    v2 = *(_DWORD *)(v14 + 48);
    v59 = v2;
  }
  v77 = v2;
  memset(v97, 0, 0x58uLL);
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_QWORD *)(a1 + 104) = 0LL;
  *((LARGE_INTEGER *)&v94 + 1) = v11;
  v15 = v69;
  *(_QWORD *)&v95 = v69;
  NtfsAcquireExclusiveVcb(a1, v10, 1);
  if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
  {
    v20 = v78;
    if ( *(_QWORD *)(v15 + 16) && NtfsAcquirePagingResourceExclusive(a1, v78, 1u) )
    {
      v21 = 0LL;
      v22 = (_QWORD *)(a1 + 40);
      while ( *v22 && *v22 != v20 )
      {
        v21 = (unsigned int)(v21 + 1);
        ++v22;
        if ( (unsigned int)v21 >= 2 )
          goto LABEL_30;
      }
      *(_QWORD *)(a1 + 8 * v21 + 40) = v20;
    }
LABEL_30:
    NtfsAcquireAllFiles(a1, v10, 7LL);
    if ( v15 == *(_QWORD *)(v10 + 72) || v15 == *(_QWORD *)(v10 + 48) )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 168), v15, 8);
      if ( *(_WORD *)v20 == 1794 )
        v24 = (struct _ERESOURCE *)(*(_QWORD *)(v20 + 104) + 64LL);
      else
        v24 = *(struct _ERESOURCE **)(v20 + 8);
      ExReleaseResourceLite(v24);
    }
    if ( (*(_DWORD *)(v15 + 496) & 0x42) != 0 )
    {
      v42 = v73;
    }
    else
    {
      if ( (*(_DWORD *)(v20 + 4) & 4) != 0 && (*(_DWORD *)(v15 + 184) & 0x10) != 0 )
      {
        v51[0] = 0;
        i = 0LL;
        *(_QWORD *)v82 = 0LL;
        v90[0] = (const void *)786444;
        v90[1] = L"Mirror";
        Scb = NtfsCreateScb(a1, *(_QWORD *)(v15 + 168), 128, v90, 0, 0LL, v51);
        v62 = Scb;
        *((_WORD *)&Scb[15].Next + 4) = 0;
        NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL, v26);
        NtfsSnapshotScb(a1, (__int64)Scb);
        v27 = 0LL;
        for ( i = 0LL; ; i = v27 )
        {
          LOBYTE(v23) = *(_BYTE *)(v10 + 488);
          if ( v27 >= (__int64)(*(unsigned int *)(v10 + 480) + *(_QWORD *)(v15 + 24)) >> v23
            || !NtfsLookupNtfsMcbEntryWithSyncFlag(v15 + 384, v27, (LONGLONG *)v82, (LONGLONG *)v71, 0LL, 0LL, 0LL, 0LL) )
          {
            break;
          }
          if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                   (__int64)&v62[24],
                                   v27,
                                   *(LONGLONG *)v82,
                                   *(unsigned __int64 *)v71,
                                   0,
                                   1) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 804069LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 804069LL);
          }
          v27 += *(_QWORD *)v71;
        }
        v86 = v15;
        v15 = (__int64)v62;
        v69 = (__int64)v62;
      }
      v28 = v54;
      for ( j = v53; j; v66 = j )
      {
        if ( !NtfsLookupAllocation(a1, (__int64)v61, v55, &v79, (LONGLONG *)v71)
          && NtfsLookupAllocation(a1, v15, v28, &v79, (LONGLONG *)v71)
          && v79 == v55 )
        {
          *(_DWORD *)(*(_QWORD *)(v15 + 168) + 16LL) |= 1u;
          if ( !v64 )
          {
            v65 = 100;
            NtfsCreateInternalAttributeStream(a1, v15, 0, 0, (__int64)&qword_1C00680D0, 0LL);
            v52 = 0;
            NtfsPinStream(a1, v15, v68, *(_DWORD *)(v10 + 356), &Bcb, &VirtualAddress);
            Mdl = IoAllocateMdl(VirtualAddress, *(_DWORD *)(v10 + 356), 0, 0, 0LL);
            MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
            v49 = 1;
            --v65;
            v28 = v54;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            LODWORD(Irpb) = HIDWORD(v81);
            WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, v30, v28, Irpb);
          }
          NtfsSnapshotScb(a1, v15);
          v31 = *(_QWORD *)(v15 + 480);
          if ( v28 < *(_QWORD *)(v31 + 64) )
          {
            *(_QWORD *)(v31 + 64) = v28;
            v31 = *(_QWORD *)(v15 + 480);
          }
          if ( v28 > *(_QWORD *)(v31 + 72) )
            *(_QWORD *)(v31 + 72) = v28;
          NtfsDeallocateClusters(a1, v10, v15, v28, v28, (_QWORD *)(v15 + 456));
          if ( !NtfsLookupInFileRecord(
                  a1,
                  v61[21],
                  (_DWORD *)(v61[21] + 8LL),
                  *((_DWORD *)v61 + 60),
                  (PCUNICODE_STRING)(v61 + 31),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v97)
            && (v61[62] & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 804236, v33, (int *)(v61[21] + 8LL), v61[21], 0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C458CLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 804236LL);
            NtfsRaiseStatusInternal(a1, -1073741566, v61[21] + 8, v61[21], 804236LL);
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            LODWORD(Irpc) = HIDWORD(v55);
            WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, v32, v55, Irpc);
          }
          NtfsAddBadCluster(a1, v10, v55);
          v50 = 1;
          v58 = 1;
          NtfsSnapshotScb(a1, (__int64)v61);
          v34 = (__int64)v61;
          v35 = v61[60];
          if ( v35 )
          {
            if ( v55 < *(_QWORD *)(v35 + 64) )
            {
              *(_QWORD *)(v35 + 64) = v55;
              v35 = v84[60];
            }
            *(_QWORD *)(v35 + 72) = 0x7FFFFFFFFFFFFFFFLL;
          }
          NtfsAddAttributeAllocation(a1, v34, v97, &v55, (__int64 *)&NtfsLarge1, 0);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x11u,
              (__int64)&WPP_5a5e46ed263f3993e2ecf504dc30a84d_Traceguids);
          }
          NtfsAddAllocation(a1, 0LL, v15, v28, 1LL, 0, 0LL);
          NtfsCleanupAttributeContext(v36, v97);
          if ( !v64 )
          {
            v80 = v68;
            MmSetAddressRangeModified(VirtualAddress, *(unsigned int *)(v10 + 356));
            MmUnlockPages(Mdl);
            v49 = 0;
            IoFreeMdl(Mdl);
            Mdl = 0LL;
            CcSetDirtyPinnedData(Bcb, 0LL);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            VirtualAddress = 0LL;
            if ( (*(_DWORD *)(v15 + 496) & 1) != 0 )
              v80.QuadPart -= *(_QWORD *)(*(_QWORD *)(v15 + 176) + 1952LL);
            if ( v15 != *(_QWORD *)(v10 + 64) )
            {
              v52 = NtfsFlushUserStream(a1, v15, (__int64)&v80, *(_DWORD *)(v10 + 356), 0);
              if ( v52 < 0 )
              {
                v37 = *(_QWORD *)(a1 + 136);
                if ( a1 != v37 && *(_BYTE *)(a1 + 28) == 3 )
                  v37 = a1;
                if ( *(int *)(v37 + 20) < 0 )
                {
                  v38 = *(_DWORD *)(v37 + 16);
                  if ( (v38 & 0x20000) != 0 )
                  {
                    *(_DWORD *)(v37 + 20) = 0;
                    *(_DWORD *)(v37 + 16) = v38 & 0xFFFDFFFF;
                  }
                }
              }
            }
            v28 = v54;
          }
          NtfsCommitCurrentTransaction(a1);
          if ( v15 == *(_QWORD *)(v10 + 64) )
          {
            v39 = *(_QWORD *)(v10 + 48);
            if ( *(_QWORD *)(v39 + 264) )
              CcFlushCache(
                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v39 + 272) + 16LL),
                &NtfsLarge0,
                4 * *(_DWORD *)(v10 + 360),
                0LL);
          }
          else
          {
            NtfsWriteLog(
              a1,
              v15,
              0LL,
              23,
              0LL,
              0,
              0,
              0LL,
              0,
              v28 << *(_BYTE *)(v10 + 488),
              0,
              0,
              *(_DWORD *)(v10 + 356));
            NtfsCommitCurrentTransaction(a1);
          }
          LfsFlushToLsn(*(_QWORD *)(v10 + 232), NtfsLargeMax);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x12u,
              (__int64)&WPP_5a5e46ed263f3993e2ecf504dc30a84d_Traceguids);
          }
        }
        v54 = ++v28;
        v81 = v28;
        ++v55;
        v23 = *(unsigned int *)(v10 + 356) + v68.QuadPart;
        v68.QuadPart = v23;
        QuadPart = v23;
        j = v53 - 1;
        v53 = j;
      }
      v40 = (__int64)v62;
      if ( v62 )
      {
        v41 = v86;
        NtfsSwapMcbs((__int64)&v62[24], v86 + 384);
        NtfsTeardownStructures(a1, v40, 0LL, 0, 0LL);
        v69 = v41;
      }
      if ( v50 )
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))NtfsWriteBadClusterHotFixEvent)(
          v10,
          Object,
          v73,
          (LARGE_INTEGER)v91.QuadPart,
          v74,
          v76,
          v67);
      v42 = v73;
    }
    NtfsCleanupAttributeContext(v23, v97);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    VirtualAddress = 0LL;
    v43 = Mdl;
    if ( v49 )
      MmUnlockPages(Mdl);
    if ( v43 )
    {
      IoFreeMdl(v43);
      Mdl = 0LL;
    }
    NtfsReleaseAllFiles(a1, v10, 6);
    NtfsReleaseVcb(a1, v10);
    ObfDereferenceObject(Object);
    if ( v42 )
      ObfDereferenceObject(v42);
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
      NtfsStatusTraceAndDebugInternal(a1, v2, 804608LL);
    }
    LOBYTE(v44) = v92 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v64, v2, v44, v77 >= 0);
  }
  else
  {
    NtfsCleanupAttributeContext(v16, v97);
    NtfsReleaseVcb(a1, v10);
    if ( v13 )
      ObfDereferenceObject(v13);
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
      NtfsStatusTraceAndDebugInternal(a1, v2, 803959LL);
    }
    LOBYTE(v17) = v64 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v64, v2, v17, (v2 & 0x80000000) == 0);
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(Irpa) = 4;
    McTemplateK0pq_EtwWriteTransfer(v18, &WORKITEM_COMPLETE, (const GUID *)v97[12], v19, (__int64)Irpa);
  }
  IoClearActivityIdThread(v93);
  KeLeaveCriticalRegion();
}
