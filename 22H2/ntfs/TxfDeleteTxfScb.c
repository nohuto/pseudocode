/*
 * XREFs of TxfDeleteTxfScb @ 0x1C016B7B0
 * Callers:
 *     TxfDereferenceTxfScb @ 0x1C016B758 (TxfDereferenceTxfScb.c)
 *     TxfDeleteTxfVscb @ 0x1C016D338 (TxfDeleteTxfVscb.c)
 * Callees:
 *     TxfDeleteTxfFcb @ 0x1C0169E2C (TxfDeleteTxfFcb.c)
 *     TxfDereferenceTxfFcb @ 0x1C016A588 (TxfDereferenceTxfFcb.c)
 *     TxfPostDeletedLinks @ 0x1C016C368 (TxfPostDeletedLinks.c)
 */

void __fastcall TxfDeleteTxfScb(PVOID P)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int16 v6; // ax
  __int64 v7; // rax
  _QWORD *v8; // rax
  void *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rcx
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)P + 8);
  v3 = *((_QWORD *)P + 10);
  v4 = *((_QWORD *)P + 9);
  if ( v3 )
    *(_QWORD *)(v3 + 72) = v4;
  else
    *(_QWORD *)(v1 + 32) = v4;
  v5 = *((_QWORD *)P + 9);
  if ( v5 )
    *(_QWORD *)(v5 + 80) = *((_QWORD *)P + 10);
  if ( !*(_QWORD *)(v1 + 32) )
  {
    v6 = *(_WORD *)(v1 + 16);
    if ( v6 == 1 )
    {
      v7 = *(_QWORD *)(v1 + 48);
      if ( v7 )
      {
        v8 = *(_QWORD **)(v7 + 32);
        if ( v8 )
        {
          *v8 = v12;
          v8[1] = v12;
          v12[0] = v8;
          v12[1] = v8;
          *(_QWORD *)(*(_QWORD *)(v1 + 48) + 32LL) = 0LL;
          v11 = *(_QWORD *)(v1 + 40);
          ++*(_WORD *)(v1 + 16);
          TxfPostDeletedLinks(v11, v12);
          TxfDereferenceTxfFcb((PERESOURCE *)v1, 1);
          v1 = 0LL;
        }
      }
    }
    else if ( !v6 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v1 + 40) + 16LL) + 6224LL));
      if ( *(_WORD *)(v1 + 16) )
      {
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v1 + 40) + 16LL) + 6224LL));
      }
      else
      {
        v1 = 0LL;
        TxfDeleteTxfFcb(*((char **)P + 8));
      }
    }
  }
  *((_QWORD *)P + 8) = 0LL;
  if ( v1 )
    ExReleaseResourceLite(*(PERESOURCE *)(v1 + 136));
  v9 = (void *)*((_QWORD *)P + 2);
  if ( v9 )
    ExFreePoolWithTag(v9, 0);
  if ( *((_DWORD *)P + 1) == 128 )
  {
    v10 = (void *)*((_QWORD *)P + 15);
    if ( v10 )
      ExFreePoolWithTag(v10, 0);
  }
  ExFreePoolWithTag(P, 0);
}
