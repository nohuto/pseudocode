/*
 * XREFs of TcpUpdateIsnPartition @ 0x1C0057C74
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C004CDE0 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005856C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpGetIsn @ 0x1C010CCD8 (TcpGetIsn.c)
 *     TcpUpdateIsnGenerator @ 0x1C010D5E4 (TcpUpdateIsnGenerator.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpUpdateIsnPartition(volatile signed __int32 *a1, __int32 a2)
{
  unsigned __int32 v3; // r9d
  __int32 v4; // ecx
  __int32 v6; // edx

  v3 = 0;
  v4 = _InterlockedExchange(a1 + 1, a2);
  if ( v4 - a2 < 0 )
  {
    v6 = 5;
    v3 = a2 - v4;
    if ( 5 * v3 > 5 )
      v6 = 5 * v3;
    _InterlockedExchange(a1 + 2, v6);
    _InterlockedExchangeAdd(a1, v3 << 9 >> 1);
  }
  return v3;
}
