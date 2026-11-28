/*
 * XREFs of NtfsDeallocateClusters @ 0x1C01145C4
 * Callers:
 *     NtfsReallocateRange @ 0x1C01140A0 (NtfsReallocateRange.c)
 *     NtfsAllocateClustersPriv @ 0x1C01161F8 (NtfsAllocateClustersPriv.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0144FE4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0145830 (NtfsDeleteAllocationInternal.c)
 *     NtfsPerformHotFix @ 0x1C02088B0 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0004FD0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsReserveClusters @ 0x1C000F668 (NtfsReserveClusters.c)
 *     NtfsAcquireResourceExclusive @ 0x1C00101A4 (NtfsAcquireResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0011EBC (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsWriteBytes @ 0x1C0013134 (NtfsWriteBytes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     WPP_SF_iqiq @ 0x1C004356C (WPP_SF_iqiq.c)
 *     WPP_SF_iqqDD @ 0x1C00435DC (WPP_SF_iqqDD.c)
 *     WPP_SF_q @ 0x1C0043660 (WPP_SF_q.c)
 *     WPP_SF_qqq @ 0x1C00436A4 (WPP_SF_qqq.c)
 *     WPP_SF_qiii @ 0x1C0043700 (WPP_SF_qiii.c)
 *     WPP_SF_qD @ 0x1C0043770 (WPP_SF_qD.c)
 *     WPP_SF_qqiiDii @ 0x1C00438CC (WPP_SF_qqiiDii.c)
 *     WPP_SF_qqqqii @ 0x1C00439F0 (WPP_SF_qqqqii.c)
 *     NtfsCheckForTrimThrottling @ 0x1C0114594 (NtfsCheckForTrimThrottling.c)
 *     NtfsFreeBitmapRun @ 0x1C01151FC (NtfsFreeBitmapRun.c)
 *     NtfsGetDeallocatedClusters @ 0x1C01157A0 (NtfsGetDeallocatedClusters.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C0117E54 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsInitializeMftZone @ 0x1C0182784 (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x1C0182AE0 (NtfsScanEntireBitmap.c)
 *     NtfsExtendAllocationForTrim @ 0x1C01F4F68 (NtfsExtendAllocationForTrim.c)
 */

unsigned __int8 __fastcall NtfsDeallocateClusters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        LONGLONG a5,
        _QWORD *a6)
{
  __int64 v6; // r14
  __int64 v7; // rdi
  LONGLONG v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  LONGLONG v14; // rbx
  char v15; // cl
  __int64 DeallocatedClusters; // rax
  char v17; // al
  __int64 v18; // rcx
  LONGLONG v19; // r9
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  struct _ERESOURCE *v23; // rcx
  int v24; // eax
  __int16 v25; // cx
  NTSTATUS CompressionWorkSpaceSize; // ebx
  unsigned __int64 v27; // rcx
  SIZE_T v28; // rdx
  unsigned int v29; // edi
  char *PoolWithTag; // r14
  __int64 v31; // rax
  UCHAR *v32; // rsi
  char *v33; // rbx
  LONGLONG v34; // rax
  bool v35; // sf
  _QWORD *v36; // rdx
  __int64 v37; // r14
  unsigned __int8 v38; // bl
  ULONG CompressedBufferSize[2]; // [rsp+68h] [rbp-D8h]
  _QWORD *UncompressedChunkSize; // [rsp+70h] [rbp-D0h]
  PULONG FinalCompressedSize; // [rsp+78h] [rbp-C8h]
  PVOID WorkSpace; // [rsp+80h] [rbp-C0h]
  unsigned __int8 v44; // [rsp+98h] [rbp-A8h]
  char v45; // [rsp+9Ah] [rbp-A6h]
  LONGLONG SectorCount; // [rsp+A0h] [rbp-A0h] BYREF
  char v47; // [rsp+A8h] [rbp-98h]
  int v48; // [rsp+ACh] [rbp-94h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+B0h] [rbp-90h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+B4h] [rbp-8Ch] BYREF
  LONGLONG v51; // [rsp+B8h] [rbp-88h] BYREF
  LONGLONG Lbn; // [rsp+C0h] [rbp-80h]
  LONGLONG v53; // [rsp+C8h] [rbp-78h] BYREF
  LONGLONG v54; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v55; // [rsp+D8h] [rbp-68h]
  LONGLONG v56[2]; // [rsp+E0h] [rbp-60h] BYREF
  LONGLONG v57; // [rsp+F0h] [rbp-50h]
  LONGLONG v58; // [rsp+F8h] [rbp-48h]
  __int64 v59; // [rsp+100h] [rbp-40h]
  __int64 v61; // [rsp+160h] [rbp+20h]

  v61 = a4;
  v6 = a4;
  v7 = a3;
  v59 = a3;
  v56[0] = 0LL;
  SectorCount = 0LL;
  v10 = 0LL;
  v51 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v44 = 0;
  v45 = 0;
  v48 = 0;
  v55 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qqqqii(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, a3 + 384, a1, a2, a3, a3 + 384, a4, a5);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qiii(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x11u,
      *(_QWORD *)(v7 + 168),
      a2,
      *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
      v6,
      a5);
  }
  if ( *(_QWORD *)(v7 + 168) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL)
    && *(_DWORD *)(v7 + 240) == 32
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qqqqii(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, v7 + 384, a1, a2, v7, v7 + 384, v6, a5);
  }
  if ( *(_DWORD *)(v7 + 240) != 128
    || (v11 = *(_QWORD *)(v7 + 168), *(_DWORD *)(v11 + 8) < 0x10u)
    || (v12 = *(_QWORD *)(a2 + 40)) != 0 && v11 == *(_QWORD *)(v12 + 168)
    || (*(_DWORD *)(v11 + 4) & 0x8000) != 0 )
  {
    v48 = 2;
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  NtfsCheckForTrimThrottling(a1);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1);
  while ( 1 )
  {
    v56[1] = v6;
    if ( v6 > a5 || !NtfsLookupNtfsMcbEntryWithSyncFlag(v7 + 384, v6, v56, &SectorCount, 0LL, 0LL, 0LL, 0LL) )
      break;
    v13 = v56[0];
    Lbn = v56[0];
    if ( v56[0] != -1 )
    {
      v53 = 0LL;
      v54 = 0LL;
      v14 = SectorCount;
      if ( SectorCount + v6 > a5 )
      {
        v14 = a5 - v6 + 1;
        SectorCount = v14;
      }
      if ( (*(_DWORD *)(v7 + 496) & 0x800000) != 0
        || *(_DWORD *)(v7 + 240) == 128 && *(_DWORD *)(v7 + 436) && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
      {
        v15 = *(_BYTE *)(a2 + 488);
        if ( (unsigned __int64)(v14 << v15) > 0xFFFFFFFF )
        {
          v14 = 0xFFFFFFFFuLL >> v15;
          SectorCount = 0xFFFFFFFFuLL >> v15;
        }
      }
      v53 = v56[0];
      v54 = v14;
      if ( *(_DWORD *)(a2 + 320) != 1 )
      {
        NtfsExtendAllocationForTrim(a1, a2, &v53, &v54);
        v13 = v53;
        Lbn = v53;
        v14 = v54;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_qiii(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x13u,
          v13,
          a2,
          *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
          v13,
          v14);
      }
      DeallocatedClusters = NtfsGetDeallocatedClusters(a1, a2, 0LL);
      v55 = DeallocatedClusters;
      if ( DeallocatedClusters )
      {
        FsRtlAddBaseMcbEntry((PBASE_MCB)(DeallocatedClusters + 16), Lbn, Lbn, v14);
        v17 = 0;
      }
      else
      {
        v17 = 1;
      }
      if ( v17 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x14u,
            (__int64)&WPP_abec283c20893363adac2fee4ba5b7d7_Traceguids,
            a2);
        }
        *(_DWORD *)(a1 + 384) = 6;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 265399LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 265399LL);
      }
      v18 = v55;
      v19 = v14 + *(_QWORD *)(v55 + 48);
      *(_QWORD *)(v55 + 48) = v19;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        LODWORD(WorkSpace) = *(_DWORD *)(v18 + 56);
        WPP_SF_qqiiDii(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          (__int64)&WPP_abec283c20893363adac2fee4ba5b7d7_Traceguids,
          a2,
          v18,
          *(_QWORD *)(v18 + 40),
          v19,
          WorkSpace,
          *(_QWORD *)(a2 + 312),
          *(_QWORD *)(a2 + 312) + v14);
      }
      *(_QWORD *)(a2 + 312) += v14;
      *(_QWORD *)(a1 + 176) += v14;
      v51 = v14;
      v20 = Lbn;
      v57 = v14 + Lbn;
      v58 = v14 + Lbn;
      *(_DWORD *)(a1 + 4) |= 0x1000u;
      NtfsFreeBitmapRun(a1, a2, v20, (unsigned int)&v51, v48);
      v44 = 1;
      v47 = 1;
      if ( *(_DWORD *)(v7 + 436) && !*(_BYTE *)(v7 + 444) && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
        NtfsReserveClusters(a1, v7, v6 << *(_DWORD *)(a2 + 488), (_DWORD)SectorCount << *(_DWORD *)(a2 + 488), 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x4000) != 0
        && *(__int64 *)(a2 + 296) >> 4 < *(_QWORD *)(a2 + 304)
        && NtfsAcquireResourceExclusive(v21, *(_QWORD *)(a2 + 48), 0) )
      {
        NtfsScanEntireBitmap(a1);
        NtfsInitializeMftZone(a1, a2, 0LL, 0LL);
        v22 = *(_QWORD *)(a2 + 48);
        if ( *(_WORD *)v22 == 1794 )
          v23 = (struct _ERESOURCE *)(*(_QWORD *)(v22 + 104) + 64LL);
        else
          v23 = *(struct _ERESOURCE **)(v22 + 8);
        ExReleaseResourceLite(v23);
      }
      if ( (*(_DWORD *)(v7 + 496) & 0x800000) != 0 )
      {
        v24 = *(_DWORD *)(a1 + 16);
        if ( (v24 & 0x40000) == 0 )
        {
          *(_DWORD *)(a1 + 16) = v24 | 0x40000;
          v45 = 1;
        }
        v25 = (unsigned __int8)*(_WORD *)(v7 + 444);
        if ( (unsigned __int8)*(_WORD *)(v7 + 444) )
        {
          CompressBufferWorkSpaceSize = 0;
          CompressFragmentWorkSpaceSize = 0;
          CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                       v25 + 1,
                                       &CompressBufferWorkSpaceSize,
                                       &CompressFragmentWorkSpaceSize);
          if ( CompressionWorkSpaceSize < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)CompressionWorkSpaceSize < 0xFFFFFFED
              && CompressionWorkSpaceSize != -1073741802
              && (unsigned int)(CompressionWorkSpaceSize + 2147483643) > 1
              && CompressionWorkSpaceSize != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)CompressionWorkSpaceSize, 265543LL);
            }
            NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 265543LL);
          }
          v27 = 2LL * *(unsigned int *)(a2 + 356);
          Lbn = v27;
          if ( v27 > 0xFFFFFFFF )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 265548LL);
            ExRaiseStatus(-1073741437);
          }
          v28 = (unsigned int)v27 + CompressBufferWorkSpaceSize;
          if ( (unsigned int)v28 < (unsigned int)v27 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 265552LL);
            ExRaiseStatus(-1073741437);
          }
          v29 = v27 + CompressBufferWorkSpaceSize;
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v28, 0x4246744Eu);
          v31 = *(unsigned int *)(a2 + 356);
          v32 = (UCHAR *)&PoolWithTag[v31];
          v33 = &PoolWithTag[v31 + v31];
          memset(PoolWithTag, 0, v29);
          v7 = a3;
          RtlCompressBuffer(
            (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
            (PUCHAR)PoolWithTag,
            *(_DWORD *)(a2 + 356),
            v32,
            *(_DWORD *)(a2 + 356),
            0x1000u,
            &CompressFragmentWorkSpaceSize,
            v33);
          NtfsWriteBytes(
            a1,
            a2,
            a3,
            (LARGE_INTEGER)(v61 << *(_BYTE *)(a2 + 488)),
            (char *)v32,
            *(_DWORD *)(a2 + 356),
            256);
          ExFreePoolWithTag(PoolWithTag, 0);
          v6 = v61;
          if ( SectorCount > 1 )
            NtfsWriteBytes(
              a1,
              a2,
              a3,
              (LARGE_INTEGER)((v61 + 1) << *(_DWORD *)(a2 + 488)),
              0LL,
              ((_DWORD)SectorCount - 1) << *(_DWORD *)(a2 + 488),
              256);
        }
        else
        {
          NtfsWriteBytes(
            a1,
            a2,
            v7,
            (LARGE_INTEGER)(v6 << *(_DWORD *)(a2 + 488)),
            0LL,
            (_DWORD)SectorCount << *(_DWORD *)(a2 + 488),
            256);
        }
      }
      if ( !a6 || (*(_DWORD *)(v7 + 184) & 0x6000000) != 0 && *(int *)(a1 + 16) < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          LODWORD(WorkSpace) = *(_DWORD *)(a1 + 16);
          LODWORD(FinalCompressedSize) = *(_DWORD *)(v7 + 184);
          UncompressedChunkSize = a6;
          CompressedBufferSize[1] = HIDWORD(v7);
          WPP_SF_iqqDD(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
      }
      else
      {
        NtfsAdjustFcbAllocatedClusterCount(a1, *(_QWORD *)(v7 + 168), -SectorCount);
        v34 = SectorCount << *(_BYTE *)(a2 + 488);
        v35 = *a6 - v34 < 0;
        *a6 -= v34;
        v36 = (_QWORD *)*a6;
        if ( v35 )
        {
          *a6 = 0LL;
          v36 = 0LL;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          FinalCompressedSize = (PULONG)a6;
          UncompressedChunkSize = v36;
          CompressedBufferSize[1] = HIDWORD(v7);
          WPP_SF_iqiq(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
      }
      NtfsRemoveNtfsMcbEntry((_QWORD *)(v7 + 384), v6, SectorCount);
      if ( v59 == *(_QWORD *)(a2 + 48) || v59 == *(_QWORD *)(a2 + 208) )
        FsRtlAddLargeMcbEntry((PLARGE_MCB)(v7 + 640), v6, v56[0], SectorCount);
      v10 = v51;
    }
    v6 += SectorCount;
    v61 = v6;
  }
  if ( v45 )
    *(_DWORD *)(a1 + 16) &= ~0x40000u;
  if ( v10 )
  {
    v37 = v55;
    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v55 + 16), v57 - v10, v10);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x18u,
        (__int64)&WPP_abec283c20893363adac2fee4ba5b7d7_Traceguids,
        a2,
        *(_QWORD *)(a2 + 312),
        *(_QWORD *)(a2 + 312) - v10,
        FinalCompressedSize,
        WorkSpace);
    }
    *(_QWORD *)(v37 + 48) -= v10;
    *(_QWORD *)(a2 + 312) -= v10;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
  {
    v38 = v44;
  }
  else
  {
    v38 = v44;
    CompressedBufferSize[0] = v44;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x19u,
      (__int64)&WPP_abec283c20893363adac2fee4ba5b7d7_Traceguids,
      a1,
      *(_QWORD *)CompressedBufferSize,
      UncompressedChunkSize);
  }
  if ( *(_QWORD *)(v7 + 168) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL)
    && *(_DWORD *)(v7 + 240) == 32
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    CompressedBufferSize[0] = v38;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Au,
      (__int64)&WPP_abec283c20893363adac2fee4ba5b7d7_Traceguids,
      a1,
      *(_QWORD *)CompressedBufferSize);
  }
  return v38;
}
