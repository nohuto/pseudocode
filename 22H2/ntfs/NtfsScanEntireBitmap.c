/*
 * XREFs of NtfsScanEntireBitmap @ 0x1C0182AE0
 * Callers:
 *     NtfsGatherAllocationInformationEx @ 0x1C005E3D8 (NtfsGatherAllocationInformationEx.c)
 *     NtfsDeallocateClusters @ 0x1C01145C4 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C01161F8 (NtfsAllocateClustersPriv.c)
 *     NtfsGetVolumeData @ 0x1C015F508 (NtfsGetVolumeData.c)
 *     NtfsGatherAllocationInformation @ 0x1C01603D0 (NtfsGatherAllocationInformation.c)
 *     NtfsInitializeClusterAllocation @ 0x1C01823BC (NtfsInitializeClusterAllocation.c)
 *     NtfsChangeVolumeSize @ 0x1C02104A4 (NtfsChangeVolumeSize.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0223D58 (NtfsSetDaxAllocAlignmentHint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformPrefetch @ 0x1C0010A8C (NtfsPerformPrefetch.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     McTemplateK0phzr1jhzr4_EtwWriteTransfer @ 0x1C00430C8 (McTemplateK0phzr1jhzr4_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C00660D4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsAcquirePagingShared @ 0x1C00C9C60 (NtfsAcquirePagingShared.c)
 *     NtfsDeviceIoControl @ 0x1C010DDF4 (NtfsDeviceIoControl.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C011447C (NtfsAddRecentlyDeallocated.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C0118244 (NtfsPositionCachedLcnByLength.c)
 *     NtfsMapStream @ 0x1C01187E0 (NtfsMapStream.c)
 *     NtfsAddCachedRun @ 0x1C01192D8 (NtfsAddCachedRun.c)
 *     NtfsReinitializeCachedRunsInTier @ 0x1C0183A18 (NtfsReinitializeCachedRunsInTier.c)
 *     NtfsInsertCachedRun @ 0x1C01F506C (NtfsInsertCachedRun.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C01F5FAC (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsSetTPMap @ 0x1C01F623C (NtfsSetTPMap.c)
 *     NtfsGetStrippedMessageText @ 0x1C0200F30 (NtfsGetStrippedMessageText.c)
 */

int __fastcall NtfsScanEntireBitmap(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r13
  char v5; // r15
  ULONG v6; // r14d
  __int64 v7; // r15
  __int64 *i; // rsi
  char v9; // al
  unsigned __int16 v10; // si
  __int64 v11; // rdx
  __int64 v12; // rdx
  _BYTE *Pool; // r13
  struct _MDL *v14; // r15
  __int64 v15; // rcx
  int ActivityIdIrp; // eax
  const GUID *v17; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v19; // r8
  int v20; // eax
  unsigned int v21; // r8d
  unsigned int v22; // r9d
  unsigned int v23; // edx
  __int64 v24; // rsi
  struct _MDL *PoolWithTag; // rax
  __int64 v26; // rsi
  struct _MDL *v27; // r9
  int v28; // r11d
  unsigned int v29; // edx
  _QWORD *MappedSystemVa; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  char *v33; // rsi
  unsigned int v34; // r12d
  unsigned int v35; // r15d
  __int64 v36; // r9
  __int64 v37; // r9
  ULONG SizeOfBitMap; // edx
  __int64 v39; // rsi
  __int64 v40; // rcx
  LONGLONG v41; // r15
  ULONG v42; // esi
  ULONG v43; // eax
  ULONG v44; // esi
  ULONG SetBits; // eax
  __int64 v46; // r14
  ULONG ClearBits; // eax
  unsigned int v48; // r11d
  int v49; // r13d
  unsigned __int64 v50; // r8
  unsigned __int64 v51; // r9
  ULONG v52; // r10d
  int v53; // r14d
  unsigned __int64 v54; // rax
  unsigned int v55; // eax
  int v56; // eax
  char v57; // cl
  int v58; // r8d
  ULONG v59; // r8d
  PVOID v60; // r14
  ULONG v61; // r15d
  ULONG v62; // eax
  ULONG v63; // r10d
  ULONG v64; // esi
  PULONG Buffer; // r9
  ULONG v66; // r8d
  ULONG m; // esi
  ULONG ClearRuns; // r14d
  unsigned __int16 v69; // si
  __int64 v70; // r15
  __int64 v71; // rax
  __int64 v72; // rax
  signed __int64 v73; // rcx
  signed __int64 v74; // rax
  signed __int64 v75; // rax
  int result; // eax
  char v77; // [rsp+50h] [rbp-3E8h]
  char v78; // [rsp+51h] [rbp-3E7h]
  char v79; // [rsp+53h] [rbp-3E5h]
  unsigned __int16 v80[2]; // [rsp+58h] [rbp-3E0h] BYREF
  unsigned int v81; // [rsp+5Ch] [rbp-3DCh] BYREF
  unsigned int j; // [rsp+60h] [rbp-3D8h]
  int v83[2]; // [rsp+68h] [rbp-3D0h]
  _RTL_BITMAP BitMapHeader; // [rsp+70h] [rbp-3C8h] BYREF
  ULONG v85; // [rsp+80h] [rbp-3B8h]
  size_t Size; // [rsp+88h] [rbp-3B0h]
  PVOID Bcb; // [rsp+90h] [rbp-3A8h] BYREF
  __int64 v88; // [rsp+98h] [rbp-3A0h] BYREF
  PVOID P; // [rsp+A0h] [rbp-398h]
  int v90; // [rsp+A8h] [rbp-390h]
  unsigned int v91; // [rsp+ACh] [rbp-38Ch] BYREF
  int v92; // [rsp+B0h] [rbp-388h]
  ULONG v93; // [rsp+B4h] [rbp-384h]
  signed __int64 v94; // [rsp+B8h] [rbp-380h]
  __int64 v95; // [rsp+C0h] [rbp-378h]
  signed __int64 v96; // [rsp+C8h] [rbp-370h]
  unsigned int v97; // [rsp+D0h] [rbp-368h]
  unsigned int v98; // [rsp+D4h] [rbp-364h]
  __int16 v99; // [rsp+D8h] [rbp-360h]
  struct _MDL *v100; // [rsp+E0h] [rbp-358h]
  _BYTE *v101; // [rsp+E8h] [rbp-350h]
  __int64 k; // [rsp+F0h] [rbp-348h]
  unsigned int v103; // [rsp+F8h] [rbp-340h]
  _UNICODE_STRING DestinationString; // [rsp+100h] [rbp-338h] BYREF
  PULONG BitMapBuffer; // [rsp+110h] [rbp-328h] BYREF
  __int64 v106; // [rsp+118h] [rbp-320h]
  __int64 v107; // [rsp+120h] [rbp-318h]
  __int64 v108; // [rsp+128h] [rbp-310h]
  _RTL_BITMAP v109; // [rsp+130h] [rbp-308h] BYREF
  __int64 *v110; // [rsp+140h] [rbp-2F8h]
  struct _MDL *v111; // [rsp+148h] [rbp-2F0h]
  char *v112; // [rsp+158h] [rbp-2E0h]
  __int64 v113; // [rsp+160h] [rbp-2D8h]
  _QWORD *v114; // [rsp+170h] [rbp-2C8h]
  int v115; // [rsp+178h] [rbp-2C0h]
  const GUID *v116[3]; // [rsp+188h] [rbp-2B0h] BYREF
  __int128 InputBuffer; // [rsp+1A0h] [rbp-298h] BYREF
  _BYTE v118[64]; // [rsp+1B0h] [rbp-288h] BYREF
  _RTL_BITMAP_RUN RunArray[64]; // [rsp+1F0h] [rbp-248h] BYREF

  v106 = a2;
  v3 = a1;
  *(_QWORD *)v83 = a1;
  v107 = a1;
  v95 = a2;
  v113 = a2;
  BitMapHeader = 0LL;
  LODWORD(Size) = 0;
  v93 = 0;
  P = 0LL;
  v94 = 0LL;
  v96 = 0LL;
  v79 = 1;
  v5 = 0;
  v77 = 0;
  memset(v116, 0, sizeof(v116));
  v6 = 0;
  Bcb = 0LL;
  if ( a3 )
  {
    v80[0] = 0;
    if ( *(__int64 *)(a2 + 1504) < 1024 )
    {
      v7 = a2 + 512;
      for ( i = *(__int64 **)(a2 + 512); ; i = (__int64 *)*i )
      {
        v110 = i;
        if ( i == (__int64 *)v7 )
          break;
        v9 = NtfsPositionCachedLcnByLength((__int64)(i + 10), i[16], 0LL, 0LL, 1, v80);
        if ( v9 )
          goto LABEL_156;
        a1 = v80[0];
        if ( v80[0] < *((_WORD *)i + 71) )
        {
          a1 = i[12];
          v9 = *(_WORD *)(a1 + 2LL * v80[0]) != 0xFFFF;
        }
        if ( v9 )
          goto LABEL_156;
      }
      v5 = 0;
    }
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(a2 + 5572) & 1) == 0 || (v78 = 1, KeAreAllApcsDisabled()) )
LABEL_13:
    v78 = 0;
  v10 = word_1C0095288;
  v99 = word_1C0095288;
  v11 = *(_QWORD *)(a2 + 528);
  if ( v11 )
    NtfsReinitializeCachedRunsInTier(a1, v11, (unsigned __int16)word_1C0095288);
  v12 = *(_QWORD *)(a2 + 536);
  if ( v12 )
    NtfsReinitializeCachedRunsInTier(a1, v12, v10);
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 0x400000) != 0
    && (dword_1C0095270 & 1) != 0
    && (dword_1C0095270 & 6) == 0 )
  {
    v88 = 0LL;
    Pool = 0LL;
    v101 = 0LL;
    v81 = 0;
    v14 = 0LL;
    v100 = 0LL;
    v15 = *(_QWORD *)(*(_QWORD *)v83 + 104LL);
    if ( v15 )
    {
      ActivityIdIrp = IoGetActivityIdIrp(v15, &v116[1]);
      v17 = (const GUID *)&v116[1];
      if ( ActivityIdIrp < 0 )
        v17 = 0LL;
      v116[0] = v17;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(0LL, v12);
      if ( ActivityIdThread )
      {
        *(_OWORD *)&v116[1] = *ActivityIdThread;
        v116[0] = (const GUID *)&v116[1];
      }
      else
      {
        v116[0] = 0LL;
      }
    }
    v90 = KsrEnumeratePersistedMemory(&unk_1C00709A8, NtfsGetBlockIdForKSR, &v88);
    if ( v90 < 0 || !v88 )
    {
      v6 = 27298;
      goto LABEL_75;
    }
    if ( *(_QWORD *)(a2 + 8184) )
    {
      v6 = 27299;
LABEL_75:
      dword_1C0095270 |= 4u;
      goto LABEL_76;
    }
    v20 = KsrClaimPersistedMemory(&unk_1C00709A8, v88, v118, 8LL, 0, &v81);
    v90 = v20;
    if ( (int)(v20 + 0x80000000) >= 0 && v20 != -1073741789 )
    {
LABEL_34:
      v6 = 27300;
      goto LABEL_75;
    }
    v21 = v81;
    if ( v81 <= 8 )
    {
      Pool = v118;
      v101 = v118;
    }
    else
    {
      v91 = 0;
      Pool = ExAllocatePool((POOL_TYPE)512, 8LL * v81);
      v101 = Pool;
      if ( !Pool )
        goto LABEL_37;
      v90 = KsrClaimPersistedMemory(&unk_1C00709A8, v88, Pool, v81, 0, &v91);
      if ( v90 < 0 )
        goto LABEL_34;
      v21 = v91;
      v81 = v91;
    }
    v22 = 0;
    v103 = 0;
    v23 = 0;
    j = 0;
    while ( v23 < v21 )
    {
      v22 += *(_QWORD *)&Pool[8 * v23] >> 40;
      v103 = v22;
      j = ++v23;
    }
    v24 = v22;
    PoolWithTag = (struct _MDL *)ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v22 + 48, 0x4246744Eu);
    v14 = PoolWithTag;
    v100 = PoolWithTag;
    if ( PoolWithTag )
    {
      *(_OWORD *)&PoolWithTag->Next = 0LL;
      *(_OWORD *)&PoolWithTag->Process = 0LL;
      *(_OWORD *)&PoolWithTag->StartVa = 0LL;
      v26 = v24 << 12;
      v108 = v26;
      PoolWithTag->Size = 8 * (((unsigned __int64)(v26 + 4095) >> 12) + 6);
      PoolWithTag->ByteCount = v26;
      PoolWithTag->MdlFlags = 8194;
      v27 = PoolWithTag + 1;
      v111 = PoolWithTag + 1;
      v19 = 0LL;
      j = 0;
      while ( (unsigned int)v19 < v81 )
      {
        v28 = *(_DWORD *)&Pool[8 * (unsigned int)v19];
        v115 = v28;
        v29 = 0;
        v97 = 0;
        while ( v29 < (unsigned int)(*(_QWORD *)&Pool[8 * (unsigned int)v19] >> 40) )
        {
          v27->Next = (struct _MDL *)(v29 + v28);
          v27 = (struct _MDL *)((char *)v27 + 8);
          v111 = v27;
          v97 = ++v29;
        }
        v19 = (unsigned int)(v19 + 1);
        j = v19;
      }
      if ( (PoolWithTag->MdlFlags & 5) != 0 )
        MappedSystemVa = PoolWithTag->MappedSystemVa;
      else
        MappedSystemVa = MmMapLockedPagesSpecifyCache(PoolWithTag, 0, MmCached, 0LL, 0, 0x40000010u);
      v114 = MappedSystemVa;
      if ( MappedSystemVa )
      {
        if ( *(_DWORD *)MappedSystemVa )
        {
          if ( *(_QWORD *)(a2 + 296) == MappedSystemVa[1] )
          {
            v94 = MappedSystemVa[2];
            v96 = v94;
            v31 = MappedSystemVa[5];
            if ( v31 )
              *(_QWORD *)(a2 + 4968) = v31;
            v32 = MappedSystemVa[3];
            if ( v32 && MappedSystemVa[4] )
            {
              *(_QWORD *)(a2 + 1488) = v32;
              *(_QWORD *)(a2 + 1496) = MappedSystemVa[4];
            }
            dword_1C0095270 |= 2u;
            v77 = 1;
            v33 = (char *)(MappedSystemVa + 6);
            v112 = (char *)(MappedSystemVa + 6);
            v34 = 0;
            for ( j = 0; v34 < 2; j = v34 )
            {
              if ( (v33[6] & 1) != 0 )
              {
                v35 = 0;
                v98 = 0;
                while ( v35 < *((unsigned __int16 *)v33 + 2) )
                {
                  NtfsInsertCachedRun(
                    *(_QWORD *)v83,
                    a2,
                    *(_QWORD *)&v33[16 * v35 + 16],
                    *(_QWORD *)&v33[16 * v35 + 24]);
                  v98 = ++v35;
                }
              }
              if ( !*(_DWORD *)v33 )
                break;
              v33 += *((unsigned int *)v33 + 2);
              v112 = v33;
              ++v34;
            }
            v14 = v100;
            goto LABEL_76;
          }
          v6 = 27304;
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Vcb's TotalClusters did not match with KSRData's TotalClusters\"");
        }
        else
        {
          v6 = 27303;
        }
      }
      else
      {
        v6 = 27302;
      }
      goto LABEL_75;
    }
LABEL_37:
    v6 = 27301;
    dword_1C0095270 |= 4u;
LABEL_76:
    if ( v14 )
      ExFreePoolWithTag(v14, 0);
    if ( Pool && Pool != v118 )
      ExFreePoolWithTag(Pool, 0);
    if ( v88 )
    {
      LOBYTE(v19) = 1;
      KsrFreePersistedMemoryBlock(&unk_1C00709A8, v88, v19);
    }
    else
    {
      KsrFreePersistedMemory(&unk_1C00709A8, 1LL);
    }
    v5 = v77;
    if ( v77 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200) != 0 )
        McTemplateK0phzr1jhzr4_EtwWriteTransfer(
          *(_WORD *)(a2 + 7896) >> 1,
          &NTFS_KSR_SUCCESSFULL,
          v116[0],
          v36,
          *(_WORD *)(a2 + 7896) >> 1,
          *(_QWORD *)(a2 + 7904),
          a2 + 7832,
          0,
          0LL);
    }
    else if ( (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
    {
      if ( v6 )
      {
        DestinationString = 0LL;
        NtfsGetStrippedMessageText(v6, &DestinationString);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
          McTemplateK0phzr1jhzr4_EtwWriteTransfer(
            a2 + 7832,
            &NTFS_KSR_UNSUCCESSFULL,
            v116[0],
            v37,
            *(_WORD *)(a2 + 7896) >> 1,
            *(_QWORD *)(a2 + 7904),
            a2 + 7832,
            DestinationString.Length >> 1,
            (__int64)DestinationString.Buffer);
      }
    }
    v3 = *(_QWORD *)v83;
  }
  if ( !v5 )
  {
    *(_DWORD *)(v3 + 16) |= 0x800u;
    *(_DWORD *)(v3 + 4) |= 0x40000000u;
    SizeOfBitMap = 0x8000;
    BitMapHeader.SizeOfBitMap = 0x8000;
    v39 = 0LL;
    for ( k = 0LL; ; k = v39 )
    {
      if ( v39 >= *(_QWORD *)(a2 + 296) )
        goto LABEL_152;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        SizeOfBitMap = BitMapHeader.SizeOfBitMap;
      }
      if ( !(v39 % (SizeOfBitMap << 8)) && NtfsAcquirePagingShared(v3, *(_QWORD *)(a2 + 72), 0, 0LL) )
      {
        NtfsPerformPrefetch(
          *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 72) + 264LL),
          (v39 / BitMapHeader.SizeOfBitMap) << 12,
          0x100000u);
        v40 = *(_QWORD *)(a2 + 72);
        if ( *(_WORD *)v40 != 1794 )
          v40 = *(_QWORD *)(v40 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v40 + 112));
      }
      BitMapBuffer = 0LL;
      v41 = v39 & 0xFFFFFFFFFFFF8000uLL;
      v42 = (__int64)(*(_QWORD *)(a2 + 296) - (v39 & 0xFFFFFFFFFFFF8000uLL)) >= 0x8000
          ? 0x8000
          : *(_DWORD *)(a2 + 296) - v41;
      NtfsMapStream(v3, *(_QWORD *)(v113 + 72), (LARGE_INTEGER)(v41 >> 3), (v42 + 7) >> 3, &Bcb, (PVOID *)&BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v42);
      if ( !a3 )
      {
        v43 = RtlNumberOfClearBits(&BitMapHeader);
        v94 += v43;
        v96 = v94;
        if ( *(_QWORD *)(a2 + 8184) && ((*(_DWORD *)(a2 + 8204) & 2) != 0 || *(_DWORD *)(a2 + 8176) == 1) )
        {
          v44 = 0;
          do
          {
            SetBits = RtlFindSetBits(&BitMapHeader, 1u, v44);
            v46 = SetBits;
            if ( SetBits == -1 || SetBits < v44 )
              break;
            ClearBits = RtlFindClearBits(&BitMapHeader, 1u, SetBits);
            v44 = ClearBits;
            if ( ClearBits == -1 || ClearBits < (unsigned int)v46 )
              v44 = BitMapHeader.SizeOfBitMap;
            v48 = v44 - v46;
            v108 = v46;
            v49 = v46 + v41;
            v50 = (v46 + v41) << *(_BYTE *)(a2 + 488);
            v51 = *(_QWORD *)(a2 + 8224);
            v52 = v50 < v51
                ? 0
                : (*(_QWORD *)(a2 + 8224) != 0LL) + (unsigned int)((v50 - v51) / *(_QWORD *)(a2 + 0x2000));
            v53 = v44 - v46;
            v54 = v50 + v48 * (unsigned __int64)*(unsigned int *)(a2 + 356) - 1;
            v55 = v54 < v51
                ? 0
                : (*(_QWORD *)(a2 + 8224) != 0LL) + (unsigned int)((v54 - v51) / *(_QWORD *)(a2 + 0x2000));
            if ( RtlAreBitsSet((PRTL_BITMAP)(a2 + 8176), v52, v55 - v52 + 1) )
            {
              v3 = *(_QWORD *)v83;
            }
            else
            {
              v56 = NtfsSetTPMap(v83[0]);
              if ( v56 >= 0 )
              {
                v57 = 1;
              }
              else
              {
                v57 = 0;
                if ( v56 == -1073741697 )
                  v79 = 0;
              }
              v58 = v49;
              v3 = *(_QWORD *)v83;
              NtfsSendTPMapBitNotSetEvent(v83[0], a2, v58, v41 + v53 + v108 - 1, v57);
            }
          }
          while ( v44 < BitMapHeader.SizeOfBitMap );
        }
        if ( !v79 )
          goto LABEL_152;
      }
      NtfsAddRecentlyDeallocated(v3, a2, v41, &BitMapHeader);
      if ( v78 )
        break;
LABEL_147:
      ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x40u, 1u);
      if ( ClearRuns )
      {
        v69 = 0;
        v70 = k;
        while ( v69 < ClearRuns )
        {
          NtfsAddCachedRun(v3, a2, v70 + RunArray[v69].StartingIndex, RunArray[v69].NumberOfBits, 2);
          ++v69;
        }
      }
      SizeOfBitMap = BitMapHeader.SizeOfBitMap;
      v39 = BitMapHeader.SizeOfBitMap + k;
    }
    InputBuffer = 0LL;
    LODWORD(InputBuffer) = *(_DWORD *)(a2 + 356);
    v59 = BitMapHeader.SizeOfBitMap;
    DWORD1(InputBuffer) = BitMapHeader.SizeOfBitMap;
    *((_QWORD *)&InputBuffer + 1) = v41;
    v60 = P;
    if ( P )
    {
      v61 = Size;
      if ( 4 * (unsigned __int64)(unsigned int)(8 * Size) >= BitMapHeader.SizeOfBitMap )
        goto LABEL_135;
      ExFreePoolWithTag(P, 0);
      P = 0LL;
      v59 = BitMapHeader.SizeOfBitMap;
    }
    v61 = 4 * ((v59 + 31) >> 5);
    LODWORD(Size) = v61;
    v93 = v61;
    v60 = ExAllocatePoolWithTag((POOL_TYPE)512, v61, 0x4246744Eu);
    P = v60;
LABEL_135:
    if ( v60 )
    {
      v92 = 0;
      memset(v60, 0, v61);
      v92 = NtfsDeviceIoControl(v3, *(_DEVICE_OBJECT **)(a2 + 224), 0x564052u, 0, &InputBuffer, 0x10u, v60, v61, 0LL);
      if ( v92 < 0 )
      {
        v78 = 0;
        *(_DWORD *)(a2 + 5572) &= ~1u;
      }
      else
      {
        *(&v109.SizeOfBitMap + 1) = 0;
        v62 = BitMapHeader.SizeOfBitMap;
        v63 = BitMapHeader.SizeOfBitMap >> 5;
        v64 = BitMapHeader.SizeOfBitMap >> 5;
        v109.SizeOfBitMap = BitMapHeader.SizeOfBitMap;
        Buffer = (PULONG)v60;
        v109.Buffer = (PULONG)v60;
        v66 = 0;
        v85 = 0;
        while ( v66 < v63 )
        {
          Buffer[v66] |= BitMapHeader.Buffer[v66];
          v85 = ++v66;
          v62 = BitMapHeader.SizeOfBitMap;
          Buffer = v109.Buffer;
        }
        for ( m = 32 * v64; ; ++m )
        {
          v85 = m;
          if ( m >= v62 )
            break;
          if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, m) )
            RtlSetBit(&v109, m);
          v62 = BitMapHeader.SizeOfBitMap;
        }
        BitMapHeader.Buffer = (PULONG)v60;
      }
    }
    goto LABEL_147;
  }
LABEL_152:
  *(_QWORD *)(a2 + 1504) = 0LL;
  v71 = *(_QWORD *)(a2 + 536);
  if ( v71 )
    *(_QWORD *)(v71 + 136) = 0LL;
  v72 = *(_QWORD *)(a2 + 528);
  if ( v72 )
    *(_QWORD *)(v72 + 136) = 0LL;
LABEL_156:
  if ( !a3 )
  {
    v73 = v94;
    *(_QWORD *)(a2 + 304) = v94;
    v74 = *(_QWORD *)(a2 + 8328);
    if ( v74 > v73 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8328), v73, v74);
      v73 = *(_QWORD *)(v106 + 304);
    }
    v75 = *(_QWORD *)(a2 + 8336);
    if ( v75 < v73 )
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8336), v73, v75);
    if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFF7F);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  result = *(_DWORD *)(v3 + 16);
  if ( (result & 0x800) != 0 )
  {
    result &= ~0x800u;
    *(_DWORD *)(v3 + 16) = result;
  }
  return result;
}
