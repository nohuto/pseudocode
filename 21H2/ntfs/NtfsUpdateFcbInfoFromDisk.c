/*
 * XREFs of NtfsUpdateFcbInfoFromDisk @ 0x1C00E87F0
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0052778 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1C00538C4 (NtfsUpdateFcbAndScb.c)
 *     NtfsWalkUpTree @ 0x1C00E6550 (NtfsWalkUpTree.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F2C10 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsOpenSubdirectory @ 0x1C0100334 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C01007E0 (NtfsOpenFile.c)
 *     NtfsFillStandardInfo @ 0x1C01046F0 (NtfsFillStandardInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C01100C0 (NtfsGetReparsePointValue.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0127C30 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0135C58 (NtfsRemoveSupersededTarget.c)
 *     NtfsFillStandardLinkInfo @ 0x1C0156224 (NtfsFillStandardLinkInfo.c)
 *     NtfsOpenFcbById @ 0x1C0163154 (NtfsOpenFcbById.c)
 *     NtfsTryOpenFcb @ 0x1C0163BF4 (NtfsTryOpenFcb.c)
 *     TxfActOnFile @ 0x1C016E59C (TxfActOnFile.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C01741C0 (TxfBuildNameWalkUpFunction.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0175638 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0186C44 (TxfCreateAndAcquireFcb.c)
 *     NtfsUpgradeSecurity @ 0x1C018D7C0 (NtfsUpgradeSecurity.c)
 *     NtfsOpenRootDirectory @ 0x1C018E134 (NtfsOpenRootDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C018F300 (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191014 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeSecurity @ 0x1C0195430 (NtfsInitializeSecurity.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F03D0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRearrangeFile @ 0x1C02227B8 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C022C4CC (NtfsShuffleFile.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0246460 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C024C6BC (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C02517FC (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0251C90 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0036880 (memcmp.c)
 *     WPP_SF_i @ 0x1C0043A60 (WPP_SF_i.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00EB4B0 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00EB640 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C014F3C8 (NtfsMapAttributeValue.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C0160F7C (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FFF94 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsUpdateFcbInfoFromDisk(__int64 a1, char a2, char a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned __int8 v8; // r14
  __int16 v9; // r12
  __int16 v10; // r13
  _QWORD *v11; // rdi
  __int64 v12; // r8
  int v13; // r9d
  __int64 v14; // r14
  __int64 v15; // rdi
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rdx
  unsigned int v19; // eax
  unsigned __int8 v20; // al
  int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  char v24; // al
  __int64 v25; // rdx
  bool i; // r14
  int v27; // r9d
  __int64 v28; // rdi
  __int64 v29; // rax
  char v30; // al
  __int64 v31; // r8
  char v32; // r12
  __int64 v33; // rax
  __int64 v34; // rax
  char v35; // al
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rcx
  char v41; // al
  __int64 v42; // rax
  char v43; // al
  __int64 v44; // rax
  char v45; // cl
  char v46; // al
  __int64 v47; // rax
  __int64 v48; // rcx
  unsigned int v49; // edx
  unsigned int v50; // eax
  unsigned int v51; // eax
  char v52; // al
  __int16 v53; // r15
  _QWORD *v54; // r12
  __int64 v55; // rax
  const CLFS_LSN *v56; // r14
  _DWORD *v57; // r15
  int v58; // ecx
  int v59; // edx
  __int64 v60; // rax
  char v61; // al
  __int64 v62; // rax
  char v63; // al
  __int64 v64; // rax
  char v65; // di
  __int64 v67; // [rsp+20h] [rbp-188h]
  __int64 v68; // [rsp+20h] [rbp-188h]
  size_t Size; // [rsp+38h] [rbp-170h]
  size_t Sizea; // [rsp+38h] [rbp-170h]
  char v71; // [rsp+51h] [rbp-157h]
  char v72; // [rsp+52h] [rbp-156h]
  char v73; // [rsp+53h] [rbp-155h]
  char v74; // [rsp+54h] [rbp-154h]
  PVOID Bcb; // [rsp+58h] [rbp-150h] BYREF
  char v76; // [rsp+60h] [rbp-148h]
  char v77; // [rsp+61h] [rbp-147h]
  char v78; // [rsp+62h] [rbp-146h]
  unsigned int v79; // [rsp+64h] [rbp-144h]
  __int64 v80[2]; // [rsp+70h] [rbp-138h] BYREF
  PVOID v81[2]; // [rsp+80h] [rbp-128h]
  PVOID v82[2]; // [rsp+90h] [rbp-118h]
  __int128 v83; // [rsp+A0h] [rbp-108h]
  PVOID v84[2]; // [rsp+B0h] [rbp-F8h]
  __int64 v85; // [rsp+C0h] [rbp-E8h]
  __int16 v86; // [rsp+D0h] [rbp-D8h]
  __int16 v87; // [rsp+D4h] [rbp-D4h]
  __int64 v88; // [rsp+D8h] [rbp-D0h]
  _DWORD *v89; // [rsp+E0h] [rbp-C8h]
  __int64 ullOffset; // [rsp+E8h] [rbp-C0h] BYREF
  __int128 v91; // [rsp+F0h] [rbp-B8h]
  __int128 v92; // [rsp+100h] [rbp-A8h]
  __int128 v93; // [rsp+110h] [rbp-98h]
  __int64 v94; // [rsp+120h] [rbp-88h]
  __int16 v95; // [rsp+128h] [rbp-80h]
  __int16 v96; // [rsp+12Ah] [rbp-7Eh]
  _QWORD *v97; // [rsp+130h] [rbp-78h]
  __int128 v98; // [rsp+138h] [rbp-70h]
  __int128 v99; // [rsp+148h] [rbp-60h]
  __int128 v100; // [rsp+158h] [rbp-50h]

  v8 = 0;
  v72 = 0;
  ullOffset = RootIndexFileReference;
  v73 = 0;
  v71 = 0;
  v74 = 0;
  v9 = 0;
  v10 = 0;
  Bcb = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  v93 = 0LL;
  v94 = 0LL;
  *(_OWORD *)v80 = 0LL;
  *(_OWORD *)v81 = 0LL;
  *(_OWORD *)v82 = 0LL;
  v83 = 0LL;
  *(_OWORD *)v84 = 0LL;
  v85 = a5;
  v98 = *(_OWORD *)(a4 + 128);
  v91 = v98;
  v99 = *(_OWORD *)(a4 + 144);
  v92 = v99;
  v100 = *(_OWORD *)(a4 + 160);
  v93 = v100;
  v94 = *(_QWORD *)(a4 + 176);
  v11 = (_QWORD *)(a4 + 8);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v80) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_i(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, v12, *v11);
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198000, v13, (__int64)v11, a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xBF00030570LL);
    goto LABEL_247;
  }
  v14 = v80[0];
  if ( *(_DWORD *)v80[0] != 16 )
  {
    v67 = (__int64)v11;
    v15 = 0x2C0003054CLL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197964, v13, v67, a4, 0);
LABEL_4:
    v16 = 0LL;
LABEL_5:
    NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)v15);
    v8 = 0;
LABEL_247:
    v65 = 1;
    goto LABEL_248;
  }
  v17 = *(_DWORD *)(v80[0] + 16);
  if ( v17 != 72 && v17 != 48 )
  {
    v68 = (__int64)v11;
    v15 = 0xBE0003055BLL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197979, v13, v68, a4, 0);
    v16 = v14;
    goto LABEL_5;
  }
  v18 = v80[0] + *(unsigned __int16 *)(v80[0] + 20);
  *(_QWORD *)(a4 + 128) = *(_QWORD *)v18;
  *(_DWORD *)(a4 + 176) = *(_DWORD *)(v18 + 32);
  *(_QWORD *)(a4 + 136) = *(_QWORD *)(v18 + 8);
  *(_QWORD *)(a4 + 144) = *(_QWORD *)(v18 + 16);
  *(_QWORD *)(a4 + 152) = *(_QWORD *)(v18 + 24);
  v19 = *(_DWORD *)(v18 + 40);
  if ( (v19 & 1) != 0 )
  {
    *(_DWORD *)(a4 + 16) |= 0x400u;
    v19 = *(_DWORD *)(v18 + 40);
  }
  *(_BYTE *)(a4 + 36) = (v19 >> 4) & 3;
  v20 = BYTE1(*(_DWORD *)(v18 + 40)) & 0xF;
  *(_BYTE *)(a4 + 37) = v20;
  if ( v20 && !*(_QWORD *)(*(_QWORD *)(a4 + 96) + 8LL * v20 + 9944) )
    *(_BYTE *)(a4 + 37) = 0;
  if ( *(_DWORD *)(v14 + 16) >= 0x48u )
  {
    *(_DWORD *)(a4 + 264) = *(_DWORD *)(v18 + 48);
    *(_DWORD *)(a4 + 280) = *(_DWORD *)(v18 + 52);
    *(_QWORD *)(a4 + 288) = *(_QWORD *)(v18 + 64);
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 96) + 4LL) & 0x100000) != 0 )
      *(_QWORD *)(a4 + 288) = 0LL;
    *(_DWORD *)(a4 + 4) |= 0x800u;
  }
  *(_QWORD *)(a4 + 192) = *(_QWORD *)(a4 + 152);
  *(_DWORD *)(a4 + 180) = 0;
  v21 = *(_DWORD *)(a4 + 176);
  if ( (*(_BYTE *)(v80[1] + 22) & 2) != 0 )
    v22 = v21 | 0x10000000;
  else
    v22 = v21 & 0xEFFFFFFF;
  *(_DWORD *)(a4 + 176) = v22;
  if ( (*(_BYTE *)(v80[1] + 22) & 8) != 0 )
    v23 = v22 | 0x20000000;
  else
    v23 = v22 & 0xDFFFFFFF;
  *(_DWORD *)(a4 + 176) = v23;
  if ( v82[1] )
  {
    LODWORD(Size) = 0;
    v24 = NtfsLookupExternalAttribute(a1, a4, 48, 0LL, 0LL, 0, 0LL, Size, (__int64)v80);
  }
  else
  {
    v24 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v80);
  }
  for ( i = v24; ; i = v30 )
  {
    v27 = 33023;
    v28 = v80[0];
    if ( !i || *(_DWORD *)v80[0] > 0x30u )
      break;
    if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v80[0] + 8) && !*(_QWORD *)(v80[0] + 16) )
    {
      if ( (*(_WORD *)(v80[0] + 12) & 0x80FF) != 0 )
        v29 = *(_QWORD *)(v80[0] + 64);
      else
        v29 = *(_QWORD *)(v80[0] + 40);
      *(_QWORD *)(a4 + 40) += v29 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v28 == 48
      && ((*(_BYTE *)(*(unsigned __int16 *)(v28 + 20) + v28 + 65) & 3) != 2 || *(_DWORD *)(a4 + 8) < 0x10u) )
    {
      v86 = ++v9;
      v87 = ++v10;
    }
    if ( v82[1] )
    {
      LODWORD(Sizea) = 0;
      v30 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v80);
    }
    else
    {
      v30 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v80);
    }
  }
  if ( !v9 && *(_DWORD *)(a4 + 8) >= 0x10u && (a3 & 2) == 0 )
  {
    v15 = 0xC00003064BLL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198219, 33023, a4 + 8, a4, 0);
    goto LABEL_4;
  }
  *(_WORD *)(a4 + 190) = v10;
  *(_WORD *)(a4 + 188) = v9;
  if ( !i )
    i = *(_DWORD *)v28 != -1;
  if ( a2 && !*(_QWORD *)(a4 + 208) )
  {
    if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0 )
    {
      v31 = *(unsigned int *)(a4 + 280);
      if ( (_DWORD)v31 )
      {
        v25 = *(_QWORD *)(a4 + 96);
        if ( *(_QWORD *)(v25 + 104) )
        {
          *(_QWORD *)(a4 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, v25, v31);
          v28 = v80[0];
          v27 = 33023;
          goto LABEL_57;
        }
      }
    }
    v88 = 0LL;
    while ( i && *(_DWORD *)v28 <= 0x50u )
    {
      if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v28 + 8) && !*(_QWORD *)(v28 + 16) )
      {
        if ( (*(_WORD *)(v28 + 12) & 0x80FF) != 0 )
          v34 = *(_QWORD *)(v28 + 64);
        else
          v34 = *(_QWORD *)(v28 + 40);
        *(_QWORD *)(a4 + 40) += v34 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      }
      if ( *(_DWORD *)v28 == 80 )
      {
        NtfsMapAttributeValue(a1, (__int64)&Bcb, (__int64)v80);
        NtfsSetFcbSecurityFromDescriptor(a1, a4, v88, 0, 0);
        if ( v81[0] )
        {
          if ( !Bcb )
            goto LABEL_81;
          CcUnpinData(Bcb);
        }
        else
        {
          v81[0] = Bcb;
        }
        Bcb = 0LL;
      }
LABEL_81:
      if ( v82[1] )
      {
        LODWORD(Sizea) = 0;
        v35 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v80);
      }
      else
      {
        v35 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v80);
      }
      i = v35;
      v28 = v80[0];
      v27 = 33023;
    }
  }
LABEL_57:
  v32 = 0;
  while ( i && *(_DWORD *)v28 <= 0x80u )
  {
    if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v28 + 8) && !*(_QWORD *)(v28 + 16) )
    {
      if ( (*(_WORD *)(v28 + 12) & 0x80FF) != 0 )
        v33 = *(_QWORD *)(v28 + 64);
      else
        v33 = *(_QWORD *)(v28 + 40);
      *(_QWORD *)(a4 + 40) += v33 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v28 == 128 )
    {
      if ( *(__int16 *)(v28 + 12) < 0 && !v32 && (!*(_BYTE *)(v28 + 8) || !*(_QWORD *)(v28 + 16)) )
      {
        if ( (*(_DWORD *)(a4 + 176) & 0x200) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198358, 33023, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0x1B1000306D6LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198358LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198358LL);
        }
        v76 = 1;
        v32 = 1;
      }
      if ( !*(_BYTE *)(v28 + 9) )
      {
        if ( *(_BYTE *)(v28 + 8) )
        {
          if ( !*(_QWORD *)(v28 + 16) )
          {
            *(_QWORD *)(a4 + 160) = *(_QWORD *)(v28 + 40);
            *(_QWORD *)(a4 + 168) = *(_QWORD *)(v28 + 48);
            if ( a6 )
            {
              v38 = *(_QWORD *)(a4 + 160);
              *(_QWORD *)a6 = v38;
              *(_QWORD *)(a6 + 24) = v38;
              *(_QWORD *)(a6 + 8) = *(_QWORD *)(a4 + 168);
              *(_QWORD *)(a6 + 16) = *(_QWORD *)(v28 + 56);
              *(_BYTE *)(a6 + 33) = 0;
              *(_BYTE *)(a6 + 32) = *(_BYTE *)(v28 + 34);
              *(_WORD *)(a6 + 34) = *(_WORD *)(v28 + 12);
              v72 = 1;
            }
            if ( (*(_WORD *)(v28 + 12) & 0x80FF) != 0 )
            {
              v39 = *(_QWORD *)(v28 + 64);
              *(_QWORD *)(a4 + 160) = v39;
              if ( a6 )
              {
                *(_QWORD *)(a6 + 24) = v39;
                if ( v39 >= 0 )
                {
                  v40 = *(_QWORD *)(a4 + 160);
                  if ( v39 > v40 )
                    *(_QWORD *)(a6 + 24) = v40;
                }
                else
                {
                  *(_QWORD *)(a6 + 24) = 0LL;
                }
              }
            }
          }
        }
        else
        {
          v36 = *(unsigned int *)(v28 + 16);
          if ( (unsigned int)v36 > *(_DWORD *)(v28 + 4) - (unsigned int)*(unsigned __int16 *)(v28 + 20) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198389, 33023, a4 + 8, a4, 0);
            NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0x29000306F5LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198389LL);
            NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198389LL);
          }
          *(_QWORD *)(a4 + 160) = v36;
          *(_QWORD *)(a4 + 168) = v36;
          *(_DWORD *)(a4 + 160) = (*(_DWORD *)(a4 + 160) + 7) & 0xFFFFFFF8;
          if ( a6 )
          {
            v37 = *(_QWORD *)(a4 + 160);
            *(_QWORD *)a6 = v37;
            *(_QWORD *)(a6 + 24) = v37;
            *(_QWORD *)(a6 + 8) = *(_QWORD *)(a4 + 168);
            *(_QWORD *)(a6 + 16) = *(_QWORD *)(a4 + 168);
            *(_WORD *)(a6 + 32) = 256;
            *(_WORD *)(a6 + 34) = *(_WORD *)(v28 + 12);
            v72 = 1;
          }
        }
      }
    }
    if ( v82[1] )
    {
      LODWORD(Sizea) = 0;
      v41 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v80);
    }
    else
    {
      v41 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v80);
    }
    i = v41;
    v28 = v80[0];
    v27 = 33023;
  }
  if ( (*(_DWORD *)(a4 + 176) & 0x30000000) == 0 )
    goto LABEL_135;
  while ( i && *(_DWORD *)v28 <= 0x90u )
  {
    if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v28 + 8) && !*(_QWORD *)(v28 + 16) )
    {
      if ( (*(_WORD *)(v28 + 12) & 0x80FF) != 0 )
        v42 = *(_QWORD *)(v28 + 64);
      else
        v42 = *(_QWORD *)(v28 + 40);
      *(_QWORD *)(a4 + 40) += v42 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v28 == 144 )
    {
      if ( (*(_WORD *)(v28 + 12) & 0x4000) != 0 )
        *(_DWORD *)(a4 + 4) |= 0x2000u;
      v73 = 1;
      v77 = 1;
    }
    if ( v82[1] )
    {
      LODWORD(Sizea) = 0;
      v43 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v80);
    }
    else
    {
      v43 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v80);
    }
    i = v43;
    v28 = v80[0];
    v27 = 33023;
  }
  if ( !v73 && (a3 & 1) == 0 )
  {
    NtfsAttachCorruption_IndexAttribute(a1, v25, 198551, 0, a4 + 8, a4, 144, 0, 0LL);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC100030797LL);
    v8 = v72;
    goto LABEL_247;
  }
  *(_QWORD *)(a4 + 160) = 0LL;
  *(_QWORD *)(a4 + 168) = 0LL;
  while ( 1 )
  {
    v28 = v80[0];
LABEL_135:
    if ( !i || (v89 = 0LL, v79 = 0, *(_DWORD *)v28 > 0xC0u) )
    {
      v45 = 0;
      goto LABEL_156;
    }
    if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v28 + 8) && !*(_QWORD *)(v28 + 16) )
    {
      if ( (*(_WORD *)(v28 + 12) & 0x80FF) != 0 )
        v44 = *(_QWORD *)(v28 + 64);
      else
        v44 = *(_QWORD *)(v28 + 40);
      *(_QWORD *)(a4 + 40) += v44 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v28 == 192 )
      break;
    if ( v82[1] )
    {
      LODWORD(Sizea) = 0;
      v46 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v80);
    }
    else
    {
      v46 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v80);
    }
    i = v46;
    v27 = 33023;
  }
  NtfsMapAttributeValue(a1, (__int64)&Bcb, (__int64)v80);
  if ( v79 > 0x4000 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198596, v27, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0x2A000307C4LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198596LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198596LL);
  }
  *(_DWORD *)(a4 + 180) = *v89;
  if ( v81[0] )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v45 = 1;
    v71 = 1;
    v28 = v80[0];
  }
  else
  {
    v81[0] = Bcb;
    Bcb = 0LL;
    v45 = 1;
    v71 = 1;
    v28 = v80[0];
  }
LABEL_156:
  if ( v45 != ((*(_DWORD *)(a4 + 176) & 0x400) != 0) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198624, v27, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2B000307E0LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198624LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198624LL);
  }
  while ( i && *(_DWORD *)v28 <= 0xD0u )
  {
    if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v28 + 8) && !*(_QWORD *)(v28 + 16) )
    {
      if ( (*(_WORD *)(v28 + 12) & 0x80FF) != 0 )
        v47 = *(_QWORD *)(v28 + 64);
      else
        v47 = *(_QWORD *)(v28 + 40);
      *(_QWORD *)(a4 + 40) += v47 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      v45 = v71;
    }
    if ( *(_DWORD *)v28 == 208 && !v45 )
    {
      v48 = *(unsigned __int16 *)(v28 + 20);
      *(_WORD *)(a4 + 180) = *(_WORD *)(v48 + v28);
      v49 = *(unsigned __int16 *)(v48 + v28);
      v50 = *(_DWORD *)(v48 + v28 + 4);
      if ( v50 < v49 || (v51 = v50 - v49, v51 > 0xFFFF) )
        *(_WORD *)(a4 + 182) = 0;
      else
        *(_WORD *)(a4 + 182) = v51;
    }
    if ( v82[1] )
    {
      LODWORD(Sizea) = 0;
      v52 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v80);
    }
    else
    {
      v52 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v80);
    }
    i = v52;
    v28 = v80[0];
    v45 = v71;
  }
  *(_DWORD *)(a4 + 4) &= ~0x40000u;
  while ( i )
  {
    v53 = 2 * *(unsigned __int8 *)(v28 + 9);
    v95 = v53;
    v96 = v53;
    v54 = (_QWORD *)(v28 + *(unsigned __int16 *)(v28 + 10));
    v97 = v54;
    if ( *(_DWORD *)v28 > 0x100u )
      break;
    if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v28 + 8) && !*(_QWORD *)(v28 + 16) )
    {
      if ( (*(_WORD *)(v28 + 12) & 0x80FF) != 0 )
        v55 = *(_QWORD *)(v28 + 64);
      else
        v55 = *(_QWORD *)(v28 + 40);
      *(_QWORD *)(a4 + 40) += v55 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v28 == 256 )
    {
      if ( v53 == 18 && !memcmp(v54, L"$TXF_DATA", 0x12uLL) )
      {
        v56 = (const CLFS_LSN *)(v28 + *(unsigned __int16 *)(v28 + 20));
        if ( *(_DWORD *)(v28 + 16) < 0x38u || v74 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198714, v27, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0xF60003083ALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198714LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198714LL);
        }
        v57 = (_DWORD *)(a4 + 8);
        if ( v56->offset.idxRecord == *(_DWORD *)(a4 + 8) && v56[2].ullOffset
          || (v56[1].offset.idxRecord & 1) == 0
          && (!ClfsLsnNull(v56 + 3) || !ClfsLsnNull(v56 + 4) || !ClfsLsnNull(v56 + 5))
          || (v56[1].offset.idxRecord & 3) == 3 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198730, v27, (__int64)v57, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0xF70003084ALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198730LL);
          NtfsRaiseStatusInternal(a1, -1073741566, (int)v57, a4, 198730LL);
        }
        v74 = 1;
        v78 = 1;
        *(CLFS_LSN *)(a4 + 240) = v56[3];
        *(CLFS_LSN *)(a4 + 256) = v56[4];
        *(CLFS_LSN *)(a4 + 248) = v56[5];
        if ( (v56[1].offset.idxRecord & 1) != 0 )
        {
          v58 = *(_DWORD *)(a4 + 4);
          if ( (v58 & 0x20000) == 0 )
          {
            *(CLFS_LSN *)(a4 + 312) = v56[2];
            *(_DWORD *)(a4 + 4) = v58 | 0x40000;
          }
        }
        v59 = *(_DWORD *)(a4 + 4);
        if ( (v59 & 0x40000) != 0 || *v57 == v56->offset.idxRecord )
          *(_DWORD *)(a4 + 4) = v59 | (((v56[6].offset.idxRecord & 1) == 0) << 20) | ~(v56[6].offset.idxRecord << 20) & 0x200000;
        ullOffset = v56->ullOffset;
      }
      else if ( v53 == 8 && *v54 == 0x43005300440024LL )
      {
        if ( *(_DWORD *)(v28 + 16) < 8u )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198814, v27, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0x20D0003089ELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198814LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198814LL);
        }
        v60 = *(_QWORD *)(*(unsigned __int16 *)(v28 + 20) + v28);
        *(_QWORD *)(a4 + 232) = v60;
        if ( !(_BYTE)v60 )
          *(_BYTE *)(a4 + 232) = BYTE1(v60);
      }
    }
    if ( v82[1] )
    {
      LODWORD(Sizea) = 0;
      v61 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v80);
    }
    else
    {
      v61 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v80);
    }
    i = v61;
    v28 = v80[0];
  }
  if ( *(_BYTE *)(a4 + 232) == 0xFF )
    *(_BYTE *)(a4 + 232) = 0;
  if ( *(_BYTE *)(a4 + 37) )
  {
    while ( i )
    {
      if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v28 + 8) && !*(_QWORD *)(v28 + 16) )
      {
        if ( (*(_WORD *)(v28 + 12) & 0x80FF) != 0 )
          v62 = *(_QWORD *)(v28 + 64);
        else
          v62 = *(_QWORD *)(v28 + 40);
        *(_QWORD *)(a4 + 40) += v62 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      }
      if ( v82[1] )
      {
        LODWORD(Sizea) = 0;
        v63 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v80);
      }
      else
      {
        v63 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v80);
      }
      i = v63;
      v28 = v80[0];
    }
    if ( v82[1] && *(_BYTE *)(a4 + 37) && *(_BYTE *)(v83 + 8) && !*(_QWORD *)(v83 + 16) )
    {
      if ( (*(_WORD *)(v83 + 12) & 0x80FF) != 0 )
        v64 = *(_QWORD *)(v83 + 64);
      else
        v64 = *(_QWORD *)(v83 + 40);
      *(_QWORD *)(a4 + 40) += v64 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
  }
  if ( !*(_QWORD *)(a4 + 320) )
    TxfSetupTxfRmcbForFcb(a4, &ullOffset, 0LL);
  *(_DWORD *)(a4 + 4) |= 8u;
  v8 = v72;
  v65 = 0;
LABEL_248:
  if ( v81[0] )
  {
    CcUnpinData(v81[0]);
    v81[0] = 0LL;
  }
  if ( v82[1] )
  {
    CcUnpinData(v82[1]);
    v82[1] = 0LL;
  }
  if ( v84[1] )
  {
    CcUnpinData(v84[1]);
    v84[1] = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v65 )
  {
    *(_OWORD *)(a4 + 128) = v98;
    *(_OWORD *)(a4 + 144) = v99;
    *(_OWORD *)(a4 + 160) = v100;
    *(_QWORD *)(a4 + 176) = v94;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198931LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198931LL);
  }
  return v8;
}
