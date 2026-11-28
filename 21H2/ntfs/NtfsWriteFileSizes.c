/*
 * XREFs of NtfsWriteFileSizes @ 0x1C00DDA20
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1C00175CC (NtfsPostWriteProcessing.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002ABE0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002EE6C (TxfFlushStreamForOpenProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0030680 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfExtendTopsStream @ 0x1C005B4B4 (TxfExtendTopsStream.c)
 *     PushIndexRoot @ 0x1C00D69C0 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C00D70B0 (InsertWithBufferSplit.c)
 *     NtfsExtendDataStream @ 0x1C00D8728 (NtfsExtendDataStream.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00D8D24 (NtfsDeleteAllocationInternal.c)
 *     NtOfsSetLength @ 0x1C00DA524 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C00DADD8 (NtOfsPutData.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00DBC4C (NtfsCreateNonresidentWithValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DED2C (NtfsAddAttributeAllocation.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F0940 (NtfsSetEndOfFileInfo.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FEB34 (NtfsFlushAndPurgeScb.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FEC50 (NtfsCommonFlushBuffers.c)
 *     NtfsUpdateAllInformation @ 0x1C00FFE18 (NtfsUpdateAllInformation.c)
 *     NtfsCommonClose @ 0x1C0104BC0 (NtfsCommonClose.c)
 *     NtfsDeallocateRecord @ 0x1C0118580 (NtfsDeallocateRecord.c)
 *     NtfsOpenNewAttr @ 0x1C0119D1C (NtfsOpenNewAttr.c)
 *     TxfOpenFileProcessing @ 0x1C011B2A0 (TxfOpenFileProcessing.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsReplaceAttribute @ 0x1C0141984 (NtfsReplaceAttribute.c)
 *     NtfsChangeAttributeCompression @ 0x1C014A554 (NtfsChangeAttributeCompression.c)
 *     NtfsTrimUsnJournal @ 0x1C014D1A8 (NtfsTrimUsnJournal.c)
 *     NtfsSetBasicInfo @ 0x1C0158EE4 (NtfsSetBasicInfo.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C016016C (NtfsSetValidDataLengthInfo.c)
 *     TxfActOnFile @ 0x1C016E59C (TxfActOnFile.c)
 *     NtfsSetCorruptLogVdl @ 0x1C01785E0 (NtfsSetCorruptLogVdl.c)
 *     NtfsExtendBitmap @ 0x1C018331C (NtfsExtendBitmap.c)
 *     TxfMakeRmLive @ 0x1C01888E4 (TxfMakeRmLive.c)
 *     TxfInitializeTopsStream @ 0x1C01919AC (TxfInitializeTopsStream.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C01B04A0 (NtfsSetupUsnJournal.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F4350 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C01F5370 (NtfsRenameAttributePriv.c)
 *     NtfsZeroRangeInStream @ 0x1C01F66D0 (NtfsZeroRangeInStream.c)
 *     NtfsZeroDaxRange @ 0x1C01FBCB0 (NtfsZeroDaxRange.c)
 *     NtfsFlushFcb @ 0x1C0213178 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 *     NtfsOffloadUpdateScb @ 0x1C021C794 (NtfsOffloadUpdateScb.c)
 *     NtfsShuffleFile @ 0x1C022C4CC (NtfsShuffleFile.c)
 *     NtfsWriteRawEncrypted @ 0x1C022F378 (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025E048 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025F050 (TxfPrepareToMoveAttribute.c)
 *     TxfTransSetAttrSizes @ 0x1C027D994 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0067884 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsWriteFileSizes(__int64 a1, __int64 a2, _QWORD *a3, char a4, char a5, char a6)
{
  char v10; // r14
  __int64 v11; // rcx
  __int64 i; // r9
  __int64 v13; // r13
  __int64 v14; // rdi
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // r15d
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdi
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // r8
  char v30; // bl
  unsigned __int16 v31; // ax
  __int64 v32; // r10
  char v34; // [rsp+71h] [rbp-117h]
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v37; // [rsp+98h] [rbp-F0h]
  _QWORD Bcb[13]; // [rsp+A0h] [rbp-E8h] BYREF
  __int128 v39; // [rsp+108h] [rbp-80h] BYREF
  __int128 v40; // [rsp+118h] [rbp-70h]
  __int128 v41; // [rsp+128h] [rbp-60h] BYREF
  __int128 v42; // [rsp+138h] [rbp-50h]

  memset(Bcb, 0, 0x58uLL);
  v41 = 0LL;
  v42 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v34 = 0;
  v10 = 0;
  v11 = *(_QWORD *)(a2 + 176);
  if ( (*(_DWORD *)(v11 + 4) & 2) != 0
    && a2 != *(_QWORD *)(v11 + 48)
    && a2 != *(_QWORD *)(v11 + 72)
    && a2 != *(_QWORD *)(v11 + 208) )
  {
    return 0;
  }
  if ( !*(_QWORD *)(a2 + 480) && a6 )
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(Scb->ScbSnapshot != NULL) || !RollbackMemStructures");
  if ( !a3 )
    a3 = (_QWORD *)(a2 + 24);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)Bcb)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199193, i, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900030A19LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199193LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 199193LL);
  }
  v13 = Bcb[1];
  Bcb[12] = Bcb[1];
  v14 = Bcb[0];
  v37 = Bcb[0];
  if ( !*(_BYTE *)(Bcb[0] + 8LL) )
    goto LABEL_40;
  *(_QWORD *)&v41 = *(_QWORD *)(Bcb[0] + 40LL);
  *((_QWORD *)&v42 + 1) = v41;
  v15 = *(_QWORD *)(Bcb[0] + 56LL);
  *((_QWORD *)&v41 + 1) = v15;
  v16 = *(_QWORD *)(Bcb[0] + 48LL);
  *(_QWORD *)&v42 = v16;
  if ( (*(_WORD *)(Bcb[0] + 12LL) & 0x80FF) != 0 )
  {
    v34 = 1;
    *((_QWORD *)&v42 + 1) = *(_QWORD *)(Bcb[0] + 64LL);
  }
  v39 = v41;
  v40 = v42;
  v17 = *(_QWORD *)(a2 + 480);
  if ( v17 )
  {
    v18 = *(_QWORD *)(v17 + 96);
    if ( v18 == a1 || v18 == *(_QWORD *)(a1 + 136) )
      goto LABEL_11;
  }
  if ( !a6 )
  {
    if ( (*(_DWORD *)(a2 + 496) & 0x4020) == 0 && a2 != *(_QWORD *)(a1 + 56) )
    {
      v32 = *(_QWORD *)(a1 + 136);
      if ( a2 != *(_QWORD *)(v32 + 56) )
      {
        for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
        {
          if ( *(_QWORD *)(a1 + 8 * i + 40) == *(_QWORD *)(a2 + 168) )
            goto LABEL_11;
        }
        for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
        {
          if ( *(_QWORD *)(v32 + 8 * i + 40) == *(_QWORD *)(a2 + 168) )
            goto LABEL_11;
        }
        goto LABEL_24;
      }
    }
LABEL_11:
    v19 = *(_QWORD *)(a2 + 168);
    if ( (*(_DWORD *)(v19 + 4) & 4) == 0 )
    {
      FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
      v19 = *(_QWORD *)(a2 + 168);
      v16 = v42;
      v15 = *((_QWORD *)&v41 + 1);
    }
    if ( a4 )
    {
      v20 = a3[2];
      if ( v20 <= v15 )
        goto LABEL_18;
    }
    else
    {
      v20 = a3[2];
      if ( v20 >= v15 )
        goto LABEL_18;
    }
    *((_QWORD *)&v39 + 1) = v20;
    v10 = 1;
LABEL_18:
    if ( a3[1] != v16 )
    {
      *(_QWORD *)&v40 = a3[1];
      v10 = 1;
    }
    if ( (*(_DWORD *)(v19 + 4) & 4) == 0 )
      FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
    if ( *a3 != *(_QWORD *)(v14 + 40) )
    {
      *(_QWORD *)&v39 = *a3;
      v10 = 1;
    }
  }
LABEL_24:
  if ( v34 )
  {
    v21 = 32;
    if ( *(_QWORD *)(a2 + 456) != *((_QWORD *)&v42 + 1) )
    {
      *((_QWORD *)&v40 + 1) = *(_QWORD *)(a2 + 456);
      goto LABEL_27;
    }
  }
  else
  {
    v21 = 24;
  }
  if ( v10 )
  {
LABEL_27:
    v22 = *(_QWORD *)(a2 + 168);
    v23 = *(_QWORD *)(v22 + 96);
    if ( Bcb[6] )
      v24 = *(unsigned int *)(Bcb[4] + 16LL);
    else
      v24 = *(unsigned int *)(v22 + 8);
    v25 = *(unsigned int *)(v23 + 360);
    FileOffset.QuadPart = v24 << *(_BYTE *)(v23 + 492);
    v26 = *(_QWORD *)(v23 + 48);
    if ( FileOffset.QuadPart + v25 > *(_QWORD *)(v26 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329301, i, *(_QWORD *)(v26 + 168) + 8LL, *(_QWORD *)(v26 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050655LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329301LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v26 + 168) + 8, *(_QWORD *)(v26 + 168), 329301LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v26 + 264), &FileOffset, v25, *(_DWORD *)(a1 + 12) & 1, (PVOID *)&Bcb[2]) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329315LL);
    v27 = Bcb[0];
    v37 = Bcb[0];
    if ( *((__int64 *)&v39 + 1) > (__int64)v40 )
      *((_QWORD *)&v39 + 1) = v40;
    if ( a5 )
    {
      v28 = *(_QWORD *)(a2 + 168);
      if ( Bcb[6] )
        v29 = *(unsigned int *)(Bcb[4] + 16LL);
      else
        v29 = *(unsigned int *)(v28 + 8);
      *(_QWORD *)(v13 + 8) = NtfsWriteLog(
                               a1,
                               *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
                               Bcb[2],
                               11,
                               (__int64)&v39,
                               v21,
                               11,
                               (__int64)&v41,
                               v21,
                               v29 << *(_BYTE *)(*(_QWORD *)(v28 + 96) + 492LL),
                               LOWORD(Bcb[0]) - (unsigned __int16)v13,
                               0,
                               *(_DWORD *)(*(_QWORD *)(a2 + 176) + 360LL));
      v30 = 1;
    }
    else
    {
      CcSetDirtyPinnedData((PVOID)Bcb[2], 0LL);
      v30 = 0;
    }
    *(_QWORD *)(v27 + 40) = v39;
    *(_QWORD *)(v27 + 48) = v40;
    *(_QWORD *)(v27 + 56) = *((_QWORD *)&v39 + 1);
    if ( v34 )
    {
      v31 = *(_WORD *)(v27 + 10);
      if ( v31 >= 0x48u || !v31 && *(_WORD *)(v27 + 32) >= 0x48u )
        *(_QWORD *)(v27 + 64) = *((_QWORD *)&v40 + 1);
    }
    goto LABEL_71;
  }
LABEL_40:
  v30 = 0;
LABEL_71:
  if ( Bcb[2] )
  {
    CcUnpinData((PVOID)Bcb[2]);
    Bcb[2] = 0LL;
  }
  if ( Bcb[5] )
  {
    CcUnpinData((PVOID)Bcb[5]);
    Bcb[5] = 0LL;
  }
  if ( Bcb[9] )
    CcUnpinData((PVOID)Bcb[9]);
  return v30;
}
