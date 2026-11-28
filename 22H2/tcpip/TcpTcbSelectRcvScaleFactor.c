/*
 * XREFs of TcpTcbSelectRcvScaleFactor @ 0x1C01062DC
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C003BFD0 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpTcbApplyRcvScaleFactor @ 0x1C0105E58 (TcpTcbApplyRcvScaleFactor.c)
 *     TcpSelectRcvScaleFactor @ 0x1C0117EE0 (TcpSelectRcvScaleFactor.c)
 */

void __fastcall TcpTcbSelectRcvScaleFactor(__int64 a1)
{
  char v2; // al

  v2 = TcpSelectRcvScaleFactor(*(_QWORD *)(a1 + 16), a1 + 648);
  TcpTcbApplyRcvScaleFactor(a1, v2);
}
