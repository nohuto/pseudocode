/*
 * XREFs of TcpMppTerminate @ 0x1C0112824
 * Callers:
 *     TcpMppInitialize @ 0x1C0111AA0 (TcpMppInitialize.c)
 *     TcpStopSecurityModule @ 0x1C01129C0 (TcpStopSecurityModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpMppTerminate()
{
  __int64 result; // rax

  result = (unsigned int)dword_1C0205FD8;
  if ( (dword_1C0205FD8 & 1) != 0 )
    return NetioShutdownWorkQueue(&unk_1C0205F78);
  return result;
}
