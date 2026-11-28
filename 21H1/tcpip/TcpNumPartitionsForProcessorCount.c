/*
 * XREFs of TcpNumPartitionsForProcessorCount @ 0x1C010DD2C
 * Callers:
 *     TcpCurrentPartitionCount @ 0x1C00FD720 (TcpCurrentPartitionCount.c)
 *     TcpStartPartitionModule @ 0x1C010F110 (TcpStartPartitionModule.c)
 *     TcpStopPartitionModule @ 0x1C010F5B0 (TcpStopPartitionModule.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpNumPartitionsForProcessorCount(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = a1;
  if ( TcpipPowerSource && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2) )
    return 1LL;
  if ( v2 >= 0x40 )
    LOWORD(v2) = 64;
  return (unsigned __int16)v2;
}
