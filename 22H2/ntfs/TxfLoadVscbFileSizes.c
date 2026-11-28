/*
 * XREFs of TxfLoadVscbFileSizes @ 0x1C01742E0
 * Callers:
 *     TxfSavepointProcessing @ 0x1C016F4BC (TxfSavepointProcessing.c)
 *     TxfCreateTxfVscb @ 0x1C017401C (TxfCreateTxfVscb.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00117D4 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 */

__int64 __fastcall TxfLoadVscbFileSizes(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 *v5; // rax
  __int128 *v6; // rsi
  __int64 result; // rax
  _QWORD *v8; // rax
  __int128 v9; // xmm0

  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a3, 0LL);
  v5 = *(__int128 **)(a2 + 264);
  v6 = (__int128 *)(a2 + 80);
  if ( v5 )
  {
    if ( v5 == v6 )
    {
      v8 = ExAllocateFromNPagedLookasideList(&TxfVscbFileSizesLookasideList);
      v9 = *v6;
      *(_QWORD *)(a2 + 264) = v8;
      *(_OWORD *)v8 = v9;
      v8[2] = *(_QWORD *)(a2 + 96);
    }
  }
  else
  {
    *(_QWORD *)(a2 + 264) = v6;
  }
  *(_QWORD *)v6 = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(a2 + 88) = *(_QWORD *)(a3 + 32);
  *(_QWORD *)(a2 + 96) = *(_QWORD *)(a3 + 40);
  result = *(_QWORD *)(a3 + 456);
  *(_QWORD *)(a2 + 272) = result;
  _InterlockedOr((volatile signed __int32 *)(a2 + 8), 0x10000u);
  return result;
}
