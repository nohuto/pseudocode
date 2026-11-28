/*
 * XREFs of TxfTransMgrPrepareCommit @ 0x1C016D3B8
 * Callers:
 *     TxfKtmNotification @ 0x1C002C230 (TxfKtmNotification.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C000B9EC (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000DF80 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E010 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     NtfsIoCallSelf @ 0x1C002CE70 (NtfsIoCallSelf.c)
 *     TxfWriteTxfUsnLogRecord @ 0x1C002D01C (TxfWriteTxfUsnLogRecord.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C00567B0 (TxfHardErrorFcn.c)
 *     WPP_SF_sq_guid_D @ 0x1C00582EC (WPP_SF_sq_guid_D.c)
 *     LfsFlushToLsn @ 0x1C01463D0 (LfsFlushToLsn.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C016D1C8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransFreeze @ 0x1C016D938 (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C016DA44 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C016DE48 (TxfTransCleanupOnTransEnd.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C016E4E8 (TxfActOnAllStreamsForTransaction.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C017029C (TxfWriteUsnRecordsAtCommit.c)
 *     TxfTransWriteLogArray @ 0x1C0172C04 (TxfTransWriteLogArray.c)
 *     TxfDereferenceTransaction @ 0x1C01897E4 (TxfDereferenceTransaction.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C0270ABC (TxfDoStdInfoLoggingForExpiredHandles.c)
 */

__int64 __fastcall TxfTransMgrPrepareCommit(__int64 a1, int a2, bool *a3)
{
  struct _ERESOURCE *v6; // rcx
  ULONG_PTR v7; // rax
  int v8; // ecx
  __int64 v9; // rdx
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // r14
  int v13; // eax
  int v14; // ecx
  int v15; // r14d
  __int64 v16; // r8
  int v17; // r9d
  int v18; // eax
  int v19; // edx
  __int64 v20; // r9
  NTSTATUS appended; // eax
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // ecx
  PLONGLONG rgcbReservation; // [rsp+30h] [rbp-3A8h]
  int v29; // [rsp+50h] [rbp-388h] BYREF
  __int64 *v30; // [rsp+58h] [rbp-380h] BYREF
  CLFS_LSN v31[3]; // [rsp+60h] [rbp-378h] BYREF
  LONGLONG v32; // [rsp+78h] [rbp-360h] BYREF
  __int64 v33; // [rsp+80h] [rbp-358h] BYREF
  _QWORD *v34; // [rsp+88h] [rbp-350h] BYREF
  int v35; // [rsp+90h] [rbp-348h]
  _OWORD v36[2]; // [rsp+A0h] [rbp-338h] BYREF
  __int64 v37; // [rsp+C0h] [rbp-318h]
  _QWORD v38[12]; // [rsp+D0h] [rbp-308h] BYREF
  __int64 v39[76]; // [rsp+130h] [rbp-2A8h] BYREF

  v31[1].ullOffset = a1;
  v31[2].ullOffset = (ULONGLONG)a3;
  memset(v36, 0, sizeof(v36));
  v37 = 0LL;
  memset(&v39[62], 0, 0x68uLL);
  v29 = 0;
  memset(v38, 0, sizeof(v38));
  v31[0].ullOffset = 0LL;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v6 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
  if ( (*(_DWORD *)(a1 + 16) & 0x80000) == 0 )
  {
    ExReleaseResourceLite(v6);
    v30 = v39;
    memset(v39, 0, 0x1F0uLL);
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v30) )
      *((_WORD *)v30 + 1) = 600;
    NtfsSetIrpContextVcb((__int64)v39, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
    v7 = NtfsInitializeTopLevelIrp((__int64)v36, 3, v39[12]);
    NtfsUpdateIrpContextWithTopLevel((__int64)v39, v7);
    HIDWORD(v39[1]) |= 0x10001u;
    v8 = HIDWORD(v39[53]) | 0x100000;
    HIDWORD(v39[53]) |= 0x100000u;
    if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
      HIDWORD(v39[53]) = v8 | 0x40;
    TxfTransFreeze(a1, 1LL);
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x8000u);
    v10 = *(_DWORD *)(a1 + 16) & 0x40;
    *a3 = v10 == 0;
    if ( !a2
      && v10
      && (*(_DWORD *)(a1 + 16) & 4) != 0
      && *(_QWORD *)(a1 + 232)
      && !(unsigned __int8)TmIsKTMCommitCoordinator() )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863890LL, 3218271LL);
      v29 = -1072103406;
    }
    if ( *a3 )
    {
      a2 = 1;
    }
    else if ( v29 >= 0 )
    {
      v11 = *(_DWORD *)(a1 + 16);
      if ( (v11 & 1) == 0 )
      {
        v12 = *(_QWORD *)(a1 + 208);
        v13 = *(_DWORD *)(v12 + 128);
        if ( (v13 & 0x10000000) == 0 && ((v13 & 0x40000000) == 0 || (v11 & 0x9000000) == 0) )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v12 + 8912));
          v31[0] = *(CLFS_LSN *)(v12 + 8920);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v12 + 8912));
          v29 = TxfActOnAllStreamsForTransaction((unsigned int)v39, 3, v31);
          NtfsPurgeFileRecordCache((__int64)v39);
          if ( v29 >= 0 && (*(_DWORD *)(a1 + 16) & 0x9000000) == 0 )
            LfsFlushToLsn(*(_QWORD *)(v39[12] + 232), NtfsLargeMax);
        }
        if ( v29 >= 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x9000000) != 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 208) + 128LL) & 0x40000000) == 0 )
            v29 = TxfDoStdInfoLoggingForExpiredHandles(v39, a1);
          if ( v29 >= 0 )
          {
            v29 = TxfUsnProcessingForFilesOnModifiedListAtEOT((__int64)v39, a1, 1);
            if ( v29 >= 0 )
              v29 = TxfWriteTxfUsnLogRecord(a1, 0);
          }
        }
        if ( (*(_DWORD *)(a1 + 16) & 0x80000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863893LL, 3218460LL);
          v29 = -1072103403;
        }
      }
    }
    if ( *a3 )
    {
      TxfTransCleanupOnTransEnd((unsigned int)v39, a1, 1, 0, 0);
    }
    else
    {
      if ( v29 < 0 )
        goto LABEL_43;
      if ( *(int *)(*(_QWORD *)(a1 + 208) + 128LL) >= 0 || a2 && (*(_DWORD *)(a1 + 16) & 1) == 0 )
        v14 = 2;
      else
        v14 = 1;
      v15 = v14 | 4;
      if ( (*(_DWORD *)(a1 + 16) & 0x20) != 0 )
        v15 = v14;
      memset((char *)v38 + 2, 0, 0x56uLL);
      if ( a2 )
        LOWORD(v38[0]) = 16;
      else
        LOWORD(v38[0]) = 4;
      v38[11] = *(_QWORD *)(a1 + 384);
      v34 = v38;
      v35 = 96;
      TxfTransWriteLogArray(a1, (unsigned int)&v34, 1, v15, (__int64)v39, 0, 0, 0, (__int64)&v29);
      if ( !a2 )
      {
        if ( v29 >= 0 )
        {
          KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 24) + 56LL));
          _InterlockedOr((volatile signed __int32 *)(a1 + 16), 1u);
        }
        goto LABEL_43;
      }
      if ( v29 < 0 )
      {
LABEL_43:
        v33 = a1;
        LOBYTE(v9) = 1;
        TxfDereferenceTransaction(&v33, v9);
        HIDWORD(v39[1]) &= ~0x10000u;
        LOBYTE(v20) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)v39, 0LL, 0, v20, 1);
        return (unsigned int)v29;
      }
      v17 = NtfsIoCallSelf((__int64)v39, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 280LL) + 264LL), v16, 0);
      if ( v17 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (v39[2] & 0x100000) == 0 )
      {
        LODWORD(rgcbReservation) = v17;
        WPP_SF_sq_guid_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_d5a8cf7e1607313706c57fcbac04f44e_Traceguids,
          "TxfTransMgrPrepareCommit",
          *(_QWORD *)(a1 + 208),
          *(_QWORD *)(a1 + 208) + 672LL,
          rgcbReservation);
      }
      _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 208) + 240LL), 1uLL);
      if ( (*(_DWORD *)(a1 + 16) & 0x21) == 0 && !*a3 )
      {
        v32 = -96LL;
        NtfsPurgeFileRecordCache((__int64)v39);
        HIDWORD(v39[0]) |= 0x200u;
        appended = ClfsReserveAndAppendLog(
                     *(PVOID *)(*(_QWORD *)(a1 + 208) + 512LL),
                     0LL,
                     0,
                     0LL,
                     0LL,
                     1u,
                     &v32,
                     0,
                     0LL);
        HIDWORD(v39[0]) &= ~0x200u;
        if ( appended < 0 )
          TxfHardErrorFcn((__int64)v39, *(_QWORD *)(a1 + 208), appended, 0x311CC8u);
      }
      v18 = TxfWriteUsnRecordsAtCommit((unsigned int)v39);
      v19 = v18;
      v29 = v18;
      if ( v18 < 0 )
      {
        if ( v18 == -1073741801
          || (v23 = (unsigned int)(v18 + 1073741697), (unsigned int)v23 <= 0x22)
          && (v24 = 0x408000001LL, _bittest64(&v24, v23)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v19 == -1072037845
               || v19 == -1073741202
               || v19 == -1073741435
               || v19 == -1073741496
               || (v25 = (unsigned int)(v19 + 1073741667), (unsigned int)v25 <= 0x23)
               && (v26 = 0x800000041LL, _bittest64(&v26, v25))
               || (unsigned int)(v19 + 1073741811) <= 0x15 && (v27 = 2097219, _bittest(&v27, v19 + 1073741811))
               || v19 == -2147483626
               || v19 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
      }
      v29 = 0;
      TxfTransCleanupOnTransEnd((unsigned int)v39, a1, 1, 0, 0);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFE);
    }
    TxfRemoveTransactionFromList(a1);
    goto LABEL_43;
  }
  ExReleaseResourceLite(v6);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 3218182LL);
  return 3222863875LL;
}
