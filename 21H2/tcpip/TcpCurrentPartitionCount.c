/*
 * XREFs of TcpCurrentPartitionCount @ 0x1C00FD6E0
 * Callers:
 *     TcpComputeSynRcvdLimit @ 0x1C00FD420 (TcpComputeSynRcvdLimit.c)
 *     TcpRepartitionState @ 0x1C010DE10 (TcpRepartitionState.c)
 *     TcpStartPartitionModule @ 0x1C010EE30 (TcpStartPartitionModule.c)
 * Callees:
 *     TcpNumPartitionsForProcessorCount @ 0x1C010DA4C (TcpNumPartitionsForProcessorCount.c)
 */

__int64 TcpCurrentPartitionCount()
{
  unsigned __int16 v0; // bx
  ULONG ActiveProcessorCount; // eax
  ULONG v2; // eax

  v0 = MaxPartitionCount;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( (unsigned __int16)TcpNumPartitionsForProcessorCount(ActiveProcessorCount) < v0 )
  {
    v2 = KeQueryActiveProcessorCountEx(0xFFFFu);
    return (unsigned __int16)TcpNumPartitionsForProcessorCount(v2);
  }
  return v0;
}
