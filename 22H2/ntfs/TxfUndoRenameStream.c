/*
 * XREFs of TxfUndoRenameStream @ 0x1C027D1B4
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C026C5C0 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C0276534 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0277048 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseAllResources @ 0x1C000F08C (NtfsReleaseAllResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C0018E60 (NtfsDecrementCloseCounts.c)
 *     NtfsSnapshotScb @ 0x1C0019E04 (NtfsSnapshotScb.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     TxfAlreadyWroteClr @ 0x1C005C478 (TxfAlreadyWroteClr.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00D2DEC (NtfsAddPagingIoToFcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F4330 (NtfsCommitCurrentTransaction.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011328C (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0133810 (NtfsTeardownStructures.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C01409D8 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsDeleteAllocation @ 0x1C0143C40 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C0144014 (NtfsConvertToNonresident.c)
 *     TxfCloseHandlesForTransaction @ 0x1C016BDE0 (TxfCloseHandlesForTransaction.c)
 *     NtOfsCloseAttribute @ 0x1C0175B6C (NtOfsCloseAttribute.c)
 *     TxfTransWriteLogArray @ 0x1C017B1FC (TxfTransWriteLogArray.c)
 *     NtOfsCreateAttributeEx @ 0x1C01945BC (NtOfsCreateAttributeEx.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196A74 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsRenameAttributePriv @ 0x1C01F17DC (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C01F2874 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C020F500 (NtfsFlushFcb.c)
 *     NtfsGrowNameBuffer @ 0x1C02305F4 (NtfsGrowNameBuffer.c)
 *     NtfsAcquireQuotaControl @ 0x1C0235258 (NtfsAcquireQuotaControl.c)
 *     TxfOpenFileCheckId @ 0x1C0260294 (TxfOpenFileCheckId.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C02764E8 (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

void __fastcall TxfUndoRenameStream(__int64 a1, const CLFS_LSN *a2, __int64 a3, CLFS_LSN *a4, CLFS_LSN *a5, int a6)
{
  __int64 v9; // r13
  WCHAR *v10; // rax
  int v11; // eax
  int v12; // esi
  __int64 idxRecord; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // ecx
  __int64 v19; // r15
  BOOLEAN v20; // r12
  unsigned int i; // eax
  __int64 v22; // rcx
  __int64 v23; // r13
  __int64 v24; // rdx
  CLFS_LSN *v25; // r15
  CLFS_LSN *v26; // rsi
  __int64 v27; // rax
  __int64 v28; // rsi
  CLFS_LSN *v29; // r12
  char v30; // al
  const CLFS_LSN *v31; // r12
  char v32; // al
  int v33; // ebx
  __int64 v34; // rdx
  __int64 v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // r9
  _FILE_OBJECT *v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rax
  __int16 v44; // cx
  __int64 v45; // rax
  __int16 v46; // cx
  signed __int64 *v47; // rdx
  int *v48; // r11
  int v49; // r8d
  __int64 v50; // rcx
  __int64 *v51; // rsi
  signed __int64 v52; // r9
  bool v53; // zf
  signed __int64 v54; // r10
  int v55; // ecx
  __int64 v56; // r8
  bool v57; // zf
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-208h]
  char v59; // [rsp+70h] [rbp-1B8h]
  __int64 v60; // [rsp+78h] [rbp-1B0h] BYREF
  BOOLEAN v61; // [rsp+80h] [rbp-1A8h]
  char v62; // [rsp+81h] [rbp-1A7h] BYREF
  char v63; // [rsp+82h] [rbp-1A6h]
  char v64; // [rsp+83h] [rbp-1A5h]
  __int64 v65; // [rsp+88h] [rbp-1A0h]
  CLFS_LSN plsn1; // [rsp+90h] [rbp-198h] BYREF
  unsigned int v67; // [rsp+98h] [rbp-190h]
  __int64 ullOffset; // [rsp+A0h] [rbp-188h] BYREF
  __int64 v69; // [rsp+A8h] [rbp-180h] BYREF
  const CLFS_LSN *v70; // [rsp+B0h] [rbp-178h]
  CLFS_LSN *v71; // [rsp+B8h] [rbp-170h]
  __int64 v72; // [rsp+C0h] [rbp-168h] BYREF
  __int64 v73; // [rsp+C8h] [rbp-160h] BYREF
  CLFS_LSN *plsn2; // [rsp+D0h] [rbp-158h]
  __int64 v75[2]; // [rsp+D8h] [rbp-150h] BYREF
  UNICODE_STRING v76; // [rsp+E8h] [rbp-140h] BYREF
  __int64 v77; // [rsp+F8h] [rbp-130h] BYREF
  __int64 v78; // [rsp+100h] [rbp-128h] BYREF
  CLFS_WRITE_ENTRY v79; // [rsp+108h] [rbp-120h] BYREF
  __int64 v80; // [rsp+118h] [rbp-110h]
  int v81; // [rsp+120h] [rbp-108h]
  __int64 v82[12]; // [rsp+130h] [rbp-F8h] BYREF
  _OWORD v83[5]; // [rsp+190h] [rbp-98h] BYREF

  v71 = a4;
  v65 = a3;
  v70 = a2;
  v75[1] = a1;
  plsn2 = a5;
  v9 = 0LL;
  plsn1.ullOffset = 0LL;
  ullOffset = 0LL;
  v77 = 0LL;
  v72 = 0LL;
  v76 = 0LL;
  v78 = 0LL;
  v69 = 0LL;
  v73 = 0LL;
  v60 = 0LL;
  v75[0] = 0LL;
  v62 = 0;
  v64 = 0;
  v63 = 0;
  memset(v82, 0, 0x58uLL);
  v76.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v76.Length = v76.MaximumLength;
  if ( v76.MaximumLength )
    v10 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v10 = 0LL;
  v76.Buffer = v10;
  v11 = TxfOpenFileCheckId(
          a1,
          (__int64)a2,
          a3,
          (__int64 *)(a3 + 80),
          (unsigned __int16 *)(a3 + 104),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          &v62,
          &v77,
          &v72);
  v12 = v11;
  if ( v11 < 0 )
  {
    idxRecord = a2[2].offset.idxRecord;
    if ( (idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22273, "Status", v11);
      if ( v12 == -1073741801
        || (v14 = (unsigned int)(v12 + 1073741697), (unsigned int)v14 <= 0x22)
        && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v16 = (unsigned int)(v12 + 1073741667), (unsigned int)v16 <= 0x23)
             && (v17 = 0x800000041LL, _bittest64(&v17, v16))
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v12 + 1073741811))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3233538LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3233539LL);
      ExRaiseStatus(-1073741566);
    }
    goto LABEL_159;
  }
  NtfsDecodeFileObject(a1, v72, (__int64)&v78, &v69, (__int64)&v73, (__int64)v75, 1);
  v19 = v69;
  if ( !*(_QWORD *)(v69 + 112) )
  {
    NtfsAcquireExclusiveFcb(a1, v69, 0LL, 0);
    NtfsAddPagingIoToFcb(a1, v19, 0);
    NtfsReleaseFcbEx(a1, v19, 0);
  }
  v20 = 0;
  v61 = 0;
  if ( *(_WORD *)v19 == 1794 )
  {
    v9 = v19;
  }
  else if ( *(_QWORD *)(v19 + 16) )
  {
    v9 = *(_QWORD *)(v19 + 168);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v9 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 96) + 2168LL)) )
    {
      if ( v20 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v9 + 112));
        v61 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v9 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_42;
    }
    if ( v20 )
      break;
LABEL_42:
    v20 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 112), 1u);
    v61 = v20;
    if ( !v20 )
      goto LABEL_50;
  }
  v67 = 0;
  for ( i = 0; ; ++i )
  {
    v67 = i;
    if ( i >= 2 )
      break;
    v22 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v22 || v22 == v19 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v19;
      break;
    }
  }
LABEL_50:
  NtfsAcquireExclusiveFcb(a1, v19, 0LL, 0);
  v23 = v73;
  if ( (*(_DWORD *)(v73 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3233576LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, v69, 3233576LL);
  }
  if ( (v70[2].offset.idxRecord & 0x1000) != 0 )
    goto LABEL_159;
  plsn1 = *(CLFS_LSN *)(v19 + 232);
  if ( ClfsLsnLess((const CLFS_LSN *)(v19 + 232), (const CLFS_LSN *)(v19 + 248)) )
    plsn1 = *(CLFS_LSN *)(v19 + 248);
  if ( !v62 )
  {
    if ( a6 )
    {
      v28 = v65;
      v31 = v70;
      v32 = TxfAlreadyWroteClr(a1, v70, *(_DWORD *)(v65 + 4), 1);
      idxRecord = 0LL;
      if ( !v32 )
      {
        v83[0] = *(_OWORD *)v28;
        v83[1] = *(_OWORD *)(v28 + 16);
        v83[2] = *(_OWORD *)(v28 + 32);
        v83[3] = *(_OWORD *)(v28 + 48);
        v83[4] = *(_OWORD *)(v28 + 64);
        LOWORD(v83[0]) = 65;
        v79.Buffer = v83;
        v79.ByteLength = 80;
        v80 = v28 + 80;
        v81 = *(_DWORD *)(v28 + 64) - 80;
        TxfTransWriteLogArray(
          (LONGLONG)v31,
          &v79,
          2u,
          ~(unsigned __int8)(v31[2].offset.idxRecord >> 3) & 4,
          a1,
          0,
          1,
          0,
          0LL);
      }
      ullOffset = v31[37].ullOffset;
      goto LABEL_79;
    }
    v26 = plsn2;
    if ( plsn2 )
    {
      if ( TxfShouldProcessRedoCancelBasedOnLsn(0LL, v24, &plsn1, v71, plsn2) )
      {
        v27 = v26->ullOffset;
LABEL_72:
        ullOffset = v27;
        v28 = v65;
LABEL_79:
        v30 = 1;
LABEL_80:
        if ( !v30 )
          goto LABEL_159;
        NtfsFlushFcb(a1, v19, 0);
        v59 = NtfsLookupInFileRecord(
                a1,
                v19,
                (_DWORD *)(v19 + 8),
                *(_DWORD *)(v28 + 100),
                &v76,
                0LL,
                1,
                0LL,
                0,
                (__int64)v82);
        LODWORD(v65) = NtOfsCreateAttributeEx(a1, v19, &v76, 0x80u, 1, 0, (PSLIST_ENTRY *)&v60);
        if ( (int)v65 < 0 )
        {
          v33 = v65;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v65 < 0xFFFFFFED
            && (_DWORD)v65 != -1073741802
            && (unsigned int)(v65 + 2147483643) > 1
            && (_DWORD)v65 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v65, 3233795LL);
          }
          NtfsRaiseStatusInternal(a1, v33, 0, v69, 3233795LL);
        }
        v34 = *(_QWORD *)(v19 + 120);
        if ( v34 )
          NtfsAcquireQuotaControl(a1, v34);
        NtfsSnapshotScb(a1, v23);
        v35 = v60;
        NtfsSnapshotScb(a1, v60);
        if ( !*(_WORD *)(v23 + 248) || !*(_WORD *)(v35 + 248) )
          v63 = 1;
        if ( *(_QWORD *)(v35 + 24) )
        {
          if ( (*(_DWORD *)(v35 + 184) & 8) != 0 )
          {
            if ( !v59 )
            {
              NtfsCleanupAttributeContext(v36, v82);
              memset(v82, 0, 0x58uLL);
            }
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(v35 + 168),
                    (_DWORD *)(*(_QWORD *)(v35 + 168) + 8LL),
                    *(_DWORD *)(v35 + 240),
                    (PCUNICODE_STRING)(v35 + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v82)
              && (*(_DWORD *)(v35 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2u,
                3233846,
                v37,
                (int *)(*(_QWORD *)(v35 + 168) + 8LL),
                *(_QWORD *)(v35 + 168),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900315836LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3233846LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v35 + 168) + 8, *(_QWORD *)(v35 + 168), 3233846LL);
            }
            if ( !*(_BYTE *)(v82[0] + 8) )
              NtfsConvertToNonresident(a1, v19, v82[0], 1, v82);
          }
          v38 = *(_FILE_OBJECT **)(v35 + 264);
          if ( !v38 )
          {
            NtfsCreateInternalAttributeStream(a1, v35, 0, 0, (__int64)&qword_1C0067150, 0LL);
            v38 = *(_FILE_OBJECT **)(v35 + 264);
          }
          NtfsDeleteAllocation(a1, v38, (struct _CC_FILE_SIZES *)v35, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        NtfsCleanupAttributeContext(v36, v82);
        v39 = *(_QWORD *)(v23 + 512);
        if ( v39 )
          NtfsGrowNameBuffer((const void **)(v39 + 8), *(_WORD *)(v35 + 248));
        v40 = *(_QWORD *)(v35 + 512);
        if ( v40 )
          NtfsGrowNameBuffer((const void **)(v40 + 8), *(_WORD *)(v23 + 248));
        NtfsRenameAttributePriv(a1, v23, v35, *(_DWORD *)(v28 + 112) & 1, *(_WORD *)(v28 + 116));
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v19,
          v41,
          v42,
          (__int64)Timeout,
          0,
          (*(_DWORD *)(v19 + 4) & 0x100000) == 0,
          &ullOffset,
          &ullOffset,
          0LL,
          0LL,
          0LL,
          0LL);
        NtfsCommitCurrentTransaction(a1);
        NtfsUpdateFileTimestampsForModification(v72, v19, v75[0]);
        if ( v63 )
          NtfsUpdateDefaultDataScb(v23, v35);
        v43 = *(_QWORD *)(v23 + 512);
        if ( v43 )
        {
          v44 = *(_WORD *)(v23 + 248);
          if ( v44 )
          {
            memmove(*(void **)(v43 + 16), *(const void **)(v23 + 256), *(unsigned __int16 *)(v23 + 248));
            v44 = *(_WORD *)(v23 + 248);
            v43 = *(_QWORD *)(v23 + 512);
          }
          *(_WORD *)(v43 + 8) = v44;
        }
        v45 = *(_QWORD *)(v35 + 512);
        if ( v45 )
        {
          v46 = *(_WORD *)(v35 + 248);
          if ( v46 )
          {
            memmove(*(void **)(v45 + 16), *(const void **)(v35 + 256), *(unsigned __int16 *)(v35 + 248));
            v46 = *(_WORD *)(v35 + 248);
            v45 = *(_QWORD *)(v35 + 512);
          }
          *(_WORD *)(v45 + 8) = v46;
        }
        NtfsDecrementCloseCounts(a1, v35, 0LL, 1, 0, 1, 0LL);
        v47 = (signed __int64 *)(v35 + 448);
        *(_QWORD *)(v35 + 448) = 0LL;
        *(_QWORD *)(v35 + 24) = 0LL;
        v48 = (int *)(v35 + 184);
        v49 = *(_DWORD *)(v35 + 184);
        if ( (v49 & 0x20000) == 0 || *(__int64 *)(v35 + 32) >= 0 )
          goto LABEL_144;
        v50 = 0LL;
        if ( *v47 <= 0 )
          v50 = *v47;
        v51 = (__int64 *)(v35 + 40);
        if ( v50 <= *(_QWORD *)(v35 + 40) )
          goto LABEL_144;
        if ( (v49 & 0x200) != 0 )
        {
          v49 = *v48;
          v35 = v60;
        }
        v52 = *v47;
        if ( *v47 >= v50 )
        {
          if ( *v51 <= v50 )
          {
LABEL_143:
            *v51 = v50;
LABEL_144:
            *(_QWORD *)(v35 + 32) = 0LL;
            v55 = *v48;
            if ( (*v48 & 0x200) != 0 )
            {
              v55 = *v48;
              v35 = v60;
            }
            if ( (v55 & 0x20000) == 0 )
              goto LABEL_158;
            v56 = *v47;
            if ( *v47 < 0 )
              goto LABEL_148;
            if ( *(__int64 *)(v35 + 40) > 0 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v35 + 272) + 16LL) )
              {
                if ( (v55 & 0x200) == 0 )
                {
LABEL_157:
                  *v47 = 0LL;
                  goto LABEL_158;
                }
                v57 = v56 == 0;
LABEL_155:
                if ( !v57 )
                  v35 = v60;
                goto LABEL_157;
              }
              if ( v56 > 0 )
              {
LABEL_148:
                v57 = (v55 & 0x200) == 0;
                goto LABEL_155;
              }
            }
LABEL_158:
            *(_QWORD *)(v35 + 40) = 0LL;
            *(_DWORD *)(v35 + 240) = 0;
            *(_DWORD *)(v35 + 496) |= 0x40u;
            NtfsTeardownStructures(a1, v35, 0LL, 0, 0LL);
            NtfsReleaseAllResources(a1);
            TxfCloseHandlesForTransaction(a1, (__int64)v70, 0);
            v60 = 0LL;
            goto LABEL_159;
          }
          if ( *(_QWORD *)(*(_QWORD *)(v35 + 272) + 16LL) && v50 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v54 = (v50 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v54 < v52 )
            {
              if ( (v49 & 0x200) != 0 )
                v35 = v60;
              *v47 = v54;
            }
            goto LABEL_143;
          }
          if ( (v49 & 0x200) == 0 )
          {
LABEL_142:
            *v47 = v50;
            goto LABEL_143;
          }
          v53 = v52 == v50;
        }
        else
        {
          v53 = (v49 & 0x200) == 0;
        }
        if ( !v53 )
          v35 = v60;
        goto LABEL_142;
      }
    }
    else
    {
      v29 = v71;
      if ( ClfsLsnLess(&plsn1, v71) )
      {
        v27 = v29->ullOffset;
        goto LABEL_72;
      }
    }
    v28 = v65;
    v30 = v64;
    goto LABEL_80;
  }
  if ( (v70[2].offset.idxRecord & 0x10) != 0 )
    goto LABEL_63;
  v25 = plsn2;
  if ( !plsn2 )
    goto LABEL_62;
  if ( ClfsLsnLess(&plsn1, plsn2) )
  {
LABEL_63:
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22361, "Status", v12);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3233626LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3233627LL);
    ExRaiseStatus(-1073741566);
  }
  if ( !v25 )
  {
LABEL_62:
    if ( ClfsLsnLess(&plsn1, v71) )
      goto LABEL_63;
  }
LABEL_159:
  NtfsCleanupAttributeContext(idxRecord, v82);
}
