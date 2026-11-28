/*
 * XREFs of TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C0119934
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0015A10 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpRoundTcbRcvWnd @ 0x1C00509D8 (TcpRoundTcbRcvWnd.c)
 */

__int64 __fastcall TcpIncreaseRttRestrictedTcbRcvWnd(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 648) *= 8;
  TcpRoundTcbRcvWnd(a1);
  *(_DWORD *)(a1 + 116) |= 0x800u;
  result = 128LL;
  *(_WORD *)(a1 + 122) |= 0x80u;
  return result;
}
