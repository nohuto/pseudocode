/*
 * XREFs of TcpTcbApplyRcvScaleFactor @ 0x1C0107578
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C004CDE0 (TcpCreateAndAcceptTcb.c)
 *     TcpTcbSelectRcvScaleFactor @ 0x1C0107A04 (TcpTcbSelectRcvScaleFactor.c)
 * Callees:
 *     TcpRoundTcbRcvWnd @ 0x1C0057CB8 (TcpRoundTcbRcvWnd.c)
 */

void __fastcall TcpTcbApplyRcvScaleFactor(__int64 a1, char a2)
{
  bool v2; // sf
  unsigned int v4; // eax
  unsigned int v5; // edx

  v2 = *(char *)(a1 + 680) < 0;
  *(_BYTE *)(a1 + 689) = a2;
  if ( !v2 )
  {
    v4 = *(_DWORD *)(a1 + 648);
    v5 = 1 << a2;
    if ( v4 <= v5 )
      v4 = v5;
    *(_DWORD *)(a1 + 648) = v4;
    TcpRoundTcbRcvWnd(a1);
    *(_DWORD *)(a1 + 116) |= 0x800u;
  }
}
