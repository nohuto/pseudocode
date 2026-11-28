/*
 * XREFs of TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C01A9410
 * Callers:
 *     TxfShutdownRm @ 0x1C016BDBC (TxfShutdownRm.c)
 *     TxfCriticalRmWorkItem @ 0x1C01A8840 (TxfCriticalRmWorkItem.c)
 * Callees:
 *     TxfDereferenceTxfVscb @ 0x1C017B510 (TxfDereferenceTxfVscb.c)
 *     TxfFreeVersionInTopsStream @ 0x1C0268E60 (TxfFreeVersionInTopsStream.c)
 */

void __fastcall TxfFreeQueuedTopsVersionsAfterCheckpoint(__int64 a1, const CLFS_LSN *a2)
{
  _QWORD *v4; // rbx
  CLFS_LSN *v5; // rsi
  _QWORD *v6; // r14
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // r8
  __int64 v10; // [rsp+28h] [rbp-20h]

  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
  v4 = *(_QWORD **)(a1 + 392);
  while ( v4 != (_QWORD *)(a1 + 392) )
  {
    v5 = (CLFS_LSN *)(v4 - 8);
    v6 = v4;
    v4 = (_QWORD *)*v4;
    if ( a2 )
    {
      if ( !ClfsLsnGreater(a2, v5 + 35) )
        break;
    }
    LOBYTE(v10) = 1;
    TxfFreeVersionInTopsStream(a1, 0, (_DWORD)v5, 0, 0, v10);
    if ( (v5[1].offset.idxRecord & 0x1000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)&v5[1], 0xFFFFEFFF);
      v7 = *v6;
      if ( *(_QWORD **)(*v6 + 8LL) != v6 || (v8 = (_QWORD *)v6[1], (_QWORD *)*v8 != v6) )
        __fastfail(3u);
      *v8 = v7;
      *(_QWORD *)(v7 + 8) = v8;
      *v6 = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
    TxfDereferenceTxfVscb((volatile signed __int32 *)v5, 0, v9, 0);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
}
