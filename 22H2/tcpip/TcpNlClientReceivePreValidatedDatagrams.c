/*
 * XREFs of TcpNlClientReceivePreValidatedDatagrams @ 0x1C006C3B0
 * Callers:
 *     <none>
 * Callees:
 *     TcpReceive @ 0x1C006DCB0 (TcpReceive.c)
 */

__int64 __fastcall TcpNlClientReceivePreValidatedDatagrams(_QWORD *a1)
{
  return TcpReceive(*a1, a1[2], HIDWORD(KeGetPcr()[1].LockArray), 0, (__int64)(a1 + 1));
}
