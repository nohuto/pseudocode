/*
 * XREFs of TxfRedoRenameStream @ 0x1C027666C
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C027B410 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CB20 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsSnapshotScb @ 0x1C0014DF4 (NtfsSnapshotScb.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     NtfsReleaseAllResources @ 0x1C0022048 (NtfsReleaseAllResources.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAllocation @ 0x1C00D95F4 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00DB4F4 (NtfsConvertToNonresident.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x1C010AE20 (NtfsCommitCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsAddPagingIoToFcb @ 0x1C0135990 (NtfsAddPagingIoToFcb.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0143968 (NtfsUpdateFileTimestampsForModification.c)
 *     TxfCloseHandlesForTransaction @ 0x1C016FC4C (TxfCloseHandlesForTransaction.c)
 *     NtOfsCloseAttribute @ 0x1C01830C8 (NtOfsCloseAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtOfsCreateAttributeEx @ 0x1C0193720 (NtOfsCreateAttributeEx.c)
 *     NtfsRenameAttributePriv @ 0x1C01F5370 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C01F6488 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C0213178 (NtfsFlushFcb.c)
 *     NtfsGrowNameBuffer @ 0x1C0234444 (NtfsGrowNameBuffer.c)
 *     NtfsAcquireQuotaControl @ 0x1C02390B8 (NtfsAcquireQuotaControl.c)
 *     TxfOpenFileCheckId @ 0x1C0265114 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoRenameStream(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  BOOLEAN v7; // r12
  __int64 v8; // rax
  WCHAR *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r14
  __int64 v12; // r15
  unsigned int i; // eax
  __int64 v14; // rcx
  __int64 v15; // r15
  int v16; // ebx
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r9
  _FILE_OBJECT *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // eax
  __int64 v27; // rax
  __int16 v28; // cx
  __int64 v29; // rax
  __int16 v30; // cx
  signed __int64 *v31; // rdx
  int *v32; // r11
  int v33; // r8d
  _QWORD *v34; // r15
  __int64 v35; // rcx
  __int64 *v36; // r14
  signed __int64 v37; // r9
  bool v38; // zf
  signed __int64 v39; // r10
  int v40; // ecx
  __int64 v41; // r8
  bool v42; // zf
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-168h]
  char v44; // [rsp+70h] [rbp-118h]
  __int64 v45; // [rsp+78h] [rbp-110h] BYREF
  BOOLEAN v46; // [rsp+80h] [rbp-108h]
  char v47; // [rsp+81h] [rbp-107h] BYREF
  char v48; // [rsp+82h] [rbp-106h]
  unsigned int v49; // [rsp+84h] [rbp-104h]
  int v50; // [rsp+88h] [rbp-100h]
  int v51[2]; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v52; // [rsp+98h] [rbp-F0h] BYREF
  CLFS_LSN plsn1; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v54; // [rsp+A8h] [rbp-E0h] BYREF
  __int64 v55; // [rsp+B0h] [rbp-D8h] BYREF
  UNICODE_STRING v56; // [rsp+B8h] [rbp-D0h] BYREF
  __int64 v57; // [rsp+C8h] [rbp-C0h] BYREF
  __int64 v58; // [rsp+D0h] [rbp-B8h] BYREF
  __int16 v59; // [rsp+D8h] [rbp-B0h]
  __int16 v60; // [rsp+DAh] [rbp-AEh]
  __int64 v61; // [rsp+E0h] [rbp-A8h]
  int v62[38]; // [rsp+F0h] [rbp-98h] BYREF

  v7 = 0;
  plsn1.ullOffset = 0LL;
  v57 = 0LL;
  v54 = 0LL;
  v56 = 0LL;
  v58 = 0LL;
  *(_QWORD *)v51 = 0LL;
  v52 = 0LL;
  v45 = 0LL;
  v55 = 0LL;
  v47 = 0;
  v48 = 0;
  memset(v62, 0, 0x58uLL);
  v60 = 2 * *(_WORD *)(a3 + 96);
  v59 = v60;
  if ( v60 )
    v8 = a3 + *(unsigned __int16 *)(a3 + 98);
  else
    v8 = 0LL;
  v61 = v8;
  v56.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v56.Length = v56.MaximumLength;
  if ( v56.MaximumLength )
    v9 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  else
    v9 = 0LL;
  v56.Buffer = v9;
  if ( (int)TxfOpenFileCheckId(
              a1,
              a2,
              a3,
              (__int64 *)(a3 + 80),
              (unsigned __int16 *)(a3 + 96),
              2,
              *(_BYTE *)(a3 + 74) & 8,
              &v47,
              &v57,
              &v54) < 0 )
    goto LABEL_124;
  NtfsDecodeFileObject(a1, v54, (__int64)&v58, v51, (__int64)&v52, (__int64)&v55, 1);
  v11 = *(_QWORD *)v51;
  if ( !*(_QWORD *)(*(_QWORD *)v51 + 112LL) )
  {
    NtfsAcquireExclusiveFcb(a1, *(__int64 *)v51, 0LL, 0);
    NtfsAddPagingIoToFcb(a1, v11, 0);
    NtfsReleaseFcbEx(a1, v11, 0);
  }
  v12 = 0LL;
  v46 = 0;
  if ( *(_WORD *)v11 == 1794 )
  {
    v12 = v11;
  }
  else if ( *(_QWORD *)(v11 + 16) )
  {
    v12 = *(_QWORD *)(v11 + 168);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v12 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v12 + 96) + 2168LL)) )
    {
      if ( v7 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
        v46 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v12 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_23;
    }
    if ( v7 )
      break;
LABEL_23:
    v7 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 112), 1u);
    v46 = v7;
    if ( !v7 )
      goto LABEL_31;
  }
  v49 = 0;
  for ( i = 0; ; ++i )
  {
    v49 = i;
    if ( i >= 2 )
      break;
    v14 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v14 || v14 == v11 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v11;
      break;
    }
  }
LABEL_31:
  NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
  v15 = v52;
  if ( (*(_DWORD *)(v52 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3233096LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, v51[0], 3233096LL);
  }
  plsn1 = *(CLFS_LSN *)(v11 + 240);
  if ( ClfsLsnLess((const CLFS_LSN *)(v11 + 240), (const CLFS_LSN *)(v11 + 256)) )
    plsn1 = *(CLFS_LSN *)(v11 + 256);
  if ( ClfsLsnLess(&plsn1, a4) && !v47 )
  {
    NtfsFlushFcb(a1, v11, 0);
    v44 = NtfsLookupInFileRecord(
            a1,
            v11,
            (_DWORD *)(v11 + 8),
            *(_DWORD *)(a3 + 108),
            &v56,
            0LL,
            1,
            0LL,
            0,
            (__int64)v62);
    v50 = NtOfsCreateAttributeEx(a1, v11, &v56, 0x80u, 1, 0, (PSLIST_ENTRY *)&v45);
    if ( v50 < 0 )
    {
      v16 = v50;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v50 < 0xFFFFFFED
        && v50 != -1073741802
        && (unsigned int)(v50 + 2147483643) > 1
        && v50 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v50, 3233164LL);
      }
      NtfsRaiseStatusInternal(a1, v16, 0, v51[0], 3233164LL);
    }
    v17 = v45;
    v52 = v45 + 32;
    if ( *(_QWORD *)(v45 + 32) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3233180LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, v51[0], 3233180LL);
    }
    v18 = *(_QWORD *)(v11 + 120);
    if ( v18 )
      NtfsAcquireQuotaControl(a1, v18);
    NtfsSnapshotScb(a1, v15);
    NtfsSnapshotScb(a1, v17);
    if ( !*(_WORD *)(v15 + 248) || !*(_WORD *)(v17 + 248) )
      v48 = 1;
    if ( *(_QWORD *)(v17 + 24) )
    {
      if ( (*(_DWORD *)(v17 + 184) & 8) != 0 )
      {
        if ( !v44 )
        {
          NtfsCleanupAttributeContext(v19, v62);
          memset(v62, 0, 0x58uLL);
        }
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(v17 + 168),
                (_DWORD *)(*(_QWORD *)(v17 + 168) + 8LL),
                *(_DWORD *)(v17 + 240),
                (PCUNICODE_STRING)(v17 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)v62)
          && (*(_DWORD *)(v17 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2u,
            3233228,
            v20,
            (int *)(*(_QWORD *)(v17 + 168) + 8LL),
            *(_QWORD *)(v17 + 168),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9003155CCLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3233228LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v17 + 168) + 8, *(_QWORD *)(v17 + 168), 3233228LL);
        }
        if ( !*(_BYTE *)(*(_QWORD *)v62 + 8LL) )
          NtfsConvertToNonresident(a1, v11, *(__int64 *)v62, 1, v62);
      }
      v21 = *(_FILE_OBJECT **)(v17 + 264);
      if ( !v21 )
      {
        NtfsCreateInternalAttributeStream(a1, v17, 0, 0, (__int64)&qword_1C0068140, 0LL);
        v21 = *(_FILE_OBJECT **)(v17 + 264);
      }
      NtfsDeleteAllocation(a1, v21, (struct _CC_FILE_SIZES *)v17, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsCleanupAttributeContext(v19, v62);
    v22 = *(_QWORD *)(v15 + 512);
    if ( v22 )
      NtfsGrowNameBuffer((const void **)(v22 + 8), *(_WORD *)(v17 + 248));
    v23 = *(_QWORD *)(v17 + 512);
    if ( v23 )
      NtfsGrowNameBuffer((const void **)(v23 + 8), *(_WORD *)(v15 + 248));
    NtfsRenameAttributePriv(a1, v15, v17, *(_DWORD *)(a3 + 112) & 2, *(_WORD *)(v15 + 444));
    if ( !a4 || (v26 = 1, (*(_DWORD *)(v11 + 4) & 0x100000) != 0) )
      v26 = 0;
    TxfUpdateTxfDataAttributeMembers(
      a1,
      v11,
      v24,
      v25,
      (__int64)Timeout,
      0,
      v26,
      (__int64 *)a4,
      (__int64 *)a4,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCommitCurrentTransaction(a1);
    NtfsUpdateFileTimestampsForModification(v54, v11, v55);
    if ( v48 )
      NtfsUpdateDefaultDataScb(v15, v17);
    v27 = *(_QWORD *)(v15 + 512);
    if ( v27 )
    {
      v28 = *(_WORD *)(v15 + 248);
      if ( v28 )
      {
        memmove(*(void **)(v27 + 16), *(const void **)(v15 + 256), *(unsigned __int16 *)(v15 + 248));
        v28 = *(_WORD *)(v15 + 248);
        v27 = *(_QWORD *)(v15 + 512);
      }
      *(_WORD *)(v27 + 8) = v28;
    }
    v29 = *(_QWORD *)(v17 + 512);
    if ( v29 )
    {
      v30 = *(_WORD *)(v17 + 248);
      if ( v30 )
      {
        memmove(*(void **)(v29 + 16), *(const void **)(v17 + 256), *(unsigned __int16 *)(v17 + 248));
        v30 = *(_WORD *)(v17 + 248);
        v29 = *(_QWORD *)(v17 + 512);
      }
      *(_WORD *)(v29 + 8) = v30;
    }
    NtfsDecrementCloseCounts(a1, v17, 0LL, 1, 0, 1, 0LL);
    v31 = (signed __int64 *)(v17 + 448);
    *(_QWORD *)(v17 + 448) = 0LL;
    *(_QWORD *)(v17 + 24) = 0LL;
    v32 = (int *)(v17 + 184);
    v33 = *(_DWORD *)(v17 + 184);
    v34 = (_QWORD *)v52;
    if ( (v33 & 0x20000) != 0 && *(__int64 *)v52 < 0 )
    {
      v35 = 0LL;
      if ( *v31 <= 0 )
        v35 = *v31;
      v36 = (__int64 *)(v17 + 40);
      if ( v35 > *(_QWORD *)(v17 + 40) )
      {
        if ( (v33 & 0x200) != 0 )
        {
          v33 = *v32;
          v17 = v45;
        }
        v37 = *v31;
        if ( *v31 < v35 )
        {
          v38 = (v33 & 0x200) == 0;
LABEL_105:
          if ( !v38 )
            v17 = v45;
          goto LABEL_107;
        }
        if ( *v36 > v35 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v17 + 272) + 16LL) || v35 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v33 & 0x200) != 0 )
            {
              v38 = v37 == v35;
              goto LABEL_105;
            }
LABEL_107:
            *v31 = v35;
          }
          else
          {
            v39 = (v35 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v39 < v37 )
            {
              if ( (v33 & 0x200) != 0 )
                v17 = v45;
              *v31 = v39;
            }
          }
        }
        *v36 = v35;
      }
    }
    *v34 = 0LL;
    v40 = *v32;
    if ( (*v32 & 0x200) != 0 )
    {
      v40 = *v32;
      v17 = v45;
    }
    if ( (v40 & 0x20000) != 0 )
    {
      v41 = *v31;
      if ( *v31 < 0 )
        goto LABEL_113;
      if ( *(__int64 *)(v17 + 40) > 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v17 + 272) + 16LL) )
        {
          if ( v41 > 0 )
          {
LABEL_113:
            v42 = (v40 & 0x200) == 0;
LABEL_120:
            if ( !v42 )
              v17 = v45;
            goto LABEL_122;
          }
        }
        else
        {
          if ( (v40 & 0x200) != 0 )
          {
            v42 = v41 == 0;
            goto LABEL_120;
          }
LABEL_122:
          *v31 = 0LL;
        }
      }
    }
    *(_QWORD *)(v17 + 40) = 0LL;
    *(_DWORD *)(v17 + 240) = 0;
    *(_DWORD *)(v17 + 496) |= 0x40u;
    NtfsTeardownStructures(a1, v17, 0LL, 0, 0LL);
    NtfsReleaseAllResources(a1);
    TxfCloseHandlesForTransaction(a1, a2, 0);
    v45 = 0LL;
  }
LABEL_124:
  NtfsCleanupAttributeContext(v10, v62);
}
