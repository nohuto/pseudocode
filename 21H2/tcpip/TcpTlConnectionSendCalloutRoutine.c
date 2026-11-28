/*
 * XREFs of TcpTlConnectionSendCalloutRoutine @ 0x1C005A860
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnqueueTcbSend @ 0x1C005A8B0 (TcpEnqueueTcbSend.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00FEF38 (TcpEnqueueLoopbackTcbSend.c)
 */

void __fastcall TcpTlConnectionSendCalloutRoutine(_DWORD *Parameter)
{
  __int64 v2; // rcx
  int v3; // eax

  v2 = *(_QWORD *)Parameter;
  if ( (*(_BYTE *)(v2 + 690) & 2) != 0 )
    v3 = TcpEnqueueLoopbackTcbSend((PKSPIN_LOCK)v2);
  else
    v3 = TcpEnqueueTcbSend((PKSPIN_LOCK)v2, 1, 0);
  Parameter[4] = v3;
}
