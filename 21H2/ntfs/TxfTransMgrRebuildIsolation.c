/*
 * XREFs of TxfTransMgrRebuildIsolation @ 0x1C026762C
 * Callers:
 *     TxfKtmNotification @ 0x1C002C230 (TxfKtmNotification.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000B9EC (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000DF80 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E010 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C00567B0 (TxfHardErrorFcn.c)
 *     TxfFreeAllTopsVersionsForTransactionAtRecovery @ 0x1C005BB84 (TxfFreeAllTopsVersionsForTransactionAtRecovery.c)
 *     TxfTransFreeze @ 0x1C016D938 (TxfTransFreeze.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C016DE48 (TxfTransCleanupOnTransEnd.c)
 *     TxfCloseHandlesForTransaction @ 0x1C016FC4C (TxfCloseHandlesForTransaction.c)
 *     TxfDereferenceTransaction @ 0x1C01897E4 (TxfDereferenceTransaction.c)
 *     TxfTransDoNextUndo @ 0x1C027BF24 (TxfTransDoNextUndo.c)
 */

__int64 __fastcall TxfTransMgrRebuildIsolation(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  ULONG_PTR v4; // rax
  LONGLONG v5; // rbx
  int v6; // r8d
  unsigned int v7; // r9d
  NTSTATUS appended; // eax
  int v9; // r12d
  CLFS_LSN *v10; // r12
  CLFS_LSN *v11; // rcx
  CLFS_LSN **v12; // rax
  CLFS_LSN *i; // rbx
  CLFS_LSN v14; // rax
  int Undo; // [rsp+50h] [rbp-318h]
  CLFS_LSN plsn; // [rsp+58h] [rbp-310h] BYREF
  CLFS_LSN plsn1; // [rsp+60h] [rbp-308h] BYREF
  int v19; // [rsp+68h] [rbp-300h]
  int v20; // [rsp+6Ch] [rbp-2FCh]
  int *v21; // [rsp+70h] [rbp-2F8h] BYREF
  LONGLONG rgcbReservation[6]; // [rsp+78h] [rbp-2F0h] BYREF
  __int64 v23; // [rsp+A8h] [rbp-2C0h] BYREF
  _OWORD v24[2]; // [rsp+B8h] [rbp-2B0h] BYREF
  __int64 v25; // [rsp+D8h] [rbp-290h]
  int v26[152]; // [rsp+E0h] [rbp-288h] BYREF

  rgcbReservation[5] = a2;
  memset(v24, 0, sizeof(v24));
  v25 = 0LL;
  Undo = 0;
  plsn.ullOffset = 0LL;
  plsn1.ullOffset = 0LL;
  v3 = *(_QWORD *)(a2 + 208);
  rgcbReservation[3] = v3;
  rgcbReservation[0] = 0LL;
  rgcbReservation[1] = (LONGLONG)v26;
  v21 = v26;
  memset(v26, 0, 600);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v21) )
    *((_WORD *)v21 + 1) = 600;
  v4 = NtfsInitializeTopLevelIrp((__int64)v24, 3, *(_QWORD *)(v3 + 16));
  NtfsUpdateIrpContextWithTopLevel((__int64)v26, v4);
  NtfsSetIrpContextVcb((__int64)v26, *(_QWORD *)(v3 + 16));
  TxfTransFreeze(a2, 1);
  v26[3] |= 0x10001u;
  v26[106] = v26[106] & 0xFFF7FFF7 | 8;
  v26[107] = v26[106];
  v5 = *(_QWORD *)(a2 + 48);
  rgcbReservation[4] = v5;
  v19 = *(_DWORD *)(a2 + 16);
  v20 = v19;
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x1000u);
  TxfFreeAllTopsVersionsForTransactionAtRecovery(a2);
  TxfTransCleanupOnTransEnd((__int64)v26, a2, 0LL, 1, 0);
  plsn = *(CLFS_LSN *)(a2 + 48);
  do
  {
    if ( ClfsLsnNull(&plsn) )
      break;
    plsn1 = plsn;
    Undo = TxfTransDoNextUndo((int)v26);
  }
  while ( Undo >= 0 );
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFEFFF);
  if ( *(_QWORD *)(a2 + 224) )
  {
    NtfsPurgeFileRecordCache((__int64)v26);
    v26[1] |= 0x200u;
    ClfsTerminateReadLog(*(PVOID *)(a2 + 224));
    v26[1] &= ~0x200u;
    *(_QWORD *)(a2 + 224) = 0LL;
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 528));
  }
  v6 = Undo;
  if ( Undo < 0 )
  {
    v7 = 3147759;
LABEL_16:
    TxfHardErrorFcn((__int64)v26, v3, v6, v7);
    goto LABEL_17;
  }
  NtfsPurgeFileRecordCache((__int64)v26);
  v26[1] |= 0x200u;
  rgcbReservation[0] = 80LL;
  appended = ClfsReserveAndAppendLog(*(PVOID *)(v3 + 512), 0LL, 0, 0LL, 0LL, 1u, rgcbReservation, 0, 0LL);
  Undo = appended;
  v26[1] &= ~0x200u;
  if ( appended < 0 )
  {
    v7 = 3147787;
LABEL_15:
    v6 = appended;
    goto LABEL_16;
  }
  if ( *(_DWORD *)(a2 + 288) )
  {
    NtfsPurgeFileRecordCache((__int64)v26);
    v26[1] |= 0x200u;
    appended = ClfsAllocReservedLog(*(PVOID *)(v3 + 512), *(_DWORD *)(a2 + 288), (PLONGLONG)(a2 + 280));
    Undo = appended;
    v26[1] &= ~0x200u;
    if ( appended < 0 )
    {
      v7 = 3147815;
      goto LABEL_15;
    }
  }
LABEL_17:
  v9 = v19;
  TxfCloseHandlesForTransaction((__int64)v26, a2, 1);
  *(_QWORD *)(a2 + 48) = v5;
  *(_DWORD *)(a2 + 16) = v9;
  if ( ClfsLsnLess(&plsn1, (const CLFS_LSN *)(a2 + 32)) )
  {
    *(CLFS_LSN *)(a2 + 32) = plsn1;
    KeWaitForSingleObject(*(PVOID *)(v3 + 184), Executive, 0, 0, 0LL);
    v10 = (CLFS_LSN *)(a2 + 120);
    v11 = *(CLFS_LSN **)(a2 + 120);
    v12 = *(CLFS_LSN ***)(a2 + 128);
    if ( v11[1].ullOffset != a2 + 120 || *v12 != v10 )
      goto LABEL_27;
    *v12 = v11;
    v11[1].ullOffset = (ULONGLONG)v12;
    for ( i = *(CLFS_LSN **)(v3 + 176);
          i != (CLFS_LSN *)(v3 + 168) && !ClfsLsnGreater(i - 11, &plsn1);
          i = (CLFS_LSN *)i[1].ullOffset )
    {
      ;
    }
    v14 = *i;
    if ( *(CLFS_LSN **)(i->ullOffset + 8) != i )
LABEL_27:
      __fastfail(3u);
    *v10 = v14;
    *(_QWORD *)(a2 + 128) = i;
    *(_QWORD *)(v14.ullOffset + 8) = v10;
    i->ullOffset = (ULONGLONG)v10;
    KeReleaseMutex(*(PRKMUTEX *)(v3 + 184), 0);
  }
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFDF);
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x4000u);
  v23 = a2;
  TxfDereferenceTransaction(&v23, 1);
  v26[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v26, 0);
  return (unsigned int)Undo;
}
