/*
 * XREFs of TcpTlConnectionSendCalloutRoutine @ 0x1C0053580
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnqueueTcbSend @ 0x1C00535D0 (TcpEnqueueTcbSend.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00FEF60 (TcpEnqueueLoopbackTcbSend.c)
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
