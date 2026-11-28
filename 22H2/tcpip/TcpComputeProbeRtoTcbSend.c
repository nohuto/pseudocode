/*
 * XREFs of TcpComputeProbeRtoTcbSend @ 0x1C0001FA4
 * Callers:
 *     TcpBeginProbeTcbSend @ 0x1C0001ED8 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C00FD654 (TcpContinueProbeTcbSend.c)
 * Callees:
 *     TcpComputeLogarithm @ 0x1C0002D7C (TcpComputeLogarithm.c)
 *     TcpComputeRtoTcb @ 0x1C00645B0 (TcpComputeRtoTcb.c)
 */

__int64 TcpComputeProbeRtoTcbSend()
{
  unsigned int v0; // ebx
  unsigned __int8 v1; // al
  unsigned __int8 v2; // r11

  v0 = TcpComputeRtoTcb();
  v1 = TcpComputeLogarithm(0xEA60 / v0, 0xEA60 % v0);
  if ( v2 > v1 )
    return 60000;
  else
    return v0 << v2;
}
