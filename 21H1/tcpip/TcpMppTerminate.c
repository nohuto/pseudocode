/*
 * XREFs of TcpMppTerminate @ 0x1C01142D4
 * Callers:
 *     TcpMppInitialize @ 0x1C0113550 (TcpMppInitialize.c)
 *     TcpStopSecurityModule @ 0x1C0114470 (TcpStopSecurityModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpMppTerminate()
{
  __int64 result; // rax

  result = (unsigned int)dword_1C0205E58;
  if ( (dword_1C0205E58 & 1) != 0 )
    return NetioShutdownWorkQueue(&unk_1C0205DF8);
  return result;
}
