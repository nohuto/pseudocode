/*
 * XREFs of NtOfsCreateAttributeEx @ 0x1C0193720
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C002E6D0 (NtfsSetDesiredStorageClass.c)
 *     NtfsClearDesiredStorageClass @ 0x1C0049480 (NtfsClearDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C0060F00 (EfsResetStreamTransition.c)
 *     NtfsInitializeRepairLog @ 0x1C01903EC (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C0190C00 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C01919AC (TxfInitializeTopsStream.c)
 *     NtfsInitializeSecurity @ 0x1C0195430 (NtfsInitializeSecurity.c)
 *     NtfsSetupUsnJournal @ 0x1C01B04A0 (NtfsSetupUsnJournal.c)
 *     NtfsStreamRename @ 0x1C0211CE4 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C027666C (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0282090 (TxfUndoRenameStream.c)
 *     EfsSetStreamTransition @ 0x1C02893F0 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x1C028C3A4 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C028C498 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C028C620 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C028CEDC (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C028D3C4 (EfsReadEfsData.c)
 *     SetEfsData @ 0x1C028F8C4 (SetEfsData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CB20 (NtfsDecrementCloseCounts.c)
 *     NtfsIncrementCloseCounts @ 0x1C0015230 (NtfsIncrementCloseCounts.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0121DC0 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C01406A4 (NtfsDeleteInternalAttributeStream.c)
 *     NtOfsFlushAttribute @ 0x1C01830F4 (NtOfsFlushAttribute.c)
 *     NtfsAcquireQuotaControl @ 0x1C02390B8 (NtfsAcquireQuotaControl.c)
 *     NtfsUpdateFileQuota @ 0x1C023D3C8 (NtfsUpdateFileQuota.c)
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
  int v16; // r9d
  int Next; // eax
  int v18; // eax
  __int64 v19; // r8
  PVOID v21[11]; // [rsp+80h] [rbp-88h] BYREF
  char v22; // [rsp+128h] [rbp+20h] BYREF

  v22 = 0;
  v11 = 0;
  if ( ((a4 - 128) & 0xFFFFFF7F) == 0 )
  {
    memset(v21, 0, sizeof(v21));
    v22 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), a4, a3, 0LL, 1, 0LL, 0, (__int64)v21);
    if ( v22 )
    {
      if ( a5 )
      {
LABEL_8:
        v14 = NtfsCreateScb(a1, a2, a4, (const void **)a3, 0, 0LL, &v22);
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
            if ( v22 )
            {
              NtOfsFlushAttribute(a1, (__int64)v14, 1);
              NtfsDeleteInternalAttributeStream(a1, (__int64)v14, 1, 0);
              Next = (int)v14[31].Next;
            }
            LODWORD(v14[31].Next) = Next | 0x20;
            v18 = *((_DWORD *)&v14[11].Next + 2);
            if ( (v18 & 0x200) != 0 )
            {
              v18 = *((_DWORD *)&v14[11].Next + 2);
              v11 = 0;
            }
            if ( (v18 & 0x20000) != 0 && v14[28].Next != (_SLIST_ENTRY *)0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v18 & 0x200) != 0 )
                v11 = 0;
              v14[28].Next = (_SLIST_ENTRY *)0x7FFFFFFFFFFFFFFFLL;
            }
            *((_QWORD *)&v14[2].Next + 1) = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        if ( !*((_QWORD *)&v14[16].Next + 1) && ((__int64)v14[31].Next & 1) == 0 )
          NtfsCreateInternalAttributeStream(a1, (__int64)v14, 1, 0, 0LL, 0LL);
        NtfsUpdateScbFromAttribute(a1, (__int64)v14, (__int64)v21[0], v16);
        goto LABEL_40;
      }
      v11 = -1073741771;
      if ( NtfsStatusDebugFlags )
      {
        v19 = 2883898LL;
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
        NtfsCleanupAttributeContext(v12, v21);
        memset(v21, 0, sizeof(v21));
        NtfsCreateAttributeWithValue(a1, a2, a4, a3, 0LL, 0, 0, 0LL, 1, v21);
        if ( v13 && *(_QWORD *)(a2 + 120) && (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
          NtfsUpdateFileQuota(a1, 1);
        goto LABEL_8;
      }
      v11 = -1073741772;
      if ( NtfsStatusDebugFlags )
      {
        v19 = 2883908LL;
LABEL_25:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v19);
      }
    }
    v14 = 0LL;
LABEL_40:
    NtfsCleanupAttributeContext(v12, v21);
    *a7 = v14;
    return v11;
  }
  *a7 = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2883807LL);
  return 3221225485LL;
}
