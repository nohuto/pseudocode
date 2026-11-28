/*
 * XREFs of INET_ADDR_EQUAL @ 0x1C00362D8
 * Callers:
 *     TcpMatchReceive @ 0x1C000D820 (TcpMatchReceive.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C00361C4 (TcpFindAndReferenceTcbHelper.c)
 *     TcpInsertTcb @ 0x1C0057D30 (TcpInsertTcb.c)
 *     UdpDeliverDatagrams @ 0x1C0075050 (UdpDeliverDatagrams.c)
 *     RawDeliverDatagrams @ 0x1C0094954 (RawDeliverDatagrams.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C0110484 (TcpFindAndReferenceSynTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C01105A0 (TcpInsertStandbySynTcb.c)
 *     TcpInsertSynTcb @ 0x1C0110734 (TcpInsertSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C011120C (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpMatchControlReceive @ 0x1C0114E4C (TcpMatchControlReceive.c)
 *     IppGroupFragments @ 0x1C0177718 (IppGroupFragments.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  return *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) && *(_QWORD *)a2 == *(_QWORD *)a3;
}
