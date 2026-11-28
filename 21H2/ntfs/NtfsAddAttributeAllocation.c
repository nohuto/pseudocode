/*
 * XREFs of NtfsAddAttributeAllocation @ 0x1C00DED2C
 * Callers:
 *     NtfsAddSparseAllocation @ 0x1C00D4824 (NtfsAddSparseAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00D8D24 (NtfsDeleteAllocationInternal.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DC5FC (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAllocation @ 0x1C00DD1E4 (NtfsAddAllocation.c)
 *     NtfsReallocateRange @ 0x1C0113510 (NtfsReallocateRange.c)
 *     NtfsSetTotalAllocatedField @ 0x1C014AE24 (NtfsSetTotalAllocatedField.c)
 *     NtfsMoveAllocationRange @ 0x1C01ED228 (NtfsMoveAllocationRange.c)
 *     NtfsRenameAttributePriv @ 0x1C01F5370 (NtfsRenameAttributePriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C020C460 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C022C4CC (NtfsShuffleFile.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025E048 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0002DAC (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0006AF4 (NtfsDefineNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0012684 (NtfsUnloadNtfsMcbRange.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_591104315__private_IsEnabledDeviceUsage @ 0x1C0033E54 (Feature_591104315__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_qqqiiiD @ 0x1C0044468 (WPP_SF_qqqiiiD.c)
 *     WPP_SF_qqqiiii @ 0x1C0044508 (WPP_SF_qqqiiii.c)
 *     WPP_SF_qqqiiiiD @ 0x1C00445A4 (WPP_SF_qqqiiiiD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     NtfsGetHighestVcn @ 0x1C00DE350 (NtfsGetHighestVcn.c)
 *     NtfsPinMappedData @ 0x1C00E0778 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsBuildMappingPairs @ 0x1C00F6AB4 (NtfsBuildMappingPairs.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00F6D78 (NtfsGetSizeForMappingPairs.c)
 *     MakeRoomForAttribute @ 0x1C017B8D8 (MakeRoomForAttribute.c)
 *     NtfsCloneFileRecord @ 0x1C017C5F8 (NtfsCloneFileRecord.c)
 *     CreateAttributeList @ 0x1C017C7D8 (CreateAttributeList.c)
 *     GetSizeForAttributeList @ 0x1C017C9E0 (GetSizeForAttributeList.c)
 *     NtfsAddToAttributeList @ 0x1C01839AC (NtfsAddToAttributeList.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EDDE4 (MoveAttributeToOwnRecord.c)
 *     NtfsMergeFileRecords @ 0x1C01F2270 (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F2DF0 (NtfsMergeFileRecords2.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsAddAttributeAllocation(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, __int64 *a5, char a6)
{
  __int64 v9; // r13
  __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 *v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rsi
  LONGLONG v15; // rax
  int v16; // ecx
  LONGLONG v17; // rdx
  __int64 v18; // r13
  LONGLONG v19; // rdx
  int v20; // eax
  __int64 v21; // rcx
  LONGLONG v22; // rax
  int v23; // r9d
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  LONGLONG v27; // rdx
  int v28; // esi
  int v29; // r9d
  int v30; // edx
  __int64 v31; // rsi
  __int64 v32; // rax
  __int64 v33; // rcx
  unsigned int v34; // r13d
  unsigned int v35; // r8d
  int v36; // r9d
  int v37; // eax
  int v38; // r9d
  __int64 v39; // r8
  __int64 v40; // rdx
  unsigned int v41; // eax
  __int64 v42; // r8
  __int64 v43; // r8
  __int64 v44; // rbx
  __int64 v45; // r8
  __int64 v46; // r10
  __int64 v47; // r8
  __int64 v48; // rdx
  unsigned int v49; // edx
  int v50; // ecx
  signed __int64 v51; // rax
  unsigned int v52; // eax
  __int64 v53; // r8
  _BYTE *PoolWithTag; // rax
  __int64 v55; // rdx
  unsigned int v56; // ecx
  unsigned int v57; // r11d
  __int64 v58; // r9
  __int64 v59; // r10
  char v60; // cl
  __int64 v61; // r8
  __int64 v62; // rdx
  __int64 v63; // r8
  __int64 v64; // rsi
  int v65; // ebx
  __int64 v66; // rax
  unsigned int v67; // edi
  __int64 v68; // rbx
  __int64 v69; // rcx
  __int64 v70; // rbx
  void *v71; // rcx
  int v72; // ebx
  PDEVICE_OBJECT v73; // rcx
  __int64 v74; // rcx
  int v75; // r9d
  __int64 v76; // rbx
  int v77; // ecx
  unsigned __int64 v78; // rdx
  __int64 v79; // rdx
  unsigned int v80; // r13d
  _BYTE *v81; // r13
  unsigned __int16 v82; // ax
  _DWORD *v83; // rcx
  __int64 v84; // rax
  PVOID v85; // rcx
  int v86; // r9d
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-1C8h]
  __int64 v88; // [rsp+38h] [rbp-1C0h]
  int v89; // [rsp+40h] [rbp-1B8h]
  __int64 v90; // [rsp+50h] [rbp-1A8h]
  char v91; // [rsp+70h] [rbp-188h]
  __int64 v92; // [rsp+78h] [rbp-180h] BYREF
  LONGLONG v93; // [rsp+80h] [rbp-178h] BYREF
  int v94; // [rsp+88h] [rbp-170h]
  __int64 v95; // [rsp+90h] [rbp-168h] BYREF
  char v96; // [rsp+98h] [rbp-160h]
  _DWORD Size[3]; // [rsp+9Ch] [rbp-15Ch]
  unsigned int v98; // [rsp+A8h] [rbp-150h]
  int SizeForMappingPairs; // [rsp+ACh] [rbp-14Ch]
  PVOID Bcb; // [rsp+B0h] [rbp-148h] BYREF
  void *Source1; // [rsp+B8h] [rbp-140h]
  int v102; // [rsp+C0h] [rbp-138h]
  __int64 *v103; // [rsp+C8h] [rbp-130h]
  __int64 v104; // [rsp+D0h] [rbp-128h]
  __int64 *v105; // [rsp+D8h] [rbp-120h]
  unsigned int v106; // [rsp+E0h] [rbp-118h]
  unsigned int v107; // [rsp+E4h] [rbp-114h]
  int v108; // [rsp+E8h] [rbp-110h]
  LARGE_INTEGER v109; // [rsp+F0h] [rbp-108h] BYREF
  int v110[2]; // [rsp+F8h] [rbp-100h]
  __int64 v111; // [rsp+100h] [rbp-F8h]
  unsigned int v112; // [rsp+108h] [rbp-F0h]
  unsigned int v113; // [rsp+10Ch] [rbp-ECh]
  _DWORD *v114; // [rsp+110h] [rbp-E8h]
  __int64 v115; // [rsp+118h] [rbp-E0h] BYREF
  __int64 v116; // [rsp+120h] [rbp-D8h]
  int IsEnabledDeviceUsage; // [rsp+128h] [rbp-D0h]
  int v118; // [rsp+12Ch] [rbp-CCh]
  unsigned int v119; // [rsp+130h] [rbp-C8h]
  int v120; // [rsp+134h] [rbp-C4h]
  LONGLONG v121; // [rsp+138h] [rbp-C0h] BYREF
  __int64 v122; // [rsp+140h] [rbp-B8h]
  void *Src; // [rsp+148h] [rbp-B0h]
  __int64 v124; // [rsp+150h] [rbp-A8h]
  __int64 v125; // [rsp+158h] [rbp-A0h]
  __int64 v126; // [rsp+160h] [rbp-98h]
  _DWORD *v127; // [rsp+168h] [rbp-90h]
  _BYTE v128[64]; // [rsp+170h] [rbp-88h] BYREF

  v105 = a4;
  v95 = 0LL;
  v9 = 0LL;
  v93 = 0LL;
  v92 = 0LL;
  Bcb = 0LL;
  v116 = 0LL;
  v10 = *(_QWORD *)(a2 + 168);
  *(_QWORD *)v110 = v10;
  v11 = *(_QWORD *)(v10 + 96);
  v125 = v11;
  if ( a5 )
    v9 = *a5;
  while ( 1 )
  {
    v12 = (__int64 *)*a3;
    v103 = (__int64 *)*a3;
    if ( a3[6] )
      v13 = *(unsigned int *)(a3[4] + 16);
    else
      v13 = *(unsigned int *)(v10 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v10 + 96) + 48LL),
      v13 << *(_BYTE *)(*(_QWORD *)(v10 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(v10 + 96) + 360LL),
      a3 + 2);
    v14 = (v12[5] >> *(_BYTE *)(v11 + 488)) - 1;
    v122 = v14;
    v95 = a3[1];
    v121 = 0LL;
    v91 = 0;
    v15 = -1LL;
    v93 = -1LL;
    if ( v105 )
    {
      v15 = v9 + *v105 - 1;
      v93 = v15;
    }
    if ( v15 > v14 || !v105 && NtfsLookupLastNtfsMcbEntry(a2 + 384, &v93, &v121) )
    {
      v16 = *(_DWORD *)(a2 + 436);
      if ( v16 )
      {
        v17 = v93;
        if ( v14 > v93 )
          v17 = v14;
        v93 = v17;
        LODWORD(v93) = (((unsigned int)(v16 + *(_DWORD *)(v11 + 480)) >> *(_DWORD *)(v11 + 488)) - 1) | v17;
        if ( v93 < *(_QWORD *)(32LL * (unsigned int)(*(_DWORD *)(a2 + 396) - 1) + *(_QWORD *)(a2 + 408) + 8) )
          NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v93 + 1, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
      }
    }
    if ( v93 <= v14 )
    {
      v18 = *(_QWORD *)v110;
    }
    else
    {
      if ( !*(_DWORD *)(a1 + 24) )
        NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
      v18 = *(_QWORD *)v110;
      v19 = (v93 + 1) << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v110 + 96LL) + 488LL);
      v20 = *(_DWORD *)(a2 + 184);
      if ( (v20 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v19 && *(_QWORD *)(a2 + 448) > v19 )
      {
        if ( (v20 & 0x200) != 0 )
        {
          v12 = v103;
          v14 = v122;
        }
        *(_QWORD *)(a2 + 448) = v19;
      }
      *(_QWORD *)(a2 + 24) = v19;
      v91 = 1;
    }
    if ( v91 || (v21 = 33023LL, (*((_WORD *)v12 + 6) & 0x80FF) != 0) && v12[8] != *(_QWORD *)(a2 + 456) )
      NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
    v22 = v12[3];
    if ( v22 != v14 && v93 > v22 )
    {
      NtfsCleanupAttributeContext(v21, a3);
      memset(a3, 0, 0x58uLL);
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a2 + 168),
                               (PCUNICODE_STRING)(a2 + 248),
                               (__int64)&v93,
                               0,
                               0LL,
                               0,
                               (__int64)a3)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 204600, v23, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031F38LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 204600LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 204600LL);
      }
      v12 = (__int64 *)*a3;
      v103 = (__int64 *)*a3;
      v95 = a3[1];
    }
    if ( *(_WORD *)(a2 + 392) == 1 )
    {
      v24 = *(_QWORD *)(a2 + 480);
      if ( v24 )
      {
        v25 = v12[2];
        if ( v25 < *(_QWORD *)(v24 + 64) )
        {
          *(_QWORD *)(v24 + 64) = v25;
          v24 = *(_QWORD *)(a2 + 480);
        }
        if ( v93 > *(_QWORD *)(v24 + 72) )
        {
          *(_QWORD *)(v24 + 72) = v93;
          v24 = *(_QWORD *)(a2 + 480);
        }
        v26 = v12[3];
        if ( v26 > *(_QWORD *)(v24 + 72) )
          *(_QWORD *)(v24 + 72) = v26;
      }
    }
    if ( v105 )
    {
      v27 = v93;
      if ( v12[3] > v93 )
        v27 = v12[3];
      v93 = v27;
    }
    v114 = (_DWORD *)v12[2];
    v127 = v114;
    v28 = *((unsigned __int16 *)v12 + 5);
    if ( !(_WORD)v28 )
      v28 = *((unsigned __int16 *)v12 + 16);
    IsEnabledDeviceUsage = Feature_591104315__private_IsEnabledDeviceUsage();
    if ( IsEnabledDeviceUsage
      && *((_WORD *)v12 + 5)
      && *((unsigned __int16 *)v12 + 16) != v28 + ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 204682, v29, v18 + 8, v18, 0);
      NtfsAttachRepairInfoPriv(a1, 256, (__int64)v12, (_LIST_ENTRY *)0xD500031F8ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 204682LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v18 + 8, v18, 204682LL);
    }
    v30 = v28 + 8;
    if ( !a6 )
      v30 = v28;
    v94 = v30;
    v31 = *(_DWORD *)(v11 + 360)
        - ((2 * (*(_DWORD *)(v11 + 360) >> 9) + 7) & 0xFFFFFFF8)
        - ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8)
        - v30
        - 64;
    v104 = v31;
    v106 = v31;
    v32 = *((_QWORD *)IoGetTopLevelIrp() + 2);
    v126 = v32;
    if ( a2 == *(_QWORD *)(v11 + 48) && a3[5] && v32 != a2 && !v105 )
    {
      v31 = (unsigned int)(v31 - *(_DWORD *)(v11 + 504));
      v104 = v31;
      v106 = v31;
    }
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, (unsigned int)v31, v12[2], &v93, &v92);
    v33 = 4294967288LL;
    v34 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
    v98 = v34;
    v35 = v34 + v94 + ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8);
    Size[0] = v35;
    v113 = v35;
    v36 = v35 - *((_DWORD *)v12 + 1);
    v94 = v36;
    v118 = v36;
    v115 = 0LL;
    v37 = 0;
    v102 = 0;
    v10 = *(_QWORD *)v110;
    while ( 1 )
    {
      if ( v37 )
      {
        NtfsCleanupAttributeContext(v33, a3);
        memset(a3, 0, 0x58uLL);
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 v10,
                                 (PCUNICODE_STRING)(a2 + 248),
                                 (__int64)&v115,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)a3) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 204787, v38, v10 + 8, v10, 0);
          NtfsAttachRepairInfoPriv(a1, 256, (__int64)v12, (_LIST_ENTRY *)0x3A00031FF3LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 204787LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v10, 204787LL);
        }
        if ( a3[6] )
          v39 = *(unsigned int *)(a3[4] + 16);
        else
          v39 = *(unsigned int *)(v10 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v10 + 96) + 48LL),
          v39 << *(_BYTE *)(*(_QWORD *)(v10 + 96) + 492LL),
          *(unsigned int *)(*(_QWORD *)(v10 + 96) + 360LL),
          a3 + 2);
        v35 = Size[0];
        v37 = v102;
        v36 = v94;
      }
      v102 = v37 + 1;
      v12 = (__int64 *)*a3;
      v103 = v12;
      v40 = a3[1];
      v95 = v40;
      *(_QWORD *)&Size[1] = v40;
      if ( *(_DWORD *)v12 != 32 )
      {
        *(_QWORD *)&Size[1] = v40;
        if ( v36 > *(_DWORD *)(v40 + 28) - *(_DWORD *)(v40 + 24) )
        {
          if ( (__int64 *)(v40 + *(unsigned __int16 *)(v40 + 20)) != v12
            || (*(_QWORD *)&Size[1] = v40, *(_DWORD *)((char *)v12 + *((unsigned int *)v12 + 1)) != -1) )
          {
            if ( (v41 = *(_DWORD *)(v11 + 344), v35 >= v41) && a3[5]
              || (*(_QWORD *)&Size[1] = v40, *((_DWORD *)v12 + 1) >= v41) )
            {
              if ( a2 != *(_QWORD *)(v11 + 48) || (*(_QWORD *)&Size[1] = v40, !*(_QWORD *)(v40 + 32)) )
              {
                v42 = a3[6] ? *(unsigned int *)(a3[4] + 16) : *(unsigned int *)(v10 + 8);
                NtfsPinMappedData(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v10 + 96) + 48LL),
                  v42 << *(_BYTE *)(*(_QWORD *)(v10 + 96) + 492LL),
                  *(unsigned int *)(*(_QWORD *)(v10 + 96) + 360LL),
                  a3 + 2);
                v116 = MoveAttributeToOwnRecord(a1, v10, v12, (__int64)a3, (__int64)&Bcb, (__int64)&v95, v94);
                v12 = (__int64 *)(v95 + *(unsigned __int16 *)(v95 + 20));
                v103 = v12;
                *(_QWORD *)&Size[1] = a3[1];
                v95 = *(_QWORD *)&Size[1];
                if ( a2 == *(_QWORD *)(v11 + 48) )
                {
                  --v92;
                  SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, (unsigned int)v104, v12[2], &v92, &v92);
                  v34 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
                  v98 = v34;
                  *(_QWORD *)&Size[1] = a3[1];
                }
              }
            }
          }
        }
      }
      v115 = v12[2];
      v111 = *a3;
      v43 = a3[6] ? *(unsigned int *)(a3[4] + 16) : *(unsigned int *)(v10 + 8);
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(v10 + 96) + 48LL),
        v43 << *(_BYTE *)(*(_QWORD *)(v10 + 96) + 492LL),
        *(unsigned int *)(*(_QWORD *)(v10 + 96) + 360LL),
        a3 + 2);
      if ( *(_DWORD *)(*(_QWORD *)&Size[1] + 28LL) - *(_DWORD *)(*(_QWORD *)&Size[1] + 24LL) >= Size[0]
                                                                                              - *(_DWORD *)(v111 + 4) )
        break;
      MakeRoomForAttribute(a1, v10);
      v35 = Size[0];
      v37 = v102;
      v36 = v94;
    }
    v44 = *a3;
    v111 = v44;
    v103 = (__int64 *)v44;
    v95 = a3[1];
    v107 = v44 - v95;
    v45 = v92;
    if ( v92 <= v93 )
    {
      if ( !v105 || v91 )
      {
        if ( a2 != *(_QWORD *)(v11 + 48) )
          goto LABEL_111;
LABEL_101:
        if ( (*(_DWORD *)(v11 + 5256) & 1) != 0 )
        {
          v49 = *(_DWORD *)(a2 + 672) + 1;
          v50 = *(_DWORD *)(v11 + 496);
          v51 = *(_DWORD *)(v11 + 396) ? (unsigned __int64)v49 >> v50 : (v49 << v50) + *(_DWORD *)(v11 + 392) - 1;
          *(_QWORD *)&Size[1] = v51;
          if ( v92 <= v51 && v51 <= *(_QWORD *)(v44 + 24) )
          {
            v52 = v104;
            if ( (unsigned int)v104 < *(_DWORD *)(v44 + 4) - (unsigned int)*(unsigned __int16 *)(v44 + 32) )
              v52 = *(_DWORD *)(v44 + 4) - *(unsigned __int16 *)(v44 + 32);
            v92 = *(_QWORD *)(v44 + 24);
            SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v52, *(_QWORD *)(v44 + 16), &v92, &v92);
            v98 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
            _InterlockedAdd(&NtfsTrackMftFragmentCount, 1u);
            v45 = v92;
            if ( v92 <= *(__int64 *)&Size[1] )
            {
              _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221226244LL, 205089LL);
              NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 205089LL);
            }
            v44 = (__int64)v103;
            v111 = (__int64)v103;
            v34 = v98;
            v104 = v106;
          }
        }
        goto LABEL_111;
      }
      if ( a2 == *(_QWORD *)(v11 + 48) )
        goto LABEL_101;
      v46 = *(_QWORD *)(v44 + 16);
      if ( v92 - v46 <= 0xFFFFFFFFLL )
      {
        v48 = (unsigned int)v104 >> 1;
        if ( v34 > (unsigned int)v48 )
        {
          v112 = (unsigned int)v104 >> 1;
          if ( (*(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0)
            && *v105 >= (__int64)(*(_QWORD *)(a2 + 448) + *(unsigned int *)(v11 + 480)) >> *(_BYTE *)(v11 + 488) )
          {
            v48 = ((unsigned int)v104 >> 3) + ((unsigned int)v104 >> 2) + (_DWORD)v48;
            v112 = v48;
          }
          v47 = v46;
          goto LABEL_99;
        }
      }
      else if ( v93 - v92 + 1 < 0xFFFFFFFFLL )
      {
        v92 = v93 - 0xFFFFFFFFLL;
        v47 = *(_QWORD *)(v44 + 16);
        v48 = (unsigned int)v104;
LABEL_99:
        SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v48, v47, &v92, &v92);
        v34 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
        v98 = v34;
        v45 = v92;
      }
    }
LABEL_111:
    v53 = v45 - 1;
    if ( v53 != *(_QWORD *)(v44 + 24) && !NtfsDefineNtfsMcbRange(a2 + 384, *(_QWORD *)(v44 + 16), v53, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 205108LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 205108LL);
    }
    PoolWithTag = v128;
    Source1 = v128;
    if ( v34 > 0x40 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v34 + 8, 0x4146744Eu);
      Source1 = PoolWithTag;
    }
    memset(PoolWithTag, 0, v34);
    v96 = NtfsBuildMappingPairs(a1, a2 + 384, *(_QWORD *)(v44 + 16), &v92, Source1);
    v55 = *(unsigned __int16 *)(v44 + 32);
    v94 = v55;
    v56 = *(_DWORD *)(v44 + 4) - v55;
    if ( v56 > v34 )
      v56 = v34;
    v57 = RtlCompareMemory(Source1, (const void *)(v44 + v55), v56);
    v119 = v57;
    v58 = v57 + v94;
    v94 = v58;
    v120 = v58;
    Size[0] = v34 - v57;
    if ( v34 != v57 || *(_DWORD *)(v44 + 4) != (_DWORD)v58 )
    {
      LODWORD(v59) = (_DWORD)Bcb;
      if ( Bcb )
      {
        v60 = *(_BYTE *)(v11 + 492);
        v61 = v116;
      }
      else
      {
        v62 = *(_QWORD *)(a2 + 168);
        v60 = *(_BYTE *)(*(_QWORD *)(v62 + 96) + 492LL);
        if ( a3[6] )
          v61 = *(unsigned int *)(a3[4] + 16);
        else
          v61 = *(unsigned int *)(v62 + 8);
      }
      v63 = v61 << v60;
      if ( !Bcb )
        v59 = a3[2];
      v64 = (unsigned int)v58;
      Src = (char *)Source1 + v57;
      v89 = *(_DWORD *)(v44 + 4) - v58;
      v88 = v58 + v44;
      v65 = Size[0];
      v66 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v11 + 48),
              v59,
              9,
              (__int64)Src,
              Size[0],
              9,
              v88,
              v89,
              v63,
              v107,
              v58,
              *(_DWORD *)(v11 + 360));
      *(_QWORD *)(v95 + 8) = v66;
      v124 = *(_QWORD *)(a2 + 168) + 8LL;
      v67 = (v65 + 7 + v94) & 0xFFFFFFF8;
      v68 = v95;
      *(_QWORD *)&Size[1] = v95 + v107;
      memmove(
        (void *)(*(_QWORD *)&Size[1] + v67),
        (const void *)(*(_QWORD *)&Size[1] + *(unsigned int *)(*(_QWORD *)&Size[1] + 4LL)),
        *(_DWORD *)(v95 + 24) - *(_DWORD *)(*(_QWORD *)&Size[1] + 4LL) - v107);
      v69 = *(_QWORD *)&Size[1];
      *(_DWORD *)(v68 + 24) += v67 - *(_DWORD *)(*(_QWORD *)&Size[1] + 4LL);
      v70 = v69;
      *(_DWORD *)(v69 + 4) = v67;
      v71 = (void *)(v69 + v64);
      if ( Src )
        memmove(v71, Src, Size[0]);
      else
        memset(v71, 0, Size[0]);
      *(_QWORD *)(v70 + 24) = NtfsGetHighestVcn(
                                a1,
                                *(_QWORD *)(v70 + 16),
                                v70 + *(unsigned int *)(v70 + 4),
                                (_BYTE *)(v70 + *(unsigned __int16 *)(v70 + 32)),
                                v124,
                                a2);
      v11 = v125;
      v44 = v111;
      v10 = *(_QWORD *)v110;
    }
    memset(
      (void *)(v44 + (unsigned int)*(unsigned __int16 *)(v44 + 32) + SizeForMappingPairs),
      0,
      v34 - SizeForMappingPairs);
    if ( Source1 != v128 )
      ExFreePoolWithTag(Source1, 0);
    if ( v96
      && v105
      && !v91
      && a3[5]
      && a2 != *(_QWORD *)(v11 + 48)
      && (*(_QWORD *)(v44 + 16) || *(__int64 *)(a2 + 24) >> *(_BYTE *)(v11 + 488) != *(_QWORD *)(v44 + 24) + 1LL) )
    {
      NtfsMergeFileRecords(a1);
    }
    v72 = 0;
    v108 = 0;
    while ( v92 < v93 )
    {
      v109.QuadPart = 0LL;
      v114 = 0LL;
      if ( v126 == a2 && a2 == *(_QWORD *)(v11 + 48) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225701LL, 205311LL);
        ExRaiseStatus(-1073741595);
      }
      v73 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        NumberOfBytes = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
        WPP_SF_qqqiiiD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( v72 == 1 && (dword_1C0097350 & 8) == 0 && (*(_DWORD *)(v10 + 16) & 2) == 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_qqqiiii(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xEu,
            *a3,
            v11,
            a1,
            a2,
            *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_QWORD *)(*a3 + 16),
            *(_QWORD *)(*a3 + 24),
            *(_QWORD *)(a3[4] + 8));
        }
        NtfsMergeFileRecords2(a1);
        v73 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_qqqiiii(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xFu,
            *a3,
            v11,
            a1,
            a2,
            *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_QWORD *)(*a3 + 16),
            *(_QWORD *)(*a3 + 24),
            *(_QWORD *)(a3[4] + 8));
        }
      }
      if ( !a3[5] )
      {
        NtfsCleanupAttributeContext(v73, a3);
        memset(a3, 0, 0x58uLL);
        LODWORD(NumberOfBytes) = GetSizeForAttributeList(v95);
        CreateAttributeList(a1, v10, v95, 0, *(_QWORD *)(v10 + 8), 0LL, NumberOfBytes, (__int64)a3);
        NtfsCleanupAttributeContext(v74, a3);
        memset(a3, 0, 0x58uLL);
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 *(_QWORD *)(a2 + 168),
                                 (PCUNICODE_STRING)(a2 + 248),
                                 (__int64)&v92,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)a3)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 205420, v75, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003226CLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 205420LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 205420LL);
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      v95 = NtfsCloneFileRecord(a1, (LARGE_INTEGER)&v109);
      v76 = v95 + *(unsigned __int16 *)(v95 + 20);
      v103 = (__int64 *)v76;
      *(_QWORD *)(v76 + 16) = ++v92;
      if ( a2 == *(_QWORD *)(v11 + 48) )
      {
        v77 = *(_DWORD *)(v11 + 496);
        v78 = v109.QuadPart & 0xFFFFFFFFFFFFLL;
        v79 = *(_DWORD *)(v11 + 396) ? v78 >> v77 : (unsigned int)(*(_DWORD *)(v11 + 392) - 1) + (v78 << v77);
        if ( v92 <= v79 )
        {
          _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226244LL, 205490LL);
          NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 205490LL);
        }
      }
      v80 = ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8)
          + 64
          + ((NtfsGetSizeForMappingPairs(a2 + 384, (unsigned int)v104, v92, &v93, &v92) + 7) & 0xFFFFFFF8);
      v113 = v80;
      if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(_QWORD *)(v76 + 16), v92 - 1, 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 205514LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 205514LL);
      }
      *(_DWORD *)v76 = *(_DWORD *)(a2 + 240);
      *(_DWORD *)(v76 + 4) = v80;
      *(_BYTE *)(v76 + 8) = 1;
      v81 = (_BYTE *)(v76 + 64);
      Source1 = (void *)(v76 + 64);
      v82 = *(_WORD *)(a2 + 248);
      if ( v82 )
      {
        *(_BYTE *)(v76 + 9) = v82 >> 1;
        *(_WORD *)(v76 + 10) = 64;
        memmove((void *)(v76 + 64), *(const void **)(a2 + 256), *(unsigned __int16 *)(a2 + 248));
        v81 += (*(unsigned __int16 *)(a2 + 248) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
        Source1 = v81;
      }
      *(_WORD *)(v76 + 12) = *(_WORD *)(a2 + 444);
      *(_WORD *)(v76 + 14) = (*(_WORD *)(v95 + 40))++;
      *(_WORD *)(v76 + 32) = (_WORD)v81 - v76;
      v83 = (_DWORD *)(v76 + *(unsigned int *)(v76 + 4));
      v114 = v83;
      *v83 = -1;
      v83[1] = 289896834;
      *(_DWORD *)(v95 + 24) = (_DWORD)v83 - v95 + 8;
      *v81 = 0;
      NtfsBuildMappingPairs(a1, a2 + 384, *(_QWORD *)(v76 + 16), &v92, v81);
      *(_QWORD *)(v76 + 24) = v92;
      v84 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v11 + 48),
              (_DWORD)Bcb,
              2,
              v95,
              *(_DWORD *)(v95 + 24),
              0,
              0LL,
              0,
              (v109.QuadPart & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v11 + 492),
              0,
              0,
              *(_DWORD *)(v11 + 360));
      *(_QWORD *)(v95 + 8) = v84;
      a3[1] = v95;
      *a3 = v76;
      a3[4] += *(unsigned __int16 *)(a3[4] + 4);
      NtfsAddToAttributeList(a1);
      v72 = ++v108;
    }
    if ( v72 && (dword_1C0097350 & 8) == 0 && (*(_DWORD *)(v10 + 16) & 2) == 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        LODWORD(v90) = v72;
        WPP_SF_qqqiiiiD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      NtfsMergeFileRecords2(a1);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_qqqiiii(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          *a3,
          v11,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_QWORD *)(*a3 + 16),
          *(_QWORD *)(*a3 + 24),
          *(_QWORD *)(a3[4] + 8),
          v90);
      }
    }
    v85 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( !v105 || (__int64)v127 <= *v105 )
      break;
    v9 = (__int64)v127 - *v105;
    NtfsCleanupAttributeContext(v85, a3);
    memset(a3, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 168),
                             (PCUNICODE_STRING)(a2 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)a3)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 205709, v86, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003238DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 205709LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 205709LL);
    }
  }
}
