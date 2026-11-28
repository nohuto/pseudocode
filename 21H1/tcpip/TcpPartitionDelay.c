/*
 * XREFs of TcpPartitionDelay @ 0x1C0117C6C
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0042EA0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpInsertTcb @ 0x1C0050A50 (TcpInsertTcb.c)
 *     TcpCountSynRcvdInPartition @ 0x1C00993F8 (TcpCountSynRcvdInPartition.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C009996C (TcpCountSynRcvdRetryInPartition.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C009AF68 (TcpDropSynRcvdFromPartition.c)
 * Callees:
 *     TcpScheduleFlushDelay @ 0x1C004F88C (TcpScheduleFlushDelay.c)
 */

PVOID __fastcall TcpPartitionDelay(__int64 a1)
{
  PVOID result; // rax
  unsigned int LockArray_high; // r9d
  _QWORD *v3; // rdx
  char *v4; // r8
  unsigned __int64 v5; // rcx

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 164) )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v3 = (_QWORD *)(a1 + 72);
    v4 = (char *)qword_1C0209A10;
    *(_BYTE *)(a1 + 164) = 1;
    v5 = (unsigned __int64)LockArray_high << 6;
    *v3 = 0LL;
    if ( *(_QWORD *)&v4[v5 + 24] )
      **(_QWORD **)&v4[v5 + 32] = v3;
    else
      *(_QWORD *)&v4[v5 + 24] = v3;
    *(_QWORD *)&v4[v5 + 32] = v3;
    return TcpScheduleFlushDelay(LockArray_high);
  }
  return result;
}
