/*
 * XREFs of TcpMppTerminate @ 0x1C0113F44
 * Callers:
 *     TcpMppInitialize @ 0x1C01131C0 (TcpMppInitialize.c)
 *     TcpStopSecurityModule @ 0x1C01140E0 (TcpStopSecurityModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpMppTerminate()
{
  __int64 result; // rax

  result = (unsigned int)dword_1C0207018;
  if ( (dword_1C0207018 & 1) != 0 )
    return NetioShutdownWorkQueue(&unk_1C0206FB8);
  return result;
}
