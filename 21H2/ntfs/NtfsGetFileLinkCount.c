/*
 * XREFs of NtfsGetFileLinkCount @ 0x1C01F21C0
 * Callers:
 *     NtfsFillStatInfoWithoutEffectiveAccess @ 0x1C01F1E98 (NtfsFillStatInfoWithoutEffectiveAccess.c)
 * Callees:
 *     TxfLinksVisibleToTransaction @ 0x1C002A594 (TxfLinksVisibleToTransaction.c)
 */

__int64 __fastcall NtfsGetFileLinkCount(__int64 a1, __int64 a2, __int64 a3)
{
  if ( !a1 )
    a3 = 1LL;
  return TxfLinksVisibleToTransaction(a1, a2, a3, 0LL, 0);
}
