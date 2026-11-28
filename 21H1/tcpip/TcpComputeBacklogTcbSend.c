/*
 * XREFs of TcpComputeBacklogTcbSend @ 0x1C0001054
 * Callers:
 *     TcpNotifyBacklogChangeSend @ 0x1C0001008 (TcpNotifyBacklogChangeSend.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C0002480 (TcpUpdateBacklogTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0015A10 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpIoControlTcb @ 0x1C0063440 (TcpIoControlTcb.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C011AC90 (TcpTryToIncreaseBacklogTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeBacklogTcbSend(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 692) & 0x1000) == 0 )
    return 0x10000LL;
  if ( *(_BYTE *)(a1 + 678) )
    return *(unsigned int *)(a1 + 156);
  return (unsigned int)TcpBackLogRange[*(unsigned __int8 *)(a1 + 161)];
}
