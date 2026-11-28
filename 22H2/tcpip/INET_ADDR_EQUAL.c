/*
 * XREFs of INET_ADDR_EQUAL @ 0x1C0025A5C
 * Callers:
 *     TcpInsertTcb @ 0x1C0003970 (TcpInsertTcb.c)
 *     UdpDeliverDatagrams @ 0x1C0020B00 (UdpDeliverDatagrams.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C0025948 (TcpFindAndReferenceTcbHelper.c)
 *     TcpMatchReceive @ 0x1C006EA10 (TcpMatchReceive.c)
 *     RawDeliverDatagrams @ 0x1C0092AA4 (RawDeliverDatagrams.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C010ED64 (TcpFindAndReferenceSynTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C010EE80 (TcpInsertStandbySynTcb.c)
 *     TcpInsertSynTcb @ 0x1C010F014 (TcpInsertSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C010FAEC (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpMatchControlReceive @ 0x1C011372C (TcpMatchControlReceive.c)
 *     IppGroupFragments @ 0x1C0175EA8 (IppGroupFragments.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  return *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) && *(_QWORD *)a2 == *(_QWORD *)a3;
}
