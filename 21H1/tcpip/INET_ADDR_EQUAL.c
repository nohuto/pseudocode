/*
 * XREFs of INET_ADDR_EQUAL @ 0x1C0023C6C
 * Callers:
 *     TcpMatchReceive @ 0x1C0014600 (TcpMatchReceive.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C0023B58 (TcpFindAndReferenceTcbHelper.c)
 *     UdpDeliverDatagrams @ 0x1C004D130 (UdpDeliverDatagrams.c)
 *     TcpInsertTcb @ 0x1C0050A50 (TcpInsertTcb.c)
 *     RawDeliverDatagrams @ 0x1C0089444 (RawDeliverDatagrams.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C0110764 (TcpFindAndReferenceSynTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C0110954 (TcpInsertStandbySynTcb.c)
 *     TcpInsertSynTcb @ 0x1C0110AE8 (TcpInsertSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C01115BC (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpMatchControlReceive @ 0x1C0116D44 (TcpMatchControlReceive.c)
 *     IppGroupFragments @ 0x1C0177878 (IppGroupFragments.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  return *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) && *(_QWORD *)a2 == *(_QWORD *)a3;
}
