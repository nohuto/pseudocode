/*
 * XREFs of TcpTlConnectionDisconnectCalloutRoutine @ 0x1C00597B0
 * Callers:
 *     <none>
 * Callees:
 *     TcpAbortTcb @ 0x1C0020210 (TcpAbortTcb.c)
 *     TcpDisconnectTcb @ 0x1C00597F8 (TcpDisconnectTcb.c)
 *     TcpAbortLoopbackTcb @ 0x1C0101D84 (TcpAbortLoopbackTcb.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C0102F6C (TcpDisconnectLoopbackTcb.c)
 */

void __fastcall TcpTlConnectionDisconnectCalloutRoutine(unsigned __int64 *Parameter)
{
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rdx
  int v4; // r8d
  int v5; // eax

  v2 = *Parameter;
  v3 = Parameter[1];
  v4 = *(_DWORD *)(v3 + 16) & 1;
  if ( (*(_BYTE *)(v2 + 690) & 2) != 0 )
  {
    if ( v4 )
      v5 = TcpAbortLoopbackTcb((PKSPIN_LOCK)v2);
    else
      v5 = TcpDisconnectLoopbackTcb((PKSPIN_LOCK)v2);
  }
  else if ( v4 )
  {
    v5 = TcpAbortTcb(v2, (_QWORD *)v3);
  }
  else
  {
    v5 = TcpDisconnectTcb((PKSPIN_LOCK)v2);
  }
  *((_DWORD *)Parameter + 4) = v5;
}
