/*
 * XREFs of TxfCriticalRmWorkItem @ 0x1C019F2E0
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C019E674 (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C00096A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A6A0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A730 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000AE20 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C000F064 (NtfsSetIrpContextVcb.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0043F50 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TxfAdvanceBaseLsn @ 0x1C005B614 (TxfAdvanceBaseLsn.c)
 *     TxfDeleteTxfRmcb @ 0x1C017929C (TxfDeleteTxfRmcb.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C019FEB0 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C019FF2C (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfAsyncCheckpoint @ 0x1C0267654 (TxfAsyncCheckpoint.c)
 *     TxfHandleLogFileFull @ 0x1C026BE94 (TxfHandleLogFileFull.c)
 */

__int64 __fastcall TxfCriticalRmWorkItem(__int64 P)
{
  __int64 v2; // rax
  __int128 *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // r9
  ULONG_PTR v7; // rax
  __int64 v8; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // di
  int v10; // eax
  char v11; // cl
  __int64 v12; // rcx
  __int64 v13; // r9
  __int128 v15; // xmm0
  int v16; // edx
  __int64 v17; // [rsp+20h] [rbp-E0h]
  int *v18; // [rsp+30h] [rbp-D0h] BYREF
  signed __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v20[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h]
  _BYTE v22[24]; // [rsp+68h] [rbp-98h] BYREF
  int v23[152]; // [rsp+80h] [rbp-80h] BYREF

  v19 = 0LL;
  v21 = 0LL;
  memset(v20, 0, sizeof(v20));
  memset(v23, 0, 0x258uLL);
  v2 = *(_QWORD *)(P + 24);
  memset(v22, 0, sizeof(v22));
  v3 = *(__int128 **)(v2 + 1152);
  if ( v3 )
  {
    v15 = *v3;
    v3 = (__int128 *)&v22[8];
    *(_OWORD *)&v22[8] = v15;
  }
  *(_QWORD *)v22 = v3;
  v5 = IoSetActivityIdThread(v3);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v17) = 10;
    McTemplateK0pq_EtwWriteTransfer(v4, &WORKITEM_START, *(const GUID **)v22, v6, v17);
  }
  v18 = v23;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v18) )
    *((_WORD *)v18 + 1) = 600;
  v7 = NtfsInitializeTopLevelIrp((__int64)v20, 3, *(_QWORD *)(P + 16));
  NtfsUpdateIrpContextWithTopLevel((__int64)v23, v7);
  NtfsSetIrpContextVcb((__int64)v23, *(_QWORD *)(P + 16));
  v8 = *(_QWORD *)(P + 24);
  v23[3] |= 0x10001u;
  v23[107] |= 0x80008u;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v8 + 1016));
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(P + 24) + 1016LL), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(P + 24) + 912LL), 1u);
  while ( 1 )
  {
    do
    {
      v10 = *(_DWORD *)(P + 136);
      v11 = 0;
      if ( (v10 & 8) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFF7);
        TxfHandleLogFileFull(v23, P);
        v10 = *(_DWORD *)(P + 136);
        v11 = 1;
      }
      if ( (v10 & 0x10) != 0 )
      {
        v16 = *(_DWORD *)(P + 132);
        if ( v16 == 1 || v16 == 2 )
        {
          _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFEF);
          TxfAsyncCheckpoint((int)v23, P);
          v10 = *(_DWORD *)(P + 136);
          v11 = 1;
        }
      }
      if ( (v10 & 0x40) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFBF);
        TxfAdvanceBaseLsn((__int64)v23, P);
        v10 = *(_DWORD *)(P + 136);
        v11 = 1;
      }
      if ( (v10 & 0x20) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFDF);
        v19 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(P + 408),
                NtfsLarge0.QuadPart,
                NtfsLarge0.QuadPart);
        TxfFreeQueuedTopsVersionsAfterCheckpoint(P, &v19);
        v10 = *(_DWORD *)(P + 136);
        v11 = 1;
      }
      if ( (v10 & 0x80u) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFF7F);
        TxfProcessTxfVscbDereferencesForEOT(P);
        v11 = 1;
      }
    }
    while ( v11 );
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
  v23[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v23, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v17) = 10;
    McTemplateK0pq_EtwWriteTransfer(v12, &WORKITEM_COMPLETE, *(const GUID **)v22, v13, v17);
  }
  return IoClearActivityIdThread(v5);
}
