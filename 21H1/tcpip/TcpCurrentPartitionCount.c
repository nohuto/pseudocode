/*
 * XREFs of TcpCurrentPartitionCount @ 0x1C00FD720
 * Callers:
 *     TcpComputeSynRcvdLimit @ 0x1C00FD460 (TcpComputeSynRcvdLimit.c)
 *     TcpRepartitionState @ 0x1C010E0F0 (TcpRepartitionState.c)
 *     TcpStartPartitionModule @ 0x1C010F110 (TcpStartPartitionModule.c)
 * Callees:
 *     TcpNumPartitionsForProcessorCount @ 0x1C010DD2C (TcpNumPartitionsForProcessorCount.c)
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
