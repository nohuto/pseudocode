/*
 * XREFs of NtOfsCreateAttributeEx @ 0x1C01945BC
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C002D2F4 (NtfsSetDesiredStorageClass.c)
 *     NtfsClearDesiredStorageClass @ 0x1C0047DD0 (NtfsClearDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C005F790 (EfsResetStreamTransition.c)
 *     NtfsInitializeRepairLog @ 0x1C0191288 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C0191A9C (NtfsCreateCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C0192848 (TxfInitializeTopsStream.c)
 *     NtfsInitializeSecurity @ 0x1C019D47C (NtfsInitializeSecurity.c)
 *     NtfsSetupUsnJournal @ 0x1C01A6000 (NtfsSetupUsnJournal.c)
 *     NtfsStreamRename @ 0x1C020E06C (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C0271790 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C027D1B4 (TxfUndoRenameStream.c)
 *     EfsSetStreamTransition @ 0x1C0284430 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x1C0287334 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C0287428 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02875B0 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0287E6C (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C0288354 (EfsReadEfsData.c)
 *     SetEfsData @ 0x1C028A7D0 (SetEfsData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C0018E60 (NtfsDecrementCloseCounts.c)
 *     NtfsIncrementCloseCounts @ 0x1C001A1E0 (NtfsIncrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011328C (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0131E10 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0148C20 (NtfsDeleteInternalAttributeStream.c)
 *     NtOfsFlushAttribute @ 0x1C0175B98 (NtOfsFlushAttribute.c)
 *     NtfsAcquireQuotaControl @ 0x1C0235258 (NtfsAcquireQuotaControl.c)
 *     NtfsUpdateFileQuota @ 0x1C023928C (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtOfsCreateAttributeEx(
        __int64 a1,
        __int64 a2,
        UNICODE_STRING *a3,
        unsigned int a4,
        int a5,
        int a6,
        PSLIST_ENTRY *a7)
{
  unsigned int v11; // edi
  __int64 v12; // rcx
  char v13; // r14
  PSLIST_ENTRY v14; // rbx
  __int64 v15; // rcx
  int Next; // eax
  int v17; // eax
  __int64 v18; // r8
  PVOID v20[11]; // [rsp+80h] [rbp-88h] BYREF
  char v21; // [rsp+128h] [rbp+20h] BYREF

  v21 = 0;
  v11 = 0;
  if ( ((a4 - 128) & 0xFFFFFF7F) == 0 )
  {
    memset(v20, 0, sizeof(v20));
    v21 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), a4, a3, 0LL, 1, 0LL, 0, (__int64)v20);
    if ( v21 )
    {
      if ( a5 )
      {
LABEL_8:
        v14 = NtfsCreateScb(a1, a2, a4, (const void **)a3, 0, 0LL, &v21);
        NtfsIncrementCloseCounts((__int64)v14, 1, 0);
        if ( a6 )
        {
          Next = *(_DWORD *)(v15 + 496);
          if ( (Next & 0x20) == 0 )
          {
            if ( LODWORD(v14[12].Next) > 1 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225539LL, 2883941LL);
              NtfsRaiseStatusInternal(a1, -1073741757, 0, 0, 2883941LL);
            }
            if ( v21 )
            {
              NtOfsFlushAttribute(a1, (__int64)v14, 1);
              NtfsDeleteInternalAttributeStream(a1, (__int64)v14, 1, 0);
              Next = (int)v14[31].Next;
            }
            LODWORD(v14[31].Next) = Next | 0x20;
            v17 = *((_DWORD *)&v14[11].Next + 2);
            if ( (v17 & 0x200) != 0 )
            {
              v17 = *((_DWORD *)&v14[11].Next + 2);
              v11 = 0;
            }
            if ( (v17 & 0x20000) != 0 && v14[28].Next != (_SLIST_ENTRY *)0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v17 & 0x200) != 0 )
                v11 = 0;
              v14[28].Next = (_SLIST_ENTRY *)0x7FFFFFFFFFFFFFFFLL;
            }
            *((_QWORD *)&v14[2].Next + 1) = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        if ( !*((_QWORD *)&v14[16].Next + 1) && ((__int64)v14[31].Next & 1) == 0 )
          NtfsCreateInternalAttributeStream(a1, (__int64)v14, 1, 0, 0LL, 0LL);
        NtfsUpdateScbFromAttribute(a1, (__int64)v14, (__int64)v20[0]);
        goto LABEL_40;
      }
      v11 = -1073741771;
      if ( NtfsStatusDebugFlags )
      {
        v18 = 2883898LL;
        goto LABEL_25;
      }
    }
    else
    {
      if ( a5 <= 1 )
      {
        v13 = 0;
        if ( a4 == 128 && *(_QWORD *)(a2 + 120) )
        {
          NtfsAcquireQuotaControl(a1);
          v13 = 1;
        }
        NtfsCleanupAttributeContext(v12, v20);
        memset(v20, 0, sizeof(v20));
        NtfsCreateAttributeWithValue(a1, a2, a4, a3, 0LL, 0, 0, 0LL, 1, v20);
        if ( v13 && *(_QWORD *)(a2 + 120) && (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
          NtfsUpdateFileQuota(a1, 1);
        goto LABEL_8;
      }
      v11 = -1073741772;
      if ( NtfsStatusDebugFlags )
      {
        v18 = 2883908LL;
LABEL_25:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v18);
      }
    }
    v14 = 0LL;
LABEL_40:
    NtfsCleanupAttributeContext(v12, v20);
    *a7 = v14;
    return v11;
  }
  *a7 = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2883807LL);
  return 3221225485LL;
}
