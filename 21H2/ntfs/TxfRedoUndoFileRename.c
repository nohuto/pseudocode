/*
 * XREFs of TxfRedoUndoFileRename @ 0x1C0277E3C
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C027149C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C027B410 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C027BF24 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     TxfRaiseOnTempTransLock @ 0x1C002D780 (TxfRaiseOnTempTransLock.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C005DBD8 (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C005DDF8 (TxfDoTempTxLock.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015A028 (NtfsAcquireExclusiveVcb.c)
 *     TxfTransWriteLogArray @ 0x1C0172C04 (TxfTransWriteLogArray.c)
 *     TxfOpenFileCheckId @ 0x1C0265114 (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0269F40 (TxfOpenByNameInParentWithHandle.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C026D914 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026DD84 (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C0272010 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C02727E8 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoUndoFileRename(
        __int64 a1,
        CLFS_LSN *a2,
        char a3,
        __int64 a4,
        CLFS_LSN *a5,
        CLFS_LSN *a6,
        HANDLE *a7,
        HANDLE *a8)
{
  int v12; // ebx
  __int64 v13; // r15
  __int64 v14; // r13
  __int64 v15; // rax
  int v16; // eax
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  int v22; // r12d
  int v23; // eax
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rax
  HANDLE *v31; // r15
  __int64 v32; // r12
  char v33; // dl
  __int64 v34; // r8
  char *v35; // rdx
  char v36; // r13
  __int64 v37; // r8
  char v38; // r15
  char *v39; // rdx
  char v40; // al
  __int64 v41; // rbx
  char v42; // dl
  unsigned int v43; // ecx
  ULONGLONG v44; // rax
  int v45; // [rsp+28h] [rbp-190h]
  char v46; // [rsp+60h] [rbp-158h]
  char v47[7]; // [rsp+61h] [rbp-157h] BYREF
  char v48; // [rsp+68h] [rbp-150h]
  char v49; // [rsp+69h] [rbp-14Fh]
  char v50; // [rsp+6Ah] [rbp-14Eh]
  __int64 v51; // [rsp+70h] [rbp-148h] BYREF
  _QWORD *v52; // [rsp+78h] [rbp-140h] BYREF
  __int64 v53; // [rsp+80h] [rbp-138h] BYREF
  __int64 v54; // [rsp+88h] [rbp-130h] BYREF
  __int64 ullOffset; // [rsp+90h] [rbp-128h] BYREF
  __int64 v56; // [rsp+98h] [rbp-120h]
  __int64 v57; // [rsp+A0h] [rbp-118h]
  CLFS_LSN *v58; // [rsp+A8h] [rbp-110h]
  void *v59; // [rsp+B0h] [rbp-108h] BYREF
  void *v60; // [rsp+B8h] [rbp-100h] BYREF
  CLFS_LSN *v61; // [rsp+C0h] [rbp-F8h]
  HANDLE *v62; // [rsp+C8h] [rbp-F0h]
  HANDLE *v63; // [rsp+D0h] [rbp-E8h]
  __int64 v64; // [rsp+D8h] [rbp-E0h]
  _OWORD v65[5]; // [rsp+E0h] [rbp-D8h] BYREF
  CLFS_WRITE_ENTRY v66; // [rsp+130h] [rbp-88h] BYREF
  __int64 v67; // [rsp+140h] [rbp-78h]
  int v68; // [rsp+148h] [rbp-70h]
  __int64 v69; // [rsp+150h] [rbp-68h]
  int v70; // [rsp+158h] [rbp-60h]
  __int64 v71; // [rsp+160h] [rbp-58h]
  unsigned int v72; // [rsp+168h] [rbp-50h]

  v47[0] = a3;
  v64 = a1;
  v61 = a6;
  v63 = a7;
  v62 = a8;
  v12 = 0;
  v60 = 0LL;
  v59 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v52 = 0LL;
  v51 = 0LL;
  v48 = 8;
  v49 = 8;
  *(_WORD *)&v47[1] = 0;
  v13 = 0LL;
  v14 = 0LL;
  ullOffset = 0LL;
  if ( a3 || (v46 = 0, a6) )
    v46 = 1;
  if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
  {
    TxfRebuildNamespaceIsolationDuringRecovery(a1, a2, a4, (__int64 *)(a4 + 168), 0LL, a4 + 184, 1);
    NtfsCleanupIrpContext(a1, 0);
    TxfRebuildNamespaceIsolationDuringRecovery(a1, a2, a4, (__int64 *)(a4 + 80), 0LL, a4 + 96, 0);
    return;
  }
  if ( a6 )
    a5 = a6;
  v58 = a5;
  TxfOpenFileCheckId(a1, (__int64)a2, a4, (__int64 *)(a4 + 80), 0LL, 2, 0, 0LL, &v59, &v54);
  TxfOpenFileCheckId(a1, (__int64)a2, a4, (__int64 *)(a4 + 168), 0LL, 2, 0, 0LL, &v60, &v53);
  if ( v53 )
    v57 = *(_QWORD *)(v53 + 24);
  else
    v57 = 0LL;
  if ( v54 )
    v15 = *(_QWORD *)(v54 + 24);
  else
    v15 = 0LL;
  v56 = v15;
  if ( v54 )
  {
    v16 = TxfOpenByNameInParentWithHandle(
            a1,
            (__int64)a2,
            v59,
            (WCHAR *)(a4 + *(unsigned __int16 *)(a4 + 98)),
            *(_WORD *)(a4 + 96),
            v45,
            a7,
            (PVOID *)&v51);
    v12 = v16;
    *(_DWORD *)&v47[3] = v16;
    if ( v16 < 0 && v16 != -1073741772 && v16 != -1073741766 && v16 != -1072103368 )
    {
      if ( v16 == -1073741801
        || (v17 = (unsigned int)(v16 + 1073741697), (unsigned int)v17 <= 0x22)
        && (v18 = 0x408000001LL, _bittest64(&v18, v17)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v19 = (unsigned int)(v12 + 1073741667), (unsigned int)v19 <= 0x23)
             && (v20 = 0x800000041LL, _bittest64(&v20, v19))
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v21 = 2097219, _bittest(&v21, v12 + 1073741811))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags
        && *(_DWORD *)&v47[3] < 0xFFFFFFED
        && *(_DWORD *)&v47[3] != -1073741802
        && (unsigned int)(*(_DWORD *)&v47[3] + 2147483643) > 1
        && *(_DWORD *)&v47[3] != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, *(unsigned int *)&v47[3], 3238529LL);
      }
      ExRaiseStatus(*(NTSTATUS *)&v47[3]);
    }
    if ( v51 )
      v13 = *(_QWORD *)(v51 + 24);
  }
  v22 = v12;
  if ( v53 )
  {
    v23 = TxfOpenByNameInParentWithHandle(
            a1,
            (__int64)a2,
            v60,
            (WCHAR *)(a4 + *(unsigned __int16 *)(a4 + 186)),
            *(_WORD *)(a4 + 184),
            v45,
            v62,
            (PVOID *)&v52);
    v12 = v23;
    *(_DWORD *)&v47[3] = v23;
    if ( v23 < 0 && v23 != -1073741772 && v23 != -1073741766 && v23 != -1072103368 )
    {
      if ( v23 == -1073741801
        || (v24 = (unsigned int)(v23 + 1073741697), (unsigned int)v24 <= 0x22)
        && (v25 = 0x408000001LL, _bittest64(&v25, v24)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v26 = (unsigned int)(v12 + 1073741667), (unsigned int)v26 <= 0x23)
             && (v27 = 0x800000041LL, _bittest64(&v27, v26))
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v28 = 2097219, _bittest(&v28, v12 + 1073741811))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags
        && *(_DWORD *)&v47[3] < 0xFFFFFFED
        && *(_DWORD *)&v47[3] != -1073741802
        && (unsigned int)(*(_DWORD *)&v47[3] + 2147483643) > 1
        && *(_DWORD *)&v47[3] != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, *(unsigned int *)&v47[3], 3238566LL);
      }
      ExRaiseStatus(*(NTSTATUS *)&v47[3]);
    }
    if ( v52 )
      v14 = v52[3];
  }
  *(_DWORD *)&v47[3] = v22;
  if ( v51 )
  {
    *(_DWORD *)&v47[3] = v22;
    if ( v52 )
    {
      v29 = *(_QWORD *)(*(_QWORD *)(v51 + 32) + 72LL);
      v30 = v52[4];
      *(_DWORD *)&v47[3] = v22;
      if ( v29 == *(_QWORD *)(v30 + 72) )
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v31 = v63;
        ZwClose(*v63);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        *v31 = 0LL;
        v51 = 0LL;
        v13 = 0LL;
        *(_DWORD *)&v47[3] = -1073741772;
      }
    }
  }
  v32 = v56;
  v33 = v46;
  if ( v57 && v56 )
  {
    if ( v46 )
    {
      if ( v13 || !v14 )
        goto LABEL_93;
    }
    else if ( !v13 || v14 )
    {
      goto LABEL_93;
    }
    v47[2] = 1;
    if ( v57 == v56 && (v13 && *(_DWORD *)(v13 + 240) == 128 || v14 && *(_DWORD *)(v14 + 240) == 128) )
      NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), 1);
    else
      NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a1 + 96), 1);
    v47[1] = 1;
    v33 = v46;
  }
LABEL_93:
  if ( v54 )
  {
    if ( v14 && (*(_DWORD *)(*(_QWORD *)(v14 + 168) + 4LL) & 0x40000) != 0 )
      v34 = (__int64)v52;
    else
      v34 = 0LL;
    if ( v33 )
      v35 = (char *)TxfData + 160;
    else
      v35 = (char *)TxfData + 192;
    v36 = TxfDoAddRemoveNameOnAbortRecoveryCheck(
            a1,
            v35,
            *(int *)&v47[3],
            v54,
            v34,
            v51,
            (_QWORD *)(a4 + 8),
            v58,
            v47[0],
            v61 != 0LL,
            &v47[1]);
    v50 = v36;
    if ( !v47[2] )
    {
      if ( v13 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v13 + 168) + 104LL) + 64LL)) )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 168), 0);
      if ( v32 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v32 + 168) + 104LL) + 64LL)) )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v32 + 168), 0);
    }
  }
  else
  {
    v36 = v48;
  }
  if ( v53 )
  {
    if ( v13 && (*(_DWORD *)(*(_QWORD *)(v13 + 168) + 4LL) & 0x40000) != 0 )
      v37 = v51;
    else
      v37 = 0LL;
    v38 = v46;
    if ( v46 )
      v39 = (char *)TxfData + 192;
    else
      v39 = (char *)TxfData + 160;
    v40 = TxfDoAddRemoveNameOnAbortRecoveryCheck(
            a1,
            v39,
            v12,
            v53,
            v37,
            (__int64)v52,
            (_QWORD *)(a4 + 8),
            v58,
            v47[0],
            v61 != 0LL,
            &v47[1]);
  }
  else
  {
    v38 = v46;
    v40 = v49;
  }
  if ( v40 != v36 || v36 == 2 || v47[0] && v36 != 4 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 27446, "Status", -1073741566);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3238711LL);
    ExRaiseStatus(-1073741566);
  }
  if ( v36 == 8 )
    goto LABEL_145;
  v41 = v57;
  if ( !*(_QWORD *)(*(_QWORD *)(v57 + 168) + 328LL) )
    TxfRebuildTxfStructuresForRecovery(a1, v57, (__int64)a2, 0LL);
  if ( !*(_QWORD *)(*(_QWORD *)(v32 + 168) + 328LL) )
    TxfRebuildTxfStructuresForRecovery(a1, v32, (__int64)a2, 0LL);
  v42 = v47[0];
  if ( v47[0] )
  {
    if ( !TxfAlreadyWroteClr(a1, a2, 4, 1) )
    {
      memset(v65, 0, sizeof(v65));
      TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v32 + 168));
      if ( v32 != v41 )
        TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v41 + 168));
      v65[0] = *(_OWORD *)a4;
      v65[1] = *(_OWORD *)(a4 + 16);
      v65[2] = *(_OWORD *)(a4 + 32);
      v65[3] = *(_OWORD *)(a4 + 48);
      v65[4] = *(_OWORD *)(a4 + 64);
      LOWORD(v65[0]) = 65;
      v66.Buffer = v65;
      v66.ByteLength = 80;
      v67 = a4 + 168;
      v68 = 88;
      v69 = a4 + 80;
      v70 = 88;
      v71 = a4 + 256;
      v43 = *(_DWORD *)(a4 + 68);
      v72 = v43 - 256;
      if ( v43 <= 0x100 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 27559, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3238824LL);
        ExRaiseStatus(-1073741566);
      }
      ullOffset = TxfTransWriteLogArray(
                    (LONGLONG)a2,
                    &v66,
                    4u,
                    ~(unsigned __int8)(a2[2].offset.idxRecord >> 3) & 4,
                    a1,
                    0,
                    1,
                    0,
                    0LL).ullOffset;
      TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v41 + 168) + 328LL), (CLFS_LSN *)&a2[42].ullOffset);
      if ( v32 != v41 )
        TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v32 + 168) + 328LL), (CLFS_LSN *)&a2[43].ullOffset);
      v42 = v47[0];
      goto LABEL_142;
    }
    v44 = a2[37].ullOffset;
    v42 = v47[0];
  }
  else
  {
    v44 = v58->ullOffset;
  }
  ullOffset = v44;
LABEL_142:
  LOBYTE(v45) = v42;
  if ( v38 )
    TxfDoAddRemoveNameWork(
      a1,
      (__int64)a2,
      a4,
      a4 + 184,
      (__int16 *)(a4 + 96),
      v45,
      &ullOffset,
      v53,
      v54,
      (__int64)v52,
      0LL);
  else
    TxfDoAddRemoveNameWork(a1, (__int64)a2, a4, a4 + 96, (__int16 *)(a4 + 184), v45, &ullOffset, v54, v53, v51, 0LL);
LABEL_145:
  if ( v47[1] )
    NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
}
