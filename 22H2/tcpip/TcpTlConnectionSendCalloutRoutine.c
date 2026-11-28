/*
 * XREFs of TcpTlConnectionSendCalloutRoutine @ 0x1C00064A0
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnqueueTcbSend @ 0x1C00064F0 (TcpEnqueueTcbSend.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00FD818 (TcpEnqueueLoopbackTcbSend.c)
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
