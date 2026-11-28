/*
 * XREFs of TxfProcessTxfFcbCleanupList @ 0x1C001225C
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     TxfCompleteRequest @ 0x1C002CCF4 (TxfCompleteRequest.c)
 *     NtfsCommitCurrentTransaction @ 0x1C010AE20 (NtfsCommitCurrentTransaction.c)
 *     NtfsAbortTransaction @ 0x1C017E770 (NtfsAbortTransaction.c)
 * Callees:
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0031BBC (TxfProcessTxfFcbCleanupListInternal.c)
 */

__int64 __fastcall TxfProcessTxfFcbCleanupList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v5; // r10

  result = a1 + 432;
  v5 = *(_QWORD *)(a1 + 432);
  if ( v5 )
  {
    if ( v5 != result )
      return TxfProcessTxfFcbCleanupListInternal(a1, a2, a3, a4);
  }
  return result;
}
