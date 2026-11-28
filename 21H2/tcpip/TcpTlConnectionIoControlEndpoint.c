/*
 * XREFs of TcpTlConnectionIoControlEndpoint @ 0x1C00261E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetSockOptTcb @ 0x1C00262E0 (TcpSetSockOptTcb.c)
 *     TcpIoControlTcb @ 0x1C0027DB0 (TcpIoControlTcb.c)
 *     TcpGetSockOptTcb @ 0x1C009EF80 (TcpGetSockOptTcb.c)
 */

__int64 __fastcall TcpTlConnectionIoControlEndpoint(KSPIN_LOCK *a1, __int64 a2)
{
  int v2; // r8d
  int v3; // r8d
  int v4; // r8d
  __int64 v6; // rax

  v2 = *(_DWORD *)(a2 + 16);
  if ( !v2 )
    return TcpIoControlTcb(
             a1,
             *(_QWORD *)(a2 + 32),
             *(_QWORD *)(a2 + 40),
             *(_QWORD *)(a2 + 48),
             *(_QWORD *)(a2 + 56),
             a2 + 72);
  v3 = v2 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        *(_QWORD *)(a2 + 72) = 0LL;
        return TcpSetSockOptTcb(a1, *(_QWORD *)(a2 + 40), *(_QWORD *)(a2 + 48), *(_QWORD *)(a2 + 56), a2 + 72);
      }
      else
      {
        return 3221225659LL;
      }
    }
    else
    {
      return TcpGetSockOptTcb(a1, *(_QWORD *)(a2 + 56), a2 + 72);
    }
  }
  else
  {
    v6 = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(a2 + 72) = 0LL;
    return TcpSetSockOptTcb(a1, v6, 0LL, 0LL, 0LL);
  }
}
