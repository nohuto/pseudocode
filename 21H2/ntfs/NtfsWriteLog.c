/*
 * XREFs of NtfsWriteLog @ 0x1C00F4500
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x1C0031014 (NtfsSetVolumeInformationFlags.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C0043704 (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsEncryptStream @ 0x1C004AAC8 (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0053D24 (NtfsUpdateRepairConfigurationFlags.c)
 *     PushIndexRoot @ 0x1C00D69C0 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C00D70B0 (InsertWithBufferSplit.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00D822C (NtfsDeleteAttributeAllocation.c)
 *     NtOfsPutData @ 0x1C00DADD8 (NtOfsPutData.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00DBC4C (NtfsCreateNonresidentWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DC5FC (NtfsCreateAttributeWithAllocation.c)
 *     InsertSimpleRoot @ 0x1C00DCCF4 (InsertSimpleRoot.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     PruneIndex @ 0x1C00DE1A0 (PruneIndex.c)
 *     DeleteSimple @ 0x1C00DE910 (DeleteSimple.c)
 *     InsertSimpleAllocation @ 0x1C00DEB6C (InsertSimpleAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DED2C (NtfsAddAttributeAllocation.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00F3C40 (NtfsUpdateFileNameInIndex.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C00F7100 (NtfsCheckpointVolume.c)
 *     NtfsCommitCurrentTransaction @ 0x1C010AE20 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C0110F4C (NtfsWriteCompensationLogRecord.c)
 *     NtfsFreeBitmapRun @ 0x1C0114924 (NtfsFreeBitmapRun.c)
 *     NtfsDeallocateMftRecord @ 0x1C011810C (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C0118580 (NtfsDeallocateRecord.c)
 *     NtfsAllocateBitmapRun @ 0x1C011919C (NtfsAllocateBitmapRun.c)
 *     NtfsAssignSecurity @ 0x1C011A740 (NtfsAssignSecurity.c)
 *     NtfsInitializeMftRecord @ 0x1C011B114 (NtfsInitializeMftRecord.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsAllocateRecord @ 0x1C011F760 (NtfsAllocateRecord.c)
 *     NtfsAddNameToParent @ 0x1C0121364 (NtfsAddNameToParent.c)
 *     AddToIndex @ 0x1C0121ADC (AddToIndex.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0121DC0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttribute @ 0x1C012251C (NtfsCreateAttribute.c)
 *     NtfsAddStructToRollbackList @ 0x1C0124440 (NtfsAddStructToRollbackList.c)
 *     NtfsChangeAttributeCompression @ 0x1C014A554 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C014AE24 (NtfsSetTotalAllocatedField.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C017244C (TxfAddTxfDataAttributeInternal.c)
 *     SplitFileRecord @ 0x1C017B9E4 (SplitFileRecord.c)
 *     NtfsAbortTransaction @ 0x1C017E770 (NtfsAbortTransaction.c)
 *     NtfsExtendBitmap @ 0x1C018331C (NtfsExtendBitmap.c)
 *     NtfsInitializeDirectory @ 0x1C018F300 (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191014 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateIndex @ 0x1C0195730 (NtOfsCreateIndex.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EDDE4 (MoveAttributeToOwnRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01EEBD4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsMergeFileRecords @ 0x1C01F2270 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F4350 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01F4F98 (NtfsRedoAttribute.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01F8120 (NtfsAllocateMftReservedRecord.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01F8E50 (NtfsModifyBitsInBitmap.c)
 *     NtfsPerformHotFix @ 0x1C020C460 (NtfsPerformHotFix.c)
 *     NtfsSetEncryption @ 0x1C0228408 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C022BE94 (NtfsSetZeroOnDeallocate.c)
 *     NtfsCleanLogFileMetadata @ 0x1C0233B88 (NtfsCleanLogFileMetadata.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0246460 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairFileRecordFlags @ 0x1C024D43C (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C024D590 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairSegmentNumber @ 0x1C024FD34 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C024FEE4 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C025002C (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C02501A0 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C02502D0 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C02504BC (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C02524EC (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C0253814 (NtfsVerifyAndFixMftBitmap.c)
 *     NtOfsUpdateRecord @ 0x1C0285858 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0005010 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C000623C (NtfsAllocateRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFreeAttributeEntry @ 0x1C001D770 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001D864 (NtfsFreeRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_4184493371__private_IsEnabledDeviceUsage @ 0x1C003540C (Feature_4184493371__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     WPP_SF_qD @ 0x1C0044E00 (WPP_SF_qD.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00455E0 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C00D4C60 (NtfsAddOpenAttributeForScb.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C00F5620 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C00F66E0 (LfsQueryLastLsn.c)
 *     TxfAddLsnPair @ 0x1C017B334 (TxfAddLsnPair.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCleanupFailedTransaction @ 0x1C0233CF0 (NtfsCleanupFailedTransaction.c)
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
  __int16 v26; // ax
  bool v27; // zf
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rsi
  size_t v33; // r15
  unsigned __int16 *v34; // rdx
  __int16 v35; // ax
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // rcx
  unsigned int v42; // r12d
  unsigned int v43; // r15d
  _QWORD *v44; // rsi
  __int64 v45; // rax
  int v46; // r9d
  __int64 v47; // rcx
  __int64 v48; // rdx
  unsigned int i; // eax
  int v50; // r12d
  __int64 v51; // r8
  __int64 v52; // rax
  int v53; // r11d
  __int16 v54; // cx
  __int16 v55; // ax
  __int64 v56; // rcx
  unsigned __int16 *v57; // rdx
  _DWORD *v58; // r9
  __int64 v59; // rsi
  __int64 v60; // rax
  unsigned int v61; // r10d
  __int64 *v62; // r11
  int v63; // ecx
  int v64; // r8d
  int v65; // ecx
  __int64 v66; // r9
  signed __int64 v67; // rax
  int v68; // r8d
  PDEVICE_OBJECT v69; // rcx
  __int128 *ActivityIdThread; // rax
  const GUID *v71; // r8
  int v72; // eax
  LARGE_INTEGER *v73; // rcx
  LARGE_INTEGER v74; // rax
  unsigned int v75; // edx
  PKDPC Dpc; // [rsp+20h] [rbp-228h]
  char v78; // [rsp+71h] [rbp-1D7h]
  char v79; // [rsp+73h] [rbp-1D5h]
  unsigned int v80; // [rsp+74h] [rbp-1D4h]
  _OWORD *v81; // [rsp+80h] [rbp-1C8h]
  unsigned int v82; // [rsp+8Ch] [rbp-1BCh]
  int v83; // [rsp+94h] [rbp-1B4h]
  int v84; // [rsp+98h] [rbp-1B0h]
  LARGE_INTEGER Lsn; // [rsp+A0h] [rbp-1A8h] BYREF
  int v86; // [rsp+A8h] [rbp-1A0h]
  unsigned int v87; // [rsp+ACh] [rbp-19Ch]
  int v88; // [rsp+B0h] [rbp-198h]
  int v89; // [rsp+B4h] [rbp-194h]
  int v90; // [rsp+B8h] [rbp-190h]
  DWORD v91; // [rsp+BCh] [rbp-18Ch] BYREF
  LARGE_INTEGER *v92; // [rsp+C0h] [rbp-188h]
  unsigned int v93; // [rsp+C8h] [rbp-180h]
  unsigned int v94; // [rsp+D0h] [rbp-178h]
  __int64 v95; // [rsp+D8h] [rbp-170h] BYREF
  __int64 v96; // [rsp+E0h] [rbp-168h] BYREF
  __int64 v97; // [rsp+E8h] [rbp-160h]
  __int64 v98; // [rsp+F0h] [rbp-158h]
  __int64 v99; // [rsp+F8h] [rbp-150h]
  __int64 v100; // [rsp+100h] [rbp-148h]
  __int64 v101; // [rsp+108h] [rbp-140h]
  int v102; // [rsp+110h] [rbp-138h]
  int IsEnabledDeviceUsage; // [rsp+114h] [rbp-134h]
  _OWORD *v104; // [rsp+118h] [rbp-130h]
  PVOID BcbVoid; // [rsp+120h] [rbp-128h]
  __int64 v106; // [rsp+128h] [rbp-120h]
  struct _KTHREAD *CurrentThread; // [rsp+130h] [rbp-118h]
  _OWORD v108[2]; // [rsp+138h] [rbp-110h] BYREF
  __int64 v109; // [rsp+158h] [rbp-F0h]
  int v110; // [rsp+160h] [rbp-E8h]
  _OWORD P[6]; // [rsp+170h] [rbp-D8h] BYREF
  _OWORD *v112; // [rsp+1D0h] [rbp-78h] BYREF
  _DWORD v113[2]; // [rsp+1D8h] [rbp-70h]
  __int64 v114; // [rsp+1E0h] [rbp-68h]
  int v115; // [rsp+1E8h] [rbp-60h]

  v90 = a4;
  BcbVoid = a3;
  v106 = a1;
  memset(P, 0, sizeof(P));
  Lsn.QuadPart = 0LL;
  v89 = 0;
  v80 = 0;
  v83 = 0;
  v86 = 0;
  v84 = 0;
  v91 = 0;
  if ( a9 || a6 )
  {
    v15 = *(_QWORD *)(a2 + 176);
    v16 = a13;
    v82 = (unsigned int)(a13 + *(_DWORD *)(v15 + 480)) >> *(_DWORD *)(v15 + 488);
  }
  else
  {
    v82 = 0;
    v15 = *(_QWORD *)(a2 + 176);
    v16 = a13;
  }
  v98 = a10 >> *(_BYTE *)(v15 + 488);
  v79 = 0;
  v78 = 0;
  v101 = v15;
  v17 = *(_DWORD *)(v15 + 4);
  if ( (v17 & 0x1000) == 0 || (v17 & 0x2000000) != 0 )
    return NtfsLarge0;
  PoolWithTag = P;
  v81 = P;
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
    v79 = 1;
    *(_DWORD *)(a1 + 4) &= ~0x20u;
    v19 = *(unsigned __int16 **)(v15 + 1272);
    if ( (v19[3] & 1) != 0 )
      v20 = (__int64)v19 + (*(_DWORD *)(a1 + 24) - 1) * (unsigned int)*v19 + 24;
    else
      v20 = (__int64)v19 + *(unsigned int *)(a1 + 24);
    v92 = (LARGE_INTEGER *)v20;
    *(_BYTE *)(v20 + 4) = 1;
    *(LARGE_INTEGER *)(v20 + 24) = NtfsLarge0;
    *(LARGE_INTEGER *)(v20 + 16) = NtfsLarge0;
    *(LARGE_INTEGER *)(v20 + 8) = NtfsLarge0;
    *(_DWORD *)(v20 + 36) = 40;
    *(_DWORD *)(v20 + 32) = 1;
    ExReleaseResourceLite((PERESOURCE)(v15 + 1064));
    v78 = 0;
    v83 = 40;
    v86 = 40;
    if ( a7 )
    {
      v83 = *(_DWORD *)(v15 + 2440) + 40;
      v86 = v83;
    }
    PoolWithTag = P;
  }
  if ( v16 && !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
  {
    memset(v108, 0, sizeof(v108));
    v109 = 0LL;
    v110 = 0;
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
        v23 = NtfsAddOpenAttributeForScb(a1, v15, v22);
        v100 = v23;
        v24 = **(unsigned __int16 **)(*(_QWORD *)(v15 + 4928) + 208LL);
        if ( (unsigned int)v24 > 0x2C )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1442492LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1442492LL);
        }
        IsEnabledDeviceUsage = Feature_4184493371__private_IsEnabledDeviceUsage();
        v25 = *(unsigned __int16 **)(*(_QWORD *)(v15 + 4928) + 208LL);
        v26 = v25[3] & 1;
        if ( IsEnabledDeviceUsage )
        {
          v27 = v26 == 0;
          v28 = *(_QWORD *)(v23 + 32);
          if ( v27 )
            v29 = *(unsigned int *)(v28 + 16);
          else
            v29 = (unsigned int)*v25 * (*(_DWORD *)(v28 + 16) - 1) + 24LL;
          memmove(v108, (char *)v25 + v29, v24);
          if ( *(_DWORD *)(v15 + 4900) )
            v109 = 0LL;
        }
        else
        {
          v27 = v26 == 0;
          v30 = *(_QWORD *)(v23 + 32);
          if ( v27 )
            v31 = *(unsigned int *)(v30 + 16);
          else
            v31 = (unsigned int)*v25 * (*(_DWORD *)(v30 + 16) - 1) + 24LL;
          memmove(v108, (char *)v25 + v31, v24);
        }
        ExReleaseResourceLite((PERESOURCE)(v15 + 832));
        NtfsWriteLog(a1, *(_QWORD *)(v15 + 48), 0, 28, (__int64)v108, v24, 0, 0LL, 0, 0LL, 0, 0, 0);
        ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 832), 1u);
        v21 = *(_QWORD *)(a2 + 272);
      }
      if ( *(_DWORD *)(v21 + 4) )
      {
        ExReleaseResourceLite((PERESOURCE)(v15 + 832));
      }
      else
      {
        v32 = NtfsAddOpenAttributeForScb(a1, v15, a2);
        v100 = v32;
        v33 = **(unsigned __int16 **)(*(_QWORD *)(v15 + 4928) + 208LL);
        if ( (unsigned int)v33 > 0x2C )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1442590LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1442590LL);
        }
        v102 = Feature_4184493371__private_IsEnabledDeviceUsage();
        v34 = *(unsigned __int16 **)(*(_QWORD *)(v15 + 4928) + 208LL);
        v35 = v34[3] & 1;
        if ( v102 )
        {
          v27 = v35 == 0;
          v36 = *(_QWORD *)(v32 + 32);
          if ( v27 )
            v37 = *(unsigned int *)(v36 + 16);
          else
            v37 = (unsigned int)*v34 * (*(_DWORD *)(v36 + 16) - 1) + 24LL;
          memmove(v108, (char *)v34 + v37, v33);
          if ( *(_DWORD *)(v15 + 4900) )
            v109 = 0LL;
        }
        else
        {
          v27 = v35 == 0;
          v38 = *(_QWORD *)(v32 + 32);
          if ( v27 )
            v39 = *(unsigned int *)(v38 + 16);
          else
            v39 = (unsigned int)*v34 * (*(_DWORD *)(v38 + 16) - 1) + 24LL;
          memmove(v108, (char *)v34 + v39, v33);
        }
        ExReleaseResourceLite((PERESOURCE)(v15 + 832));
        v40 = *(unsigned __int16 *)(a2 + 248);
        if ( (_WORD)v40 )
          v41 = *(_QWORD *)(a2 + 256);
        else
          v41 = 0LL;
        NtfsWriteLog(a1, a2, 0, 28, (__int64)v108, v33, 0, v41, v40, 0LL, 0, 0, 0);
      }
    }
  }
  v42 = v82;
  if ( v82 > 8 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8LL * (v82 - 1) + 40, 0x4C46744Eu);
    v81 = PoolWithTag;
  }
  v112 = PoolWithTag;
  v113[0] = 40;
  v43 = 1;
  v88 = 1;
  *((_WORD *)PoolWithTag + 7) = v82;
  v44 = PoolWithTag + 2;
  *((_QWORD *)PoolWithTag + 4) = -1LL;
  if ( v82 )
  {
    v104 = PoolWithTag + 2;
    v94 = v82;
    v45 = v98;
    v97 = v98;
    v95 = 0LL;
    v96 = 0LL;
    v87 = 0;
    while ( 1 )
    {
      if ( !v42 )
      {
        v113[0] += 8 * (v82 - 1);
        goto LABEL_72;
      }
      if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, a2, 0, v45, &v96, &v95, 0LL, 0LL) )
        break;
      v47 = v96;
      if ( !v96 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1448591, v46, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13500161A8FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1448591LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1448591LL);
      }
      v48 = v95;
      if ( v95 > v42 )
        v48 = v42;
      v95 = v48;
      for ( i = 0; ; ++i )
      {
        v87 = i;
        if ( i >= (unsigned int)v48 )
          break;
        *v44++ = v47;
        v104 = v44;
        v96 = ++v47;
      }
      v45 = v48 + v97;
      v97 += v48;
      v42 -= v48;
      v94 = v42;
    }
    if ( (*(_DWORD *)(a1 + 4) & 0x20) == 0 && *(_DWORD *)(a1 + 24) )
      NtfsCleanupFailedTransaction(a1);
    Lsn.QuadPart = LfsQueryLastLsn(*(_QWORD *)(v15 + 232));
    goto LABEL_149;
  }
LABEL_72:
  if ( a6 )
  {
    v114 = (__int64)a5;
    v115 = a6;
    v89 = 1;
    v50 = 1;
    v43 = 2;
    v88 = 2;
  }
  else
  {
    v50 = 0;
  }
  v51 = (__int64)a8;
  if ( a5 != a8 && a9 && a7 != 1 )
  {
    v52 = 2LL * v43;
    *(_QWORD *)&v113[2 * v52 - 2] = a8;
    v113[2 * v52] = a9;
    v50 = v43++;
    v88 = v43;
  }
  v53 = v90;
  *(_WORD *)PoolWithTag = v90;
  *((_WORD *)PoolWithTag + 1) = a7;
  *((_WORD *)PoolWithTag + 2) = v113[0];
  *((_WORD *)PoolWithTag + 3) = a6;
  v54 = *((_WORD *)PoolWithTag + 2);
  *((_WORD *)PoolWithTag + 4) = v54;
  if ( a5 && a5 != a8 )
  {
    v51 = 65528LL;
    *((_WORD *)PoolWithTag + 4) = v54 + ((*((_WORD *)PoolWithTag + 3) + 7) & 0xFFF8);
  }
  *((_WORD *)PoolWithTag + 5) = a9;
  *((_WORD *)PoolWithTag + 6) = *(_WORD *)(*(_QWORD *)(a2 + 272) + 8LL);
  *((_WORD *)PoolWithTag + 8) = a11;
  *((_WORD *)PoolWithTag + 9) = a12;
  if ( a2 == *(_QWORD *)(v15 + 48) )
  {
    v55 = *(_WORD *)(v15 + 360) >> 9;
  }
  else if ( *(_DWORD *)(a2 + 240) == 160 )
  {
    v55 = *(_WORD *)(a2 + 704) >> 9;
  }
  else
  {
    v55 = 0;
  }
  *((_WORD *)PoolWithTag + 11) = v55;
  *((_QWORD *)PoolWithTag + 3) = v98;
  *((_WORD *)PoolWithTag + 10) = ((unsigned int)a10 >> 9) & (*(_DWORD *)(v15 + 480) >> 9);
  if ( (*(_DWORD *)(a1 + 428) & 0x400) != 0 && v53 == 27 )
  {
    v56 = *(_QWORD *)(a1 + 408);
    if ( v56 )
      TxfAddLsnPair(*(_QWORD *)(*(_QWORD *)(v56 + 8) + 208LL), a1, v51);
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v15 + 1168), 1u);
  v57 = *(unsigned __int16 **)(v15 + 1272);
  v58 = (_DWORD *)(a1 + 24);
  if ( (v57[3] & 1) != 0 )
    v59 = (__int64)v57 + (*v58 - 1) * (unsigned int)*v57 + 24;
  else
    v59 = (__int64)v57 + (unsigned int)*v58;
  v92 = (LARGE_INTEGER *)v59;
  if ( a7 == 1 )
  {
    v62 = a8;
    v60 = *a8;
    v99 = *a8;
    if ( (*(_DWORD *)(v15 + 4) & 0x10) == 0 )
    {
      v61 = -((v113[0] + 7) & 0xFFFFFFF8);
      v80 = v61;
      if ( v89 )
      {
        v61 -= (v113[4 * v89] + 7) & 0xFFFFFFF8;
        v80 = v61;
      }
      v84 = -1;
      goto LABEL_105;
    }
  }
  else
  {
    v60 = *(_QWORD *)(v59 + 24);
    v99 = v60;
    if ( a7 )
    {
      v61 = (v113[0] + 7) & 0xFFFFFFF8;
      v80 = v61;
      if ( v50 )
      {
        v61 += (v113[4 * v50] + 7) & 0xFFFFFFF8;
        v80 = v61;
      }
      v84 = 1;
      v62 = a8;
      goto LABEL_105;
    }
    v62 = a8;
  }
  v61 = 0;
LABEL_105:
  v63 = 0;
  if ( !v62 )
    v63 = 8;
  v64 = v63 | (*(_DWORD *)(a1 + 4) >> 22) & 2;
  v65 = 0;
  if ( !a5 )
    v65 = 4;
  v93 = LfsWrite(
          *(_QWORD *)(v15 + 232),
          v43,
          (unsigned int)&v112,
          (_DWORD)v58,
          a1 + 24,
          v60,
          *(_QWORD *)(v59 + 16),
          v61 + v83,
          v65 | (unsigned int)v64,
          (__int64)&v91,
          (__int64)&Lsn);
  if ( NtfsRemainingSpaceThreshold && v93 <= NtfsRemainingSpaceThreshold && (*(_DWORD *)(a1 + 16) & 0x200) == 0 )
  {
    while ( 1 )
    {
      v67 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 7440), 0LL);
      if ( !v67 || byte_1C00972D4 )
        break;
      if ( v67 == _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 7440), 0LL, v67) )
      {
        if ( (_InterlockedExchange(&dword_1C0097290, 5) & 1) == 0 )
        {
          v68 = *(_DWORD *)(v15 + 4888) + 1;
          *(_DWORD *)(v15 + 4888) = v68;
          v69 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            LODWORD(Dpc) = v68;
            WPP_SF_qD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids,
              v15,
              Dpc);
          }
          if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
            || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v69)) != 0LL )
          {
            xmmword_1C00972E8 = *ActivityIdThread;
            v71 = (const GUID *)&xmmword_1C00972E8;
            qword_1C00972E0 = (__int64)&xmmword_1C00972E8;
          }
          else
          {
            qword_1C00972E0 = 0LL;
            v71 = 0LL;
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
          {
            LODWORD(Dpc) = 1;
            McTemplateK0pq_EtwWriteTransfer((__int64)v69, &WORKITEM_QUEUE, v71, v66, (__int64)Dpc);
          }
          ExQueueWorkItem(&stru_1C00972B0, CriticalWorkQueue);
        }
        break;
      }
    }
  }
  v72 = *(_DWORD *)(a1 + 428);
  if ( (v72 & 0x400) != 0 && v90 == 27 && *(_QWORD *)(a1 + 408) )
    *(_DWORD *)(a1 + 428) = v72 & 0xFFFFFBFF;
  v73 = v92;
  v92[4].HighPart += v80;
  v73[4].LowPart += v84;
  v73[2] = Lsn;
  if ( *(_DWORD *)(v15 + 4900) == 2 && (*(_DWORD *)(a1 + 4) & 0x20) == 0 )
    v73[5].LowPart = v91;
  v74.QuadPart = v99;
  if ( a7 != 1 )
    v74 = Lsn;
  *(LARGE_INTEGER *)(v59 + 24) = v74;
  if ( !v73[1].QuadPart )
    v73[1] = Lsn;
  if ( v79 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 1296), 0xFFFFFFFF);
    v79 = 0;
  }
  ExReleaseResourceLite((PERESOURCE)(v15 + 1168));
  *(_DWORD *)(a1 + 4) |= 0x20u;
  if ( BcbVoid )
  {
    CcSetDirtyPinnedData(BcbVoid, &Lsn);
    if ( !byte_1C00972D4 && _InterlockedExchange(&dword_1C00972D0, 0) == 1 )
    {
      qword_1C0097710 = MEMORY[0xFFFFF78000000320] + 50000000LL / (unsigned int)dword_1C0097050;
      xmmword_1C00972A0 = xmmword_1C006A2A8;
      qword_1C0097298 = (__int64)&xmmword_1C00972A0;
      KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &::Dpc);
    }
  }
  PoolWithTag = v81;
LABEL_149:
  if ( v79 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 1064), 1u);
    v78 = 1;
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 1296));
    v75 = *(_DWORD *)(a1 + 24);
    if ( v75 )
    {
      NtfsFreeRestartTableIndex(v15 + 1064, v75);
      if ( !*(_WORD *)(*(_QWORD *)(v15 + 1272) + 4LL) )
        KeSetEvent((PRKEVENT)(v15 + 5376), 0, 0);
      *(_DWORD *)(a1 + 24) = 0;
    }
    PoolWithTag = v81;
  }
  if ( v78 )
    ExReleaseResourceLite((PERESOURCE)(v15 + 1064));
  if ( PoolWithTag != P )
    ExFreePoolWithTag(PoolWithTag, 0);
  return Lsn;
}
