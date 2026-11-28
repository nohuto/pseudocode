/*
 * XREFs of TcpTryToIncreaseTcbRcvWnd @ 0x1C00A5224
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00262E0 (TcpSetSockOptTcb.c)
 *     TcpDeliverInput @ 0x1C005A1B0 (TcpDeliverInput.c)
 * Callees:
 *     TcpComputeTcbRcvWnd @ 0x1C000458C (TcpComputeTcbRcvWnd.c)
 *     TcpTcbDelay @ 0x1C001FF10 (TcpTcbDelay.c)
 */

char __fastcall TcpTryToIncreaseTcbRcvWnd(__int64 a1, unsigned int a2, char a3)
{
  int v3; // eax
  int v6; // eax
  __int64 v7; // rcx
  int v8; // r11d

  v3 = *(_DWORD *)(a1 + 116);
  if ( (v3 & 0x800) == 0 )
    return 0;
  if ( (v3 & 0x2000) != 0 )
    return 0;
  if ( (v3 & 0x4000) != 0 )
    return 0;
  v6 = TcpComputeTcbRcvWnd(a1);
  if ( v8 == v6 )
    return 0;
  *(_DWORD *)(v7 + 116) |= 0x2000u;
  if ( !a3 )
    TcpTcbDelay(v7, a2);
  return 1;
}
