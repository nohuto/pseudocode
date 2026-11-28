/*
 * XREFs of TxfCriticalRmWorkItem @ 0x1C01A8840
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C01A7BD4 (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000B9EC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000DF80 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E010 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00455E0 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TxfAdvanceBaseLsn @ 0x1C005CD74 (TxfAdvanceBaseLsn.c)
 *     TxfDeleteTxfRmcb @ 0x1C0186884 (TxfDeleteTxfRmcb.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C01A9410 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C01A948C (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfAsyncCheckpoint @ 0x1C026C4D4 (TxfAsyncCheckpoint.c)
 *     TxfHandleLogFileFull @ 0x1C0270D70 (TxfHandleLogFileFull.c)
 */

__int64 __fastcall TxfCriticalRmWorkItem(__int64 P)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  __int128 *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // r9
  ULONG_PTR v8; // rax
  __int64 v9; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // di
  int v11; // eax
  char v12; // cl
  __int64 v13; // rcx
  __int64 v14; // r9
  __int128 v16; // xmm0
  int v17; // edx
  __int64 v18; // [rsp+20h] [rbp-E0h]
  int *v19; // [rsp+30h] [rbp-D0h] BYREF
  signed __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v21[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h]
  _BYTE v23[24]; // [rsp+68h] [rbp-98h] BYREF
  int v24[152]; // [rsp+80h] [rbp-80h] BYREF

  v20 = 0LL;
  v22 = 0LL;
  memset(v21, 0, sizeof(v21));
  memset(v24, 0, 0x258uLL);
  v3 = *(_QWORD *)(P + 24);
  memset(v23, 0, sizeof(v23));
  v4 = *(__int128 **)(v3 + 1152);
  if ( v4 )
  {
    v16 = *v4;
    v4 = (__int128 *)&v23[8];
    *(_OWORD *)&v23[8] = v16;
  }
  *(_QWORD *)v23 = v4;
  v6 = IoSetActivityIdThread(v4, v2);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v18) = 10;
    McTemplateK0pq_EtwWriteTransfer(v5, &WORKITEM_START, *(const GUID **)v23, v7, v18);
  }
  v19 = v24;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v19) )
    *((_WORD *)v19 + 1) = 600;
  v8 = NtfsInitializeTopLevelIrp((__int64)v21, 3, *(_QWORD *)(P + 16));
  NtfsUpdateIrpContextWithTopLevel((__int64)v24, v8);
  NtfsSetIrpContextVcb((__int64)v24, *(_QWORD *)(P + 16));
  v9 = *(_QWORD *)(P + 24);
  v24[3] |= 0x10001u;
  v24[107] |= 0x80008u;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 1016));
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(P + 24) + 1016LL), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(P + 24) + 912LL), 1u);
  while ( 1 )
  {
    do
    {
      v11 = *(_DWORD *)(P + 136);
      v12 = 0;
      if ( (v11 & 8) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFF7);
        TxfHandleLogFileFull(v24, P);
        v11 = *(_DWORD *)(P + 136);
        v12 = 1;
      }
      if ( (v11 & 0x10) != 0 )
      {
        v17 = *(_DWORD *)(P + 132);
        if ( v17 == 1 || v17 == 2 )
        {
          _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFEF);
          TxfAsyncCheckpoint((int)v24, P);
          v11 = *(_DWORD *)(P + 136);
          v12 = 1;
        }
      }
      if ( (v11 & 0x40) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFBF);
        TxfAdvanceBaseLsn((__int64)v24, P);
        v11 = *(_DWORD *)(P + 136);
        v12 = 1;
      }
      if ( (v11 & 0x20) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFDF);
        v20 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(P + 408),
                NtfsLarge0.QuadPart,
                NtfsLarge0.QuadPart);
        TxfFreeQueuedTopsVersionsAfterCheckpoint(P, &v20);
        v11 = *(_DWORD *)(P + 136);
        v12 = 1;
      }
      if ( (v11 & 0x80u) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFF7F);
        TxfProcessTxfVscbDereferencesForEOT(P);
        v12 = 1;
      }
    }
    while ( v12 );
    if ( IsResourceAcquiredExclusiveLite )
      break;
    _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFFE);
    IsResourceAcquiredExclusiveLite = 1;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(P + 24) + 912LL));
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(P + 24) + 1016LL));
  _InterlockedDecrement((volatile signed __int32 *)(P + 56));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(P + 64), 0xFFFFFFFF) == 1 )
    TxfDeleteTxfRmcb((char *)P);
  v24[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v24, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v18) = 10;
    McTemplateK0pq_EtwWriteTransfer(v13, &WORKITEM_COMPLETE, *(const GUID **)v23, v14, v18);
  }
  return IoClearActivityIdThread(v6);
}
