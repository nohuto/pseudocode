/*
 * XREFs of TxfPushNewTxfVscbQuotaInfo @ 0x1C025A880
 * Callers:
 *     TxfCheckQuotaForTopsAllocation @ 0x1C0256BEC (TxfCheckQuotaForTopsAllocation.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00117D4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0013E38 (ExFreeToNPagedLookasideList.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C0257E20 (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfInitializeTxfQuotaControlBlock @ 0x1C0258D7C (TxfInitializeTxfQuotaControlBlock.c)
 */

void __fastcall TxfPushNewTxfVscbQuotaInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  struct _FAST_MUTEX *v7; // r12
  __int64 v8; // rcx
  __int64 *v9; // rbx
  __int64 v10; // rax

  v6 = 0LL;
  v7 = (struct _FAST_MUTEX *)(a1 + 6360);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6360));
  v9 = *(__int64 **)(a2 + 296);
  if ( v9 )
  {
    v10 = *v9;
    if ( !*v9 )
      goto LABEL_5;
    if ( *(_QWORD *)(v10 + 8) == a3 )
      goto LABEL_18;
    if ( !v10 )
    {
LABEL_5:
      if ( !a3 )
        goto LABEL_18;
    }
    if ( !v9[1] && !v9[2] )
    {
      if ( *v9 )
      {
        TxfDereferenceTxfQuotaControlBlock(a1, *v9, 1);
        **(_QWORD **)(a2 + 296) = 0LL;
        v9 = *(__int64 **)(a2 + 296);
      }
      *(_QWORD *)(a2 + 296) = v9[3];
      goto LABEL_15;
    }
  }
  else if ( !a3 )
  {
    goto LABEL_18;
  }
  v9 = (__int64 *)ExAllocateFromNPagedLookasideList(&TxfVscbQuotaInfoLookasideList);
LABEL_15:
  if ( a3 )
    v6 = TxfInitializeTxfQuotaControlBlock(v8, a3);
  *(_OWORD *)v9 = 0LL;
  *((_OWORD *)v9 + 1) = 0LL;
  *v9 = v6;
  v9[3] = *(_QWORD *)(a2 + 296);
  *(_QWORD *)(a2 + 296) = v9;
LABEL_18:
  ExReleaseFastMutexUnsafe(v7);
}
