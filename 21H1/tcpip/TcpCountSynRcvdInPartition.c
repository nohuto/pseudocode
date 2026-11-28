/*
 * XREFs of TcpCountSynRcvdInPartition @ 0x1C00993F8
 * Callers:
 *     TcpInsertTcb @ 0x1C0050A50 (TcpInsertTcb.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C010E6D0 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C010E828 (TcpRepartitionTcbHashTable.c)
 *     TcpInsertSynTcb @ 0x1C0110AE8 (TcpInsertSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C01116E0 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0111828 (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     TcpPartitionDelay @ 0x1C0117C6C (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpCountSynRcvdInPartition(__int64 a1, char a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 148) + 1;
  *(_DWORD *)(a1 + 148) = v2;
  if ( a2 )
    ++*(_DWORD *)(a1 + 156);
  if ( !*(_BYTE *)(a1 + 166) && v2 >= SynRcvdLimit )
  {
    result = (unsigned int)(3 * SynRcvdLimit);
    if ( v2 >= (unsigned int)result || *(_DWORD *)(a1 + 152) >= (unsigned int)SynRcvdLimit >> 1 )
    {
      *(_BYTE *)(a1 + 165) = 1;
      return TcpPartitionDelay(a1);
    }
  }
  return result;
}
