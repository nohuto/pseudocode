/*
 * XREFs of NtfsWriteLog @ 0x1C00E5130
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x1C002EAC0 (NtfsSetVolumeInformationFlags.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C0042090 (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsEncryptStream @ 0x1C0049418 (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0052634 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00E26A8 (NtfsDeleteAttributeRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00E4870 (NtfsUpdateFileNameInIndex.c)
 *     NtfsWriteLog @ 0x1C00E5130 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C00E7C80 (NtfsCheckpointVolume.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F4330 (NtfsCommitCurrentTransaction.c)
 *     NtfsFreeBitmapRun @ 0x1C01151FC (NtfsFreeBitmapRun.c)
 *     NtOfsPutData @ 0x1C011AED0 (NtOfsPutData.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C011E438 (NtfsWriteCompensationLogRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C0123FB0 (NtfsChangeAttributeValue.c)
 *     PruneIndex @ 0x1C0126134 (PruneIndex.c)
 *     DeleteSimple @ 0x1C0127FB4 (DeleteSimple.c)
 *     InsertSimpleAllocation @ 0x1C0128210 (InsertSimpleAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C01283D0 (NtfsAddAttributeAllocation.c)
 *     NtfsDeallocateMftRecord @ 0x1C012A148 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C012A5BC (NtfsDeallocateRecord.c)
 *     NtfsAllocateBitmapRun @ 0x1C012B1D8 (NtfsAllocateBitmapRun.c)
 *     NtfsAssignSecurity @ 0x1C012BE98 (NtfsAssignSecurity.c)
 *     NtfsInitializeMftRecord @ 0x1C012C810 (NtfsInitializeMftRecord.c)
 *     NtfsCreateNewFile @ 0x1C012C9C0 (NtfsCreateNewFile.c)
 *     NtfsAllocateRecord @ 0x1C012F7B0 (NtfsAllocateRecord.c)
 *     NtfsAddNameToParent @ 0x1C01313B4 (NtfsAddNameToParent.c)
 *     AddToIndex @ 0x1C0131B2C (AddToIndex.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0131E10 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttribute @ 0x1C013256C (NtfsCreateAttribute.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134490 (NtfsAddStructToRollbackList.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142888 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0143158 (NtfsSetTotalAllocatedField.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C0144788 (NtfsCreateNonresidentWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0144FE4 (NtfsCreateAttributeWithAllocation.c)
 *     InsertWithBufferSplit @ 0x1C0146100 (InsertWithBufferSplit.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C01470C4 (NtfsDeleteAttributeAllocation.c)
 *     PushIndexRoot @ 0x1C01475C0 (PushIndexRoot.c)
 *     InsertSimpleRoot @ 0x1C0151F88 (InsertSimpleRoot.c)
 *     SplitFileRecord @ 0x1C0172298 (SplitFileRecord.c)
 *     NtfsAbortTransaction @ 0x1C017479C (NtfsAbortTransaction.c)
 *     NtfsExtendBitmap @ 0x1C0175BF0 (NtfsExtendBitmap.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C017AA44 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsInitializeDirectory @ 0x1C018FE28 (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191EB0 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateIndex @ 0x1C019D77C (NtOfsCreateIndex.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EA474 (MoveAttributeToOwnRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01EB264 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsMergeFileRecords @ 0x1C01EE6DC (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F07BC (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01F1404 (NtfsRedoAttribute.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01F450C (NtfsAllocateMftReservedRecord.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01F523C (NtfsModifyBitsInBitmap.c)
 *     NtfsPerformHotFix @ 0x1C02088B0 (NtfsPerformHotFix.c)
 *     NtfsSetEncryption @ 0x1C02245B0 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C022803C (NtfsSetZeroOnDeallocate.c)
 *     NtfsCleanLogFileMetadata @ 0x1C022FD38 (NtfsCleanLogFileMetadata.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0241B8C (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairFileRecordFlags @ 0x1C02488E8 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C0248A3C (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairSegmentNumber @ 0x1C024B048 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C024B1F8 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C024B340 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C024B4B4 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C024B5E4 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C024B784 (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C024D7B4 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C024EADC (NtfsVerifyAndFixMftBitmap.c)
 *     NtOfsUpdateRecord @ 0x1C028095C (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsLookupRealAllocationInternal @ 0x1C0004160 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C0005598 (NtfsAllocateRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeAttributeEntry @ 0x1C0022AF4 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0022BE8 (NtfsFreeRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     Feature_1419032889__private_IsEnabledDeviceUsage @ 0x1C0033E4C (Feature_1419032889__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     WPP_SF_qD @ 0x1C0043770 (WPP_SF_qD.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0043F50 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00E5130 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C00E61A0 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C00E7260 (LfsQueryLastLsn.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C01418FC (NtfsAddOpenAttributeForScb.c)
 *     TxfAddLsnPair @ 0x1C0172024 (TxfAddLsnPair.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCleanupFailedTransaction @ 0x1C022FEA0 (NtfsCleanupFailedTransaction.c)
 */

LARGE_INTEGER __fastcall NtfsWriteLog(
        __int64 a1,
        __int64 a2,
        void *a3,
        int a4,
        __int64 *a5,
        int a6,
        int a7,
        __int64 *a8,
        int a9,
        __int64 a10,
        __int16 a11,
        __int16 a12,
        int a13)
{
  __int64 v15; // rdi
  int v16; // r15d
  int v17; // eax
  _OWORD *PoolWithTag; // r14
  unsigned __int16 *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rsi
  size_t v24; // r15
  unsigned __int16 *v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rsi
  size_t v29; // r15
  unsigned __int16 *v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rcx
  int v33; // eax
  __int64 v34; // rcx
  unsigned int v35; // r12d
  unsigned int v36; // r15d
  _QWORD *v37; // rsi
  __int64 v38; // rax
  int v39; // r9d
  __int64 v40; // rcx
  __int64 v41; // rdx
  unsigned int i; // eax
  int v43; // r12d
  __int64 v44; // r8
  __int64 v45; // rax
  int v46; // r11d
  __int16 v47; // cx
  __int16 v48; // ax
  __int64 v49; // rcx
  unsigned __int16 *v50; // rdx
  _DWORD *v51; // r9
  __int64 v52; // rsi
  __int64 v53; // rax
  unsigned int v54; // r10d
  __int64 *v55; // r11
  int v56; // ecx
  int v57; // r8d
  int v58; // ecx
  __int64 v59; // rdx
  __int64 v60; // r9
  signed __int64 v61; // rax
  int v62; // r8d
  PDEVICE_OBJECT v63; // rcx
  __int128 *ActivityIdThread; // rax
  const GUID *v65; // r8
  int v66; // eax
  LARGE_INTEGER *v67; // rcx
  LARGE_INTEGER v68; // rax
  unsigned int v69; // edx
  PKDPC Dpc; // [rsp+20h] [rbp-228h]
  char v72; // [rsp+71h] [rbp-1D7h]
  char v73; // [rsp+73h] [rbp-1D5h]
  unsigned int v74; // [rsp+74h] [rbp-1D4h]
  _OWORD *v75; // [rsp+80h] [rbp-1C8h]
  unsigned int v76; // [rsp+8Ch] [rbp-1BCh]
  int v77; // [rsp+94h] [rbp-1B4h]
  int v78; // [rsp+98h] [rbp-1B0h]
  LARGE_INTEGER Lsn; // [rsp+A0h] [rbp-1A8h] BYREF
  int v80; // [rsp+A8h] [rbp-1A0h]
  unsigned int v81; // [rsp+ACh] [rbp-19Ch]
  int v82; // [rsp+B0h] [rbp-198h]
  int v83; // [rsp+B4h] [rbp-194h]
  int v84; // [rsp+B8h] [rbp-190h]
  DWORD v85; // [rsp+BCh] [rbp-18Ch] BYREF
  LARGE_INTEGER *v86; // [rsp+C0h] [rbp-188h]
  unsigned int v87; // [rsp+C8h] [rbp-180h]
  unsigned int v88; // [rsp+D0h] [rbp-178h]
  __int64 v89; // [rsp+D8h] [rbp-170h] BYREF
  __int64 v90; // [rsp+E0h] [rbp-168h] BYREF
  __int64 v91; // [rsp+E8h] [rbp-160h]
  __int64 v92; // [rsp+F0h] [rbp-158h]
  __int64 v93; // [rsp+F8h] [rbp-150h]
  __int64 v94; // [rsp+100h] [rbp-148h]
  __int64 v95; // [rsp+108h] [rbp-140h]
  int v96; // [rsp+110h] [rbp-138h]
  int IsEnabledDeviceUsage; // [rsp+114h] [rbp-134h]
  _OWORD *v98; // [rsp+118h] [rbp-130h]
  PVOID BcbVoid; // [rsp+120h] [rbp-128h]
  __int64 v100; // [rsp+128h] [rbp-120h]
  struct _KTHREAD *CurrentThread; // [rsp+130h] [rbp-118h]
  _OWORD v102[2]; // [rsp+138h] [rbp-110h] BYREF
  __int64 v103; // [rsp+158h] [rbp-F0h]
  int v104; // [rsp+160h] [rbp-E8h]
  _OWORD P[6]; // [rsp+170h] [rbp-D8h] BYREF
  _OWORD *v106; // [rsp+1D0h] [rbp-78h] BYREF
  _DWORD v107[2]; // [rsp+1D8h] [rbp-70h]
  __int64 v108; // [rsp+1E0h] [rbp-68h]
  int v109; // [rsp+1E8h] [rbp-60h]

  v84 = a4;
  BcbVoid = a3;
  v100 = a1;
  memset(P, 0, sizeof(P));
  Lsn.QuadPart = 0LL;
  v83 = 0;
  v74 = 0;
  v77 = 0;
  v80 = 0;
  v78 = 0;
  v85 = 0;
  if ( a9 || a6 )
  {
    v15 = *(_QWORD *)(a2 + 176);
    v16 = a13;
    v76 = (unsigned int)(a13 + *(_DWORD *)(v15 + 480)) >> *(_DWORD *)(v15 + 488);
  }
  else
  {
    v76 = 0;
    v15 = *(_QWORD *)(a2 + 176);
    v16 = a13;
  }
  v92 = a10 >> *(_BYTE *)(v15 + 488);
  v73 = 0;
  v72 = 0;
  v95 = v15;
  v17 = *(_DWORD *)(v15 + 4);
  if ( (v17 & 0x1000) == 0 || (v17 & 0x2000000) != 0 )
    return NtfsLarge0;
  PoolWithTag = P;
  v75 = P;
  if ( !*(_DWORD *)(a1 + 24) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 1064), 1u);
    if ( **(unsigned __int16 **)(v15 + 1272) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v15 + 1272) + 4LL) + 24 > 0xF000
      || *(_BYTE *)(v15 + 1281)
      && (CurrentThread = KeGetCurrentThread(), *(struct _KTHREAD **)(v15 + 5400) != CurrentThread) )
    {
      *(_DWORD *)(a1 + 4) |= 0x80000u;
      *(_DWORD *)(a1 + 384) = 3;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1442352LL);
      NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1442352LL);
    }
    *(_DWORD *)(a1 + 24) = NtfsAllocateRestartTableIndex(v15 + 1064);
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 1296), 1u) )
      *(_QWORD *)(v15 + 1288) = LfsQueryLastLsn(*(_QWORD *)(v15 + 232));
    v73 = 1;
    *(_DWORD *)(a1 + 4) &= ~0x20u;
    v19 = *(unsigned __int16 **)(v15 + 1272);
    if ( (v19[3] & 1) != 0 )
      v20 = (__int64)v19 + (*(_DWORD *)(a1 + 24) - 1) * (unsigned int)*v19 + 24;
    else
      v20 = (__int64)v19 + *(unsigned int *)(a1 + 24);
    v86 = (LARGE_INTEGER *)v20;
    *(_BYTE *)(v20 + 4) = 1;
    *(LARGE_INTEGER *)(v20 + 24) = NtfsLarge0;
    *(LARGE_INTEGER *)(v20 + 16) = NtfsLarge0;
    *(LARGE_INTEGER *)(v20 + 8) = NtfsLarge0;
    *(_DWORD *)(v20 + 36) = 40;
    *(_DWORD *)(v20 + 32) = 1;
    ExReleaseResourceLite((PERESOURCE)(v15 + 1064));
    v72 = 0;
    v77 = 40;
    v80 = 40;
    if ( a7 )
    {
      v77 = *(_DWORD *)(v15 + 2440) + 40;
      v80 = v77;
    }
    PoolWithTag = P;
  }
  if ( v16 && !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
  {
    memset(v102, 0, sizeof(v102));
    v103 = 0LL;
    v104 = 0;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 832), 1u);
    v21 = *(_QWORD *)(a2 + 272);
    if ( *(_DWORD *)(v21 + 4) )
    {
      ExReleaseResourceLite((PERESOURCE)(v15 + 832));
    }
    else
    {
      v22 = *(_QWORD *)(v15 + 48);
      if ( a2 != v22 && !*(_DWORD *)(*(_QWORD *)(v22 + 272) + 4LL) )
      {
        v23 = NtfsAddOpenAttributeForScb(a1, v15);
        v94 = v23;
        v24 = **(unsigned __int16 **)(*(_QWORD *)(v15 + 4928) + 208LL);
        IsEnabledDeviceUsage = Feature_1419032889__private_IsEnabledDeviceUsage();
        if ( IsEnabledDeviceUsage && (unsigned int)v24 > 0x2C )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1442493LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1442493LL);
        }
        v25 = *(unsigned __int16 **)(*(_QWORD *)(v15 + 4928) + 208LL);
        v26 = *(_QWORD *)(v23 + 32);
        if ( (v25[3] & 1) != 0 )
          v27 = (unsigned int)*v25 * (*(_DWORD *)(v26 + 16) - 1) + 24LL;
        else
          v27 = *(unsigned int *)(v26 + 16);
        memmove(v102, (char *)v25 + v27, v24);
        ExReleaseResourceLite((PERESOURCE)(v15 + 832));
        NtfsWriteLog(a1, *(_QWORD *)(v15 + 48), 0, 28, (__int64)v102, v24, 0, 0LL, 0, 0LL, 0, 0, 0);
        ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 832), 1u);
        v21 = *(_QWORD *)(a2 + 272);
      }
      if ( *(_DWORD *)(v21 + 4) )
      {
        ExReleaseResourceLite((PERESOURCE)(v15 + 832));
      }
      else
      {
        v28 = NtfsAddOpenAttributeForScb(a1, v15);
        v94 = v28;
        v29 = **(unsigned __int16 **)(*(_QWORD *)(v15 + 4928) + 208LL);
        v96 = Feature_1419032889__private_IsEnabledDeviceUsage();
        if ( v96 && (unsigned int)v29 > 0x2C )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1442576LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1442576LL);
        }
        v30 = *(unsigned __int16 **)(*(_QWORD *)(v15 + 4928) + 208LL);
        v31 = *(_QWORD *)(v28 + 32);
        if ( (v30[3] & 1) != 0 )
          v32 = (unsigned int)*v30 * (*(_DWORD *)(v31 + 16) - 1) + 24LL;
        else
          v32 = *(unsigned int *)(v31 + 16);
        memmove(v102, (char *)v30 + v32, v29);
        ExReleaseResourceLite((PERESOURCE)(v15 + 832));
        v33 = *(unsigned __int16 *)(a2 + 248);
        if ( (_WORD)v33 )
          v34 = *(_QWORD *)(a2 + 256);
        else
          v34 = 0LL;
        NtfsWriteLog(a1, a2, 0, 28, (__int64)v102, v29, 0, v34, v33, 0LL, 0, 0, 0);
      }
    }
  }
  v35 = v76;
  if ( v76 > 8 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8LL * (v76 - 1) + 40, 0x4C46744Eu);
    v75 = PoolWithTag;
  }
  v106 = PoolWithTag;
  v107[0] = 40;
  v36 = 1;
  v82 = 1;
  *((_WORD *)PoolWithTag + 7) = v76;
  v37 = PoolWithTag + 2;
  *((_QWORD *)PoolWithTag + 4) = -1LL;
  if ( v76 )
  {
    v98 = PoolWithTag + 2;
    v88 = v76;
    v38 = v92;
    v91 = v92;
    v89 = 0LL;
    v90 = 0LL;
    v81 = 0;
    while ( 1 )
    {
      if ( !v35 )
      {
        v107[0] += 8 * (v76 - 1);
        goto LABEL_60;
      }
      if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, a2, 0, v38, &v90, &v89, 0LL, 0LL) )
        break;
      v40 = v90;
      if ( !v90 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1448472, v39, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13500161A18LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1448472LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1448472LL);
      }
      v41 = v89;
      if ( v89 > v35 )
        v41 = v35;
      v89 = v41;
      for ( i = 0; ; ++i )
      {
        v81 = i;
        if ( i >= (unsigned int)v41 )
          break;
        *v37++ = v40;
        v98 = v37;
        v90 = ++v40;
      }
      v38 = v41 + v91;
      v91 += v41;
      v35 -= v41;
      v88 = v35;
    }
    if ( (*(_DWORD *)(a1 + 4) & 0x20) == 0 && *(_DWORD *)(a1 + 24) )
      NtfsCleanupFailedTransaction(a1);
    Lsn.QuadPart = LfsQueryLastLsn(*(_QWORD *)(v15 + 232));
    goto LABEL_137;
  }
LABEL_60:
  if ( a6 )
  {
    v108 = (__int64)a5;
    v109 = a6;
    v83 = 1;
    v43 = 1;
    v36 = 2;
    v82 = 2;
  }
  else
  {
    v43 = 0;
  }
  v44 = (__int64)a8;
  if ( a5 != a8 && a9 && a7 != 1 )
  {
    v45 = 2LL * v36;
    *(_QWORD *)&v107[2 * v45 - 2] = a8;
    v107[2 * v45] = a9;
    v43 = v36++;
    v82 = v36;
  }
  v46 = v84;
  *(_WORD *)PoolWithTag = v84;
  *((_WORD *)PoolWithTag + 1) = a7;
  *((_WORD *)PoolWithTag + 2) = v107[0];
  *((_WORD *)PoolWithTag + 3) = a6;
  v47 = *((_WORD *)PoolWithTag + 2);
  *((_WORD *)PoolWithTag + 4) = v47;
  if ( a5 && a5 != a8 )
  {
    v44 = 65528LL;
    *((_WORD *)PoolWithTag + 4) = v47 + ((*((_WORD *)PoolWithTag + 3) + 7) & 0xFFF8);
  }
  *((_WORD *)PoolWithTag + 5) = a9;
  *((_WORD *)PoolWithTag + 6) = *(_WORD *)(*(_QWORD *)(a2 + 272) + 8LL);
  *((_WORD *)PoolWithTag + 8) = a11;
  *((_WORD *)PoolWithTag + 9) = a12;
  if ( a2 == *(_QWORD *)(v15 + 48) )
  {
    v48 = *(_WORD *)(v15 + 360) >> 9;
  }
  else if ( *(_DWORD *)(a2 + 240) == 160 )
  {
    v48 = *(_WORD *)(a2 + 704) >> 9;
  }
  else
  {
    v48 = 0;
  }
  *((_WORD *)PoolWithTag + 11) = v48;
  *((_QWORD *)PoolWithTag + 3) = v92;
  *((_WORD *)PoolWithTag + 10) = ((unsigned int)a10 >> 9) & (*(_DWORD *)(v15 + 480) >> 9);
  if ( (*(_DWORD *)(a1 + 428) & 0x400) != 0 && v46 == 27 )
  {
    v49 = *(_QWORD *)(a1 + 408);
    if ( v49 )
      TxfAddLsnPair(*(_QWORD *)(*(_QWORD *)(v49 + 8) + 208LL), a1, v44);
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v15 + 1168), 1u);
  v50 = *(unsigned __int16 **)(v15 + 1272);
  v51 = (_DWORD *)(a1 + 24);
  if ( (v50[3] & 1) != 0 )
    v52 = (__int64)v50 + (*v51 - 1) * (unsigned int)*v50 + 24;
  else
    v52 = (__int64)v50 + (unsigned int)*v51;
  v86 = (LARGE_INTEGER *)v52;
  if ( a7 == 1 )
  {
    v55 = a8;
    v53 = *a8;
    v93 = *a8;
    if ( (*(_DWORD *)(v15 + 4) & 0x10) == 0 )
    {
      v54 = -((v107[0] + 7) & 0xFFFFFFF8);
      v74 = v54;
      if ( v83 )
      {
        v54 -= (v107[4 * v83] + 7) & 0xFFFFFFF8;
        v74 = v54;
      }
      v78 = -1;
      goto LABEL_93;
    }
  }
  else
  {
    v53 = *(_QWORD *)(v52 + 24);
    v93 = v53;
    if ( a7 )
    {
      v54 = (v107[0] + 7) & 0xFFFFFFF8;
      v74 = v54;
      if ( v43 )
      {
        v54 += (v107[4 * v43] + 7) & 0xFFFFFFF8;
        v74 = v54;
      }
      v78 = 1;
      v55 = a8;
      goto LABEL_93;
    }
    v55 = a8;
  }
  v54 = 0;
LABEL_93:
  v56 = 0;
  if ( !v55 )
    v56 = 8;
  v57 = v56 | (*(_DWORD *)(a1 + 4) >> 22) & 2;
  v58 = 0;
  if ( !a5 )
    v58 = 4;
  v87 = LfsWrite(
          *(_QWORD *)(v15 + 232),
          v36,
          (unsigned int)&v106,
          (_DWORD)v51,
          a1 + 24,
          v53,
          *(_QWORD *)(v52 + 16),
          v54 + v77,
          v58 | (unsigned int)v57,
          (__int64)&v85,
          (__int64)&Lsn);
  if ( NtfsRemainingSpaceThreshold && v87 <= NtfsRemainingSpaceThreshold && (*(_DWORD *)(a1 + 16) & 0x200) == 0 )
  {
    while ( 1 )
    {
      v61 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 7440), 0LL);
      if ( !v61 || byte_1C0094CD4 )
        break;
      if ( v61 == _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 7440), 0LL, v61) )
      {
        if ( (_InterlockedExchange(&dword_1C0094C90, 5) & 1) == 0 )
        {
          v62 = *(_DWORD *)(v15 + 4888) + 1;
          *(_DWORD *)(v15 + 4888) = v62;
          v63 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            LODWORD(Dpc) = v62;
            WPP_SF_qD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
              v15,
              Dpc);
          }
          if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
            || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v63, v59)) != 0LL )
          {
            xmmword_1C0094CE8 = *ActivityIdThread;
            v65 = (const GUID *)&xmmword_1C0094CE8;
            qword_1C0094CE0 = (__int64)&xmmword_1C0094CE8;
          }
          else
          {
            qword_1C0094CE0 = 0LL;
            v65 = 0LL;
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
          {
            LODWORD(Dpc) = 1;
            McTemplateK0pq_EtwWriteTransfer((__int64)v63, &WORKITEM_QUEUE, v65, v60, (__int64)Dpc);
          }
          ExQueueWorkItem(&stru_1C0094CB0, CriticalWorkQueue);
        }
        break;
      }
    }
  }
  v66 = *(_DWORD *)(a1 + 428);
  if ( (v66 & 0x400) != 0 && v84 == 27 && *(_QWORD *)(a1 + 408) )
    *(_DWORD *)(a1 + 428) = v66 & 0xFFFFFBFF;
  v67 = v86;
  v86[4].HighPart += v74;
  v67[4].LowPart += v78;
  v67[2] = Lsn;
  if ( *(_DWORD *)(v15 + 4900) == 2 && (*(_DWORD *)(a1 + 4) & 0x20) == 0 )
    v67[5].LowPart = v85;
  v68.QuadPart = v93;
  if ( a7 != 1 )
    v68 = Lsn;
  *(LARGE_INTEGER *)(v52 + 24) = v68;
  if ( !v67[1].QuadPart )
    v67[1] = Lsn;
  if ( v73 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 1296), 0xFFFFFFFF);
    v73 = 0;
  }
  ExReleaseResourceLite((PERESOURCE)(v15 + 1168));
  *(_DWORD *)(a1 + 4) |= 0x20u;
  if ( BcbVoid )
  {
    CcSetDirtyPinnedData(BcbVoid, &Lsn);
    if ( !byte_1C0094CD4 && _InterlockedExchange(&dword_1C0094CD0, 0) == 1 )
    {
      qword_1C0095110 = MEMORY[0xFFFFF78000000320] + 50000000LL / (unsigned int)dword_1C0094A50;
      xmmword_1C0094CA0 = xmmword_1C0069228;
      qword_1C0094C98 = (__int64)&xmmword_1C0094CA0;
      KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &::Dpc);
    }
  }
  PoolWithTag = v75;
LABEL_137:
  if ( v73 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 1064), 1u);
    v72 = 1;
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 1296));
    v69 = *(_DWORD *)(a1 + 24);
    if ( v69 )
    {
      NtfsFreeRestartTableIndex(v15 + 1064, v69);
      if ( !*(_WORD *)(*(_QWORD *)(v15 + 1272) + 4LL) )
        KeSetEvent((PRKEVENT)(v15 + 5376), 0, 0);
      *(_DWORD *)(a1 + 24) = 0;
    }
    PoolWithTag = v75;
  }
  if ( v72 )
    ExReleaseResourceLite((PERESOURCE)(v15 + 1064));
  if ( PoolWithTag != P )
    ExFreePoolWithTag(PoolWithTag, 0);
  return Lsn;
}
