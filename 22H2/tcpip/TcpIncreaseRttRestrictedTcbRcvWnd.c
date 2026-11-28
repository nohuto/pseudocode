/*
 * XREFs of TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C0117E84
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C006FE20 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpRoundTcbRcvWnd @ 0x1C00038F8 (TcpRoundTcbRcvWnd.c)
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
