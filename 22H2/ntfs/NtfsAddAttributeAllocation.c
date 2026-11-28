/*
 * XREFs of NtfsAddAttributeAllocation @ 0x1C01283D0
 * Callers:
 *     NtfsAddSparseAllocation @ 0x1C00D26A4 (NtfsAddSparseAllocation.c)
 *     NtfsReallocateRange @ 0x1C01140A0 (NtfsReallocateRange.c)
 *     NtfsAddAllocation @ 0x1C01158A4 (NtfsAddAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0143158 (NtfsSetTotalAllocatedField.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0144FE4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0145830 (NtfsDeleteAllocationInternal.c)
 *     NtfsMoveAllocationRange @ 0x1C01E98B8 (NtfsMoveAllocationRange.c)
 *     NtfsRenameAttributePriv @ 0x1C01F17DC (NtfsRenameAttributePriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0205FD0 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C02088B0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C02104A4 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C0228674 (NtfsShuffleFile.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0259208 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsDefineNtfsMcbRange @ 0x1C0005DF4 (NtfsDefineNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0011500 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0021378 (NtfsLookupLastNtfsMcbEntry.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     WPP_SF_qqqiiiD @ 0x1C0042DD4 (WPP_SF_qqqiiiD.c)
 *     WPP_SF_qqqiiii @ 0x1C0042E74 (WPP_SF_qqqiiii.c)
 *     WPP_SF_qqqiiiiD @ 0x1C0042F10 (WPP_SF_qqqiiiiD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00E5130 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsBuildMappingPairs @ 0x1C00E7634 (NtfsBuildMappingPairs.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00E78F8 (NtfsGetSizeForMappingPairs.c)
 *     NtfsPinMappedData @ 0x1C0129D14 (NtfsPinMappedData.c)
 *     NtfsGetHighestVcn @ 0x1C0129D8C (NtfsGetHighestVcn.c)
 *     MakeRoomForAttribute @ 0x1C017218C (MakeRoomForAttribute.c)
 *     NtfsCloneFileRecord @ 0x1C0172D1C (NtfsCloneFileRecord.c)
 *     CreateAttributeList @ 0x1C0172EFC (CreateAttributeList.c)
 *     GetSizeForAttributeList @ 0x1C0173104 (GetSizeForAttributeList.c)
 *     NtfsAddToAttributeList @ 0x1C017627C (NtfsAddToAttributeList.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EA474 (MoveAttributeToOwnRecord.c)
 *     NtfsMergeFileRecords @ 0x1C01EE6DC (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01EF25C (NtfsMergeFileRecords2.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 *__fastcall NtfsAddAttributeAllocation(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        signed __int64 *a5,
        char a6)
{
  signed __int64 v9; // r13
  __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 *v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rsi
  __int64 v15; // rax
  int v16; // ecx
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 *v24; // r13
  int v25; // ecx
  int v26; // edx
  __int64 v27; // rsi
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned int v30; // r13d
  unsigned int v31; // r8d
  int v32; // r9d
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rsi
  __int64 v36; // r8
  __int64 *v37; // rbx
  __int64 v38; // r8
  __int64 v39; // r8
  _BYTE *PoolWithTag; // rsi
  __int64 v41; // rdx
  unsigned int v42; // ecx
  unsigned int v43; // r11d
  __int64 v44; // r9
  PVOID v45; // r10
  __int64 v46; // rdx
  char v47; // cl
  __int64 v48; // r8
  __int64 v49; // r8
  __int64 v50; // rsi
  int v51; // ebx
  LARGE_INTEGER v52; // rax
  unsigned int v53; // edi
  __int64 v54; // rbx
  __int64 v55; // rcx
  __int64 v56; // rbx
  void *v57; // rcx
  int v58; // r13d
  __int64 v59; // rdx
  int v60; // r9d
  __int64 v61; // rdx
  int v62; // r8d
  unsigned int *v63; // rsi
  int v64; // r9d
  int v65; // edi
  __int64 v66; // r8
  unsigned int v67; // eax
  __int64 v68; // r8
  __int64 v69; // r10
  __int64 v70; // r8
  unsigned int v71; // edx
  unsigned int v72; // edx
  int v73; // eax
  signed __int64 v74; // rsi
  unsigned int v75; // eax
  __int64 v76; // rcx
  __int64 v77; // rcx
  int v78; // r9d
  __int64 v79; // rbx
  int v80; // ecx
  unsigned __int64 v81; // rdx
  __int64 v82; // rdx
  unsigned int v83; // esi
  _BYTE *v84; // rsi
  unsigned __int16 v85; // ax
  char *v86; // rcx
  LARGE_INTEGER v87; // rax
  PVOID v88; // rcx
  __int64 *result; // rax
  char v90; // al
  int v91; // r9d
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-1C8h]
  __int64 *v93; // [rsp+38h] [rbp-1C0h]
  int v94; // [rsp+40h] [rbp-1B8h]
  __int64 v95; // [rsp+50h] [rbp-1A8h]
  char v96; // [rsp+70h] [rbp-188h]
  __int64 v97; // [rsp+78h] [rbp-180h] BYREF
  __int64 v98; // [rsp+80h] [rbp-178h] BYREF
  __int64 v99; // [rsp+88h] [rbp-170h] BYREF
  char v100; // [rsp+90h] [rbp-168h]
  int Size[3]; // [rsp+94h] [rbp-164h]
  int v102[2]; // [rsp+A0h] [rbp-158h]
  unsigned int v103; // [rsp+A8h] [rbp-150h]
  int SizeForMappingPairs; // [rsp+ACh] [rbp-14Ch]
  PVOID Bcb; // [rsp+B0h] [rbp-148h] BYREF
  int v106; // [rsp+B8h] [rbp-140h]
  __int64 *v107; // [rsp+C0h] [rbp-138h]
  __int64 v108; // [rsp+C8h] [rbp-130h]
  PVOID P; // [rsp+D0h] [rbp-128h]
  unsigned int v110; // [rsp+D8h] [rbp-120h]
  unsigned int v111; // [rsp+DCh] [rbp-11Ch]
  LARGE_INTEGER v112; // [rsp+E0h] [rbp-118h] BYREF
  __int64 *v113; // [rsp+E8h] [rbp-110h]
  __int64 *v114; // [rsp+F0h] [rbp-108h]
  unsigned int v115; // [rsp+F8h] [rbp-100h]
  unsigned int v116; // [rsp+FCh] [rbp-FCh]
  int v117; // [rsp+100h] [rbp-F8h]
  char *v118; // [rsp+108h] [rbp-F0h]
  __int64 v119; // [rsp+110h] [rbp-E8h] BYREF
  __int64 v120; // [rsp+118h] [rbp-E0h]
  int v121; // [rsp+120h] [rbp-D8h]
  unsigned int v122; // [rsp+124h] [rbp-D4h]
  int v123; // [rsp+128h] [rbp-D0h]
  LONGLONG v124; // [rsp+130h] [rbp-C8h] BYREF
  __int64 v125; // [rsp+138h] [rbp-C0h]
  void *Src; // [rsp+140h] [rbp-B8h]
  __int64 v127; // [rsp+148h] [rbp-B0h]
  __int64 v128; // [rsp+150h] [rbp-A8h]
  __int64 v129; // [rsp+158h] [rbp-A0h]
  char *v130; // [rsp+160h] [rbp-98h]
  _BYTE Source1[64]; // [rsp+170h] [rbp-88h] BYREF

  v113 = a4;
  v99 = 0LL;
  v9 = 0LL;
  v98 = 0LL;
  v97 = 0LL;
  Bcb = 0LL;
  v120 = 0LL;
  v10 = *(_QWORD *)(a2 + 168);
  *(_QWORD *)&Size[1] = v10;
  v11 = *(_QWORD *)(v10 + 96);
  v128 = v11;
  if ( a5 )
    v9 = *a5;
  while ( 1 )
  {
    v12 = (__int64 *)*a3;
    v107 = (__int64 *)*a3;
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
    v125 = v14;
    v99 = a3[1];
    v124 = 0LL;
    v96 = 0;
    v15 = -1LL;
    v98 = -1LL;
    if ( v113 )
    {
      v15 = v9 + *v113 - 1;
      v98 = v15;
    }
    if ( v15 > v14 || !v113 && NtfsLookupLastNtfsMcbEntry(a2 + 384, &v98, &v124) )
    {
      v16 = *(_DWORD *)(a2 + 436);
      if ( v16 )
      {
        v61 = v98;
        if ( v14 > v98 )
          v61 = v14;
        v98 = v61;
        LODWORD(v98) = (((unsigned int)(v16 + *(_DWORD *)(v11 + 480)) >> *(_DWORD *)(v11 + 488)) - 1) | v61;
        if ( v98 < *(_QWORD *)(32LL * (unsigned int)(*(_DWORD *)(a2 + 396) - 1) + *(_QWORD *)(a2 + 408) + 8) )
          NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v98 + 1, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
      }
    }
    if ( v98 > v14 )
    {
      if ( !*(_DWORD *)(a1 + 24) )
        NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
      v17 = (v98 + 1) << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)&Size[1] + 96LL) + 488LL);
      v18 = *(_DWORD *)(a2 + 184);
      if ( (v18 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v17 && *(_QWORD *)(a2 + 448) > v17 )
      {
        if ( (v18 & 0x200) != 0 )
        {
          v12 = v107;
          v14 = v125;
        }
        *(_QWORD *)(a2 + 448) = v17;
      }
      *(_QWORD *)(a2 + 24) = v17;
      v96 = 1;
    }
    if ( v96 || (v19 = 33023LL, (*((_WORD *)v12 + 6) & 0x80FF) != 0) && v12[8] != *(_QWORD *)(a2 + 456) )
      NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
    v20 = v12[3];
    if ( v20 != v14 && v98 > v20 )
    {
      NtfsCleanupAttributeContext(v19, a3);
      memset(a3, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              &v98,
              0,
              0LL,
              0,
              (__int64)a3)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 204566, v60, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031F16LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 204566LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 204566LL);
      }
      v12 = (__int64 *)*a3;
      v107 = (__int64 *)*a3;
      v99 = a3[1];
    }
    if ( *(_WORD *)(a2 + 392) == 1 )
    {
      v21 = *(_QWORD *)(a2 + 480);
      if ( v21 )
      {
        v22 = v12[2];
        if ( v22 < *(_QWORD *)(v21 + 64) )
        {
          *(_QWORD *)(v21 + 64) = v22;
          v21 = *(_QWORD *)(a2 + 480);
        }
        if ( v98 > *(_QWORD *)(v21 + 72) )
        {
          *(_QWORD *)(v21 + 72) = v98;
          v21 = *(_QWORD *)(a2 + 480);
        }
        v23 = v12[3];
        if ( v23 > *(_QWORD *)(v21 + 72) )
          *(_QWORD *)(v21 + 72) = v23;
      }
    }
    v24 = v113;
    if ( v113 )
    {
      v59 = v98;
      if ( v12[3] > v98 )
        v59 = v12[3];
      v98 = v59;
    }
    v118 = (char *)v12[2];
    v130 = v118;
    v25 = *((unsigned __int16 *)v12 + 5);
    if ( !(_WORD)v25 )
      v25 = *((unsigned __int16 *)v12 + 16);
    v26 = v25 + 8;
    if ( !a6 )
      v26 = v25;
    v102[0] = v26;
    v27 = *(_DWORD *)(v11 + 360)
        - ((2 * (*(_DWORD *)(v11 + 360) >> 9) + 7) & 0xFFFFFFF8)
        - ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8)
        - v26
        - 64;
    v108 = v27;
    v110 = v27;
    v28 = *((_QWORD *)IoGetTopLevelIrp() + 2);
    v129 = v28;
    if ( a2 == *(_QWORD *)(v11 + 48) && a3[5] && v28 != a2 && !v24 )
    {
      v27 = (unsigned int)(v27 - *(_DWORD *)(v11 + 504));
      v108 = v27;
      v110 = v27;
    }
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v27, v12[2], &v98, &v97);
    v29 = 4294967288LL;
    v30 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
    v103 = v30;
    v31 = v30 + v102[0] + ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8);
    Size[0] = v31;
    v116 = v31;
    v32 = v31 - *((_DWORD *)v12 + 1);
    v102[0] = v32;
    v121 = v32;
    v119 = 0LL;
    v33 = 0;
    v106 = 0;
    while ( 1 )
    {
      if ( v33 )
      {
        NtfsCleanupAttributeContext(v29, a3);
        memset(a3, 0, 0x58uLL);
        v63 = (unsigned int *)(*(_QWORD *)&Size[1] + 8LL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(__int64 *)&Size[1],
                (_DWORD *)(*(_QWORD *)&Size[1] + 8LL),
                *(_DWORD *)(a2 + 240),
                (PCUNICODE_STRING)(a2 + 248),
                &v119,
                0,
                0LL,
                0,
                (__int64)a3) )
        {
          v65 = Size[1];
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 204730, v64, (__int64)v63, *(__int64 *)&Size[1], 0);
          NtfsAttachRepairInfoPriv(a1, 256, (__int64)v12, (_LIST_ENTRY *)0x3A00031FBALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 204730LL);
          NtfsRaiseStatusInternal(a1, -1073741566, (int)v63, v65, 204730LL);
        }
        if ( a3[6] )
          v66 = *(unsigned int *)(a3[4] + 16);
        else
          v66 = *v63;
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&Size[1] + 96LL) + 48LL),
          v66 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)&Size[1] + 96LL) + 492LL),
          *(unsigned int *)(*(_QWORD *)(*(_QWORD *)&Size[1] + 96LL) + 360LL),
          a3 + 2);
        v31 = Size[0];
        v33 = v106;
        v32 = v102[0];
      }
      v106 = v33 + 1;
      v12 = (__int64 *)*a3;
      v107 = v12;
      v34 = a3[1];
      v99 = v34;
      v35 = v34;
      if ( *(_DWORD *)v12 != 32
        && v32 > *(_DWORD *)(v34 + 28) - *(_DWORD *)(v34 + 24)
        && ((__int64 *)(v34 + *(unsigned __int16 *)(v34 + 20)) != v12
         || *(_DWORD *)((char *)v12 + *((unsigned int *)v12 + 1)) != -1) )
      {
        if ( (v67 = *(_DWORD *)(v11 + 344), v31 >= v67) && a3[5] || (v35 = v34, *((_DWORD *)v12 + 1) >= v67) )
        {
          if ( a2 != *(_QWORD *)(v11 + 48) || (v35 = v34, !*(_QWORD *)(v34 + 32)) )
          {
            v68 = a3[6] ? *(unsigned int *)(a3[4] + 16) : *(unsigned int *)(*(_QWORD *)&Size[1] + 8LL);
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&Size[1] + 96LL) + 48LL),
              v68 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)&Size[1] + 96LL) + 492LL),
              *(unsigned int *)(*(_QWORD *)(*(_QWORD *)&Size[1] + 96LL) + 360LL),
              a3 + 2);
            v120 = MoveAttributeToOwnRecord(a1, Size[1], v12, a3, (__int64)&Bcb, (__int64)&v99, v102[0]);
            v12 = (__int64 *)(v99 + *(unsigned __int16 *)(v99 + 20));
            v107 = v12;
            v35 = a3[1];
            v99 = v35;
            if ( a2 == *(_QWORD *)(v11 + 48) )
            {
              --v97;
              SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v108, v12[2], &v97, &v97);
              v30 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
              v103 = v30;
              v35 = a3[1];
            }
          }
        }
      }
      v119 = v12[2];
      v114 = (__int64 *)*a3;
      v36 = a3[6] ? *(unsigned int *)(a3[4] + 16) : *(unsigned int *)(*(_QWORD *)&Size[1] + 8LL);
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&Size[1] + 96LL) + 48LL),
        v36 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)&Size[1] + 96LL) + 492LL),
        *(unsigned int *)(*(_QWORD *)(*(_QWORD *)&Size[1] + 96LL) + 360LL),
        a3 + 2);
      if ( *(_DWORD *)(v35 + 28) - *(_DWORD *)(v35 + 24) >= Size[0] - *((_DWORD *)v114 + 1) )
        break;
      MakeRoomForAttribute(a1, *(__int64 *)&Size[1]);
      v31 = Size[0];
      v33 = v106;
      v32 = v102[0];
    }
    v37 = (__int64 *)*a3;
    v114 = v37;
    v107 = v37;
    v99 = a3[1];
    v111 = (_DWORD)v37 - v99;
    v38 = v97;
    if ( v97 <= v98 )
    {
      if ( !v113 || v96 )
      {
        if ( a2 != *(_QWORD *)(v11 + 48) )
          goto LABEL_41;
      }
      else if ( a2 != *(_QWORD *)(v11 + 48) )
      {
        v69 = v37[2];
        if ( v97 - v69 <= 0xFFFFFFFFLL )
        {
          v71 = (unsigned int)v108 >> 1;
          if ( v30 <= (unsigned int)v108 >> 1 )
            goto LABEL_41;
          v115 = (unsigned int)v108 >> 1;
          if ( (*(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0)
            && *v113 >= (__int64)(*(_QWORD *)(a2 + 448) + *(unsigned int *)(v11 + 480)) >> *(_BYTE *)(v11 + 488) )
          {
            v71 += ((unsigned int)v108 >> 3) + ((unsigned int)v108 >> 2);
            v115 = v71;
          }
          v70 = v69;
        }
        else
        {
          if ( v98 - v97 + 1 >= 0xFFFFFFFFLL )
            goto LABEL_41;
          v97 = v98 - 0xFFFFFFFFLL;
          v70 = v37[2];
          v71 = v108;
        }
        SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v71, v70, &v97, &v97);
        v30 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
        v103 = v30;
        v38 = v97;
        goto LABEL_41;
      }
      if ( (*(_DWORD *)(v11 + 5256) & 1) != 0 )
      {
        v72 = *(_DWORD *)(a2 + 672) + 1;
        v73 = *(_DWORD *)(v11 + 496);
        v74 = *(_DWORD *)(v11 + 396) ? (unsigned __int64)v72 >> v73 : (v72 << v73) + *(_DWORD *)(v11 + 392) - 1;
        if ( v97 <= v74 && v74 <= v37[3] )
        {
          v75 = v108;
          if ( (unsigned int)v108 < *((_DWORD *)v37 + 1) - (unsigned int)*((unsigned __int16 *)v37 + 16) )
            v75 = *((_DWORD *)v37 + 1) - *((unsigned __int16 *)v37 + 16);
          v97 = v37[3];
          SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v75, v37[2], &v97, &v97);
          v103 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
          _InterlockedAdd(&NtfsTrackMftFragmentCount, 1u);
          v38 = v97;
          if ( v97 <= v74 )
          {
            _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221226244LL, 205032LL);
            NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 205032LL);
          }
          v37 = v107;
          v114 = v107;
          v30 = v103;
          v108 = v110;
        }
      }
    }
LABEL_41:
    v39 = v38 - 1;
    if ( v39 != v37[3] && !NtfsDefineNtfsMcbRange(a2 + 384, v37[2], v39, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 205051LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 205051LL);
    }
    PoolWithTag = Source1;
    P = Source1;
    if ( v30 > 0x40 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v30 + 8, 0x4146744Eu);
      P = PoolWithTag;
    }
    memset(PoolWithTag, 0, v30);
    v100 = NtfsBuildMappingPairs(a1, a2 + 384, v37[2], &v97, PoolWithTag);
    v41 = *((unsigned __int16 *)v37 + 16);
    v102[0] = v41;
    v42 = *((_DWORD *)v37 + 1) - v41;
    if ( v42 > v30 )
      v42 = v30;
    v43 = RtlCompareMemory(PoolWithTag, (char *)v37 + v41, v42);
    v122 = v43;
    v44 = v43 + v102[0];
    v102[0] = v44;
    v123 = v44;
    Size[0] = v30 - v43;
    if ( v30 != v43 || *((_DWORD *)v37 + 1) != (_DWORD)v44 )
    {
      v45 = Bcb;
      if ( Bcb )
      {
        v47 = *(_BYTE *)(v11 + 492);
        v48 = v120;
      }
      else
      {
        v46 = *(_QWORD *)(a2 + 168);
        v47 = *(_BYTE *)(*(_QWORD *)(v46 + 96) + 492LL);
        if ( a3[6] )
          v48 = *(unsigned int *)(a3[4] + 16);
        else
          v48 = *(unsigned int *)(v46 + 8);
      }
      v49 = v48 << v47;
      if ( !Bcb )
        v45 = (PVOID)a3[2];
      v50 = (unsigned int)v44;
      Src = (char *)P + v43;
      v94 = *((_DWORD *)v37 + 1) - v44;
      v93 = (__int64 *)((char *)v37 + v44);
      v51 = Size[0];
      v52 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v11 + 48),
              v45,
              9,
              (__int64 *)Src,
              Size[0],
              9,
              v93,
              v94,
              v49,
              v111,
              v44,
              *(_DWORD *)(v11 + 360));
      *(LARGE_INTEGER *)(v99 + 8) = v52;
      v127 = *(_QWORD *)(a2 + 168) + 8LL;
      v53 = (v51 + 7 + v102[0]) & 0xFFFFFFF8;
      v54 = v99;
      *(_QWORD *)v102 = v99 + v111;
      memmove(
        (void *)(*(_QWORD *)v102 + v53),
        (const void *)(*(_QWORD *)v102 + *(unsigned int *)(*(_QWORD *)v102 + 4LL)),
        *(_DWORD *)(v99 + 24) - *(_DWORD *)(*(_QWORD *)v102 + 4LL) - v111);
      v55 = *(_QWORD *)v102;
      *(_DWORD *)(v54 + 24) += v53 - *(_DWORD *)(*(_QWORD *)v102 + 4LL);
      v56 = v55;
      *(_DWORD *)(v55 + 4) = v53;
      v57 = (void *)(v55 + v50);
      if ( Src )
        memmove(v57, Src, (unsigned int)Size[0]);
      else
        memset(v57, 0, (unsigned int)Size[0]);
      *(_QWORD *)(v56 + 24) = NtfsGetHighestVcn(
                                a1,
                                *(_QWORD *)(v56 + 16),
                                (int)v56 + *(_DWORD *)(v56 + 4),
                                (unsigned int)v56 + *(unsigned __int16 *)(v56 + 32),
                                v127,
                                a2);
      v11 = v128;
      v37 = v114;
      PoolWithTag = P;
    }
    memset(
      (char *)v37 + (unsigned int)*((unsigned __int16 *)v37 + 16) + SizeForMappingPairs,
      0,
      v30 - SizeForMappingPairs);
    if ( PoolWithTag != Source1 )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( v100
      && v113
      && !v96
      && a3[5]
      && a2 != *(_QWORD *)(v11 + 48)
      && (v37[2] || *(__int64 *)(a2 + 24) >> *(_BYTE *)(v11 + 488) != v37[3] + 1) )
    {
      v62 = 2;
      if ( (__int64)v118 <= *v113 )
        v62 = 0;
      NtfsMergeFileRecords(a1, a2, ((v97 < v98) + 16) | (unsigned int)v62, a3);
    }
    v58 = 0;
    v117 = 0;
    v10 = *(_QWORD *)&Size[1];
    while ( v97 < v98 )
    {
      v112.QuadPart = 0LL;
      v118 = 0LL;
      if ( v129 == a2 && a2 == *(_QWORD *)(v11 + 48) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225701LL, 205254LL);
        ExRaiseStatus(-1073741595);
      }
      v76 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        NumberOfBytes = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
        WPP_SF_qqqiiiD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( v58 == 1 && (dword_1C0094D50 & 8) == 0 )
      {
        v76 = 2LL;
        if ( (*(_DWORD *)(v10 + 16) & 2) == 0 )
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
              *(_QWORD *)(a3[4] + 8),
              v95);
          }
          NtfsMergeFileRecords2(a1, a2);
          v76 = (__int64)WPP_GLOBAL_Control;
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
      }
      if ( !a3[5] )
      {
        NtfsCleanupAttributeContext(v76, a3);
        memset(a3, 0, 0x58uLL);
        LODWORD(NumberOfBytes) = GetSizeForAttributeList(v99);
        CreateAttributeList(a1, v10, v99, 0, *(_QWORD *)(v10 + 8), 0LL, NumberOfBytes, (__int64)a3);
        NtfsCleanupAttributeContext(v77, a3);
        memset(a3, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a2 + 168),
                (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                *(_DWORD *)(a2 + 240),
                (PCUNICODE_STRING)(a2 + 248),
                &v97,
                0,
                0LL,
                0,
                (__int64)a3)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 205363, v78, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900032233LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 205363LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 205363LL);
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      v99 = NtfsCloneFileRecord(a1, (LARGE_INTEGER)&v112);
      v79 = v99 + *(unsigned __int16 *)(v99 + 20);
      v107 = (__int64 *)v79;
      *(_QWORD *)(v79 + 16) = ++v97;
      if ( a2 == *(_QWORD *)(v11 + 48) )
      {
        v80 = *(_DWORD *)(v11 + 496);
        v81 = v112.QuadPart & 0xFFFFFFFFFFFFLL;
        v82 = *(_DWORD *)(v11 + 396) ? v81 >> v80 : (unsigned int)(*(_DWORD *)(v11 + 392) - 1) + (v81 << v80);
        if ( v97 <= v82 )
        {
          _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226244LL, 205433LL);
          NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 205433LL);
        }
      }
      v83 = ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8)
          + 64
          + ((NtfsGetSizeForMappingPairs(a2 + 384, v108, v97, &v98, &v97) + 7) & 0xFFFFFFF8);
      v116 = v83;
      if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(_QWORD *)(v79 + 16), v97 - 1, 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 205457LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 205457LL);
      }
      *(_DWORD *)v79 = *(_DWORD *)(a2 + 240);
      *(_DWORD *)(v79 + 4) = v83;
      *(_BYTE *)(v79 + 8) = 1;
      v84 = (_BYTE *)(v79 + 64);
      P = (PVOID)(v79 + 64);
      v85 = *(_WORD *)(a2 + 248);
      if ( v85 )
      {
        *(_BYTE *)(v79 + 9) = v85 >> 1;
        *(_WORD *)(v79 + 10) = 64;
        memmove((void *)(v79 + 64), *(const void **)(a2 + 256), *(unsigned __int16 *)(a2 + 248));
        v84 += (*(unsigned __int16 *)(a2 + 248) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
        P = v84;
      }
      *(_WORD *)(v79 + 12) = *(_WORD *)(a2 + 444);
      *(_WORD *)(v79 + 14) = (*(_WORD *)(v99 + 40))++;
      *(_WORD *)(v79 + 32) = (_WORD)v84 - v79;
      v86 = (char *)(v79 + *(unsigned int *)(v79 + 4));
      v118 = v86;
      *(_DWORD *)v86 = -1;
      *((_DWORD *)v86 + 1) = 289896834;
      *(_DWORD *)(v99 + 24) = (_DWORD)v86 - v99 + 8;
      *v84 = 0;
      NtfsBuildMappingPairs(a1, a2 + 384, *(_QWORD *)(v79 + 16), &v97, v84);
      *(_QWORD *)(v79 + 24) = v97;
      v87 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v11 + 48),
              Bcb,
              2,
              (__int64 *)v99,
              *(_DWORD *)(v99 + 24),
              0,
              0LL,
              0,
              (v112.QuadPart & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v11 + 492),
              0,
              0,
              *(_DWORD *)(v11 + 360));
      *(LARGE_INTEGER *)(v99 + 8) = v87;
      a3[1] = v99;
      *a3 = v79;
      a3[4] += *(unsigned __int16 *)(a3[4] + 4);
      v10 = *(_QWORD *)&Size[1];
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsAddToAttributeList)(
        a1,
        *(_QWORD *)&Size[1],
        (LARGE_INTEGER)v112.QuadPart,
        a3);
      v117 = ++v58;
    }
    if ( v58 && (dword_1C0094D50 & 8) == 0 && (*(_DWORD *)(v10 + 16) & 2) == 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        LODWORD(v95) = v58;
        WPP_SF_qqqiiiiD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      NtfsMergeFileRecords2(a1, a2);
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
          *(_QWORD *)(a3[4] + 8));
      }
    }
    v88 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    result = v113;
    if ( !v113 )
      return result;
    result = (__int64 *)*v113;
    if ( (__int64)v130 <= *v113 )
      return result;
    v9 = v130 - (char *)result;
    NtfsCleanupAttributeContext((__int64)v88, a3);
    memset(a3, 0, 0x58uLL);
    v90 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)a3);
    if ( !v90 && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 205652, v91, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900032354LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 205652LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 205652LL);
    }
  }
}
