/*
 * XREFs of TcpTcbReassemblyEmptyList @ 0x1C0116140
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C000D798 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 *     TcpInjectFin @ 0x1C0109CE4 (TcpInjectFin.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0116260 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C000EC2C (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C009A65C (TcpTcbReassemblyFreeHeader.c)
 */

char __fastcall TcpTcbReassemblyEmptyList(__int64 a1)
{
  _SLIST_ENTRY **v1; // rax
  _SLIST_ENTRY *v3; // rdi
  _SLIST_ENTRY *v4; // rcx
  __int64 v5; // rax
  int v6; // ecx
  char result; // al

  v1 = *(_SLIST_ENTRY ***)(a1 + 792);
  v3 = *v1;
  if ( *v1 )
  {
    do
    {
      v4 = v3;
      v3 = v3->Next;
      TcpTcbReassemblyFreeHeader(v4, 1);
    }
    while ( v3 );
    v1 = *(_SLIST_ENTRY ***)(a1 + 792);
  }
  *v1 = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 792) + 8LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 792) + 16LL) = 0LL;
  *(_WORD *)(*(_QWORD *)(a1 + 792) + 32LL) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 792) + 28LL) = 0;
  v5 = *(_QWORD *)(a1 + 792);
  v6 = -*(_DWORD *)(v5 + 24);
  *(_DWORD *)(v5 + 24) = 0;
  result = _InterlockedExchangeAdd64(&ReassemblySize, v6);
  if ( !*(_DWORD *)(*(_QWORD *)(a1 + 792) + 48LL) )
    return TcpTcbSetReassembly(a1, 0);
  return result;
}
