/*
 * XREFs of TxfReferenceTxfVscbForDefaultReader @ 0x1C0184BC4
 * Callers:
 *     TxfCheckForDefaultReader @ 0x1C005DC84 (TxfCheckForDefaultReader.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1BF0 (TxfSetupTransactionContextFromCcb.c)
 * Callees:
 *     TxfCreateTxfFoForDefaultReader @ 0x1C002EFD4 (TxfCreateTxfFoForDefaultReader.c)
 */

__int64 __fastcall TxfReferenceTxfVscbForDefaultReader(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rax
  __int64 v5; // rbx
  __int64 v7; // r9
  int v8; // eax
  __int64 v9; // rax

  v3 = *(_QWORD **)(a1 + 112);
  if ( (!v3 || *(_QWORD *)(a2 + 40) != *v3 + 16LL) && (!*(_QWORD *)(a2 + 32) || *(_DWORD *)(a1 + 4) != 160) )
    goto LABEL_12;
  v5 = *(_QWORD *)(a1 + 56);
  if ( !v5 )
    goto LABEL_5;
  do
  {
    if ( !*(_WORD *)(v5 + 304) )
      break;
    v5 = *(_QWORD *)(v5 + 32);
  }
  while ( v5 );
  if ( !v5 )
    goto LABEL_5;
  if ( (*(_DWORD *)(v5 + 8) & 0x8000) == 0 && *(_DWORD *)(a1 + 4) != 160 )
LABEL_12:
    v5 = 0LL;
  v7 = v5;
  if ( !v5 )
    goto LABEL_5;
  v8 = *(_DWORD *)(v5 + 8);
  v5 = 0LL;
  if ( (v8 & 1) == 0 )
    v5 = v7;
  if ( !v5 )
  {
LABEL_5:
    if ( !*(_QWORD *)(a2 + 32) || *(_DWORD *)(a1 + 4) != 160 )
      return v5;
  }
  if ( a3 && !*(_QWORD *)(a3 + 80) )
    *(_QWORD *)(a3 + 80) = TxfCreateTxfFoForDefaultReader();
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 4));
    if ( a3 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(a3 + 80) + 40LL));
      v9 = *(_QWORD *)(a3 + 80);
      if ( !*(_QWORD *)(v9 + 8) )
      {
        *(_QWORD *)(v9 + 8) = v5;
        v9 = *(_QWORD *)(a3 + 80);
      }
      ++*(_DWORD *)(v9 + 36);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(a3 + 80) + 40LL));
    }
  }
  return v5;
}
