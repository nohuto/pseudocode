/*
 * XREFs of InetInspectSocketPropertyValue @ 0x1C0002584
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C0063914 (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C00641D8 (TcpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1C00876D4 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C010B8F0 (TcpSetSockOptListener.c)
 * Callees:
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C00848A0 (WfpAlepReauthorizeOrReclassifyListen.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C0084A14 (WfpAlepReauthorizeOrReclassifyPort.c)
 */

__int64 __fastcall InetInspectSocketPropertyValue(__int64 a1, int *a2, unsigned __int64 a3)
{
  int v3; // r9d
  int v4; // eax
  int v5; // r8d
  int v6; // eax
  unsigned int v8; // eax

  v3 = 4;
  if ( a3 < 4 || !a2 )
    return 3221225485LL;
  v4 = *a2;
  if ( *a2 != 10 )
  {
    if ( v4 == 20 || v4 == 30 )
      goto LABEL_5;
    if ( v4 == -1 )
    {
      v3 = 0;
      goto LABEL_5;
    }
    return 3221225485LL;
  }
  v3 = 2;
LABEL_5:
  v5 = *(_DWORD *)(a1 + 516);
  if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
  {
    v8 = v3 | v5 & 0xFFFFFFF9;
    if ( v5 != v8 )
    {
      *(_DWORD *)(a1 + 516) = v8;
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x800u);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 516) = v3 | v5;
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x2000u);
  }
  v6 = *(_DWORD *)(a1 + 36);
  if ( (v6 & 0x20) != 0 )
  {
    WfpAlepReauthorizeOrReclassifyListen((PKSPIN_LOCK)a1, 1);
  }
  else if ( (v6 & 0x40) != 0 )
  {
    WfpAlepReauthorizeOrReclassifyPort((PKSPIN_LOCK)a1, 0LL, 1);
  }
  return 0LL;
}
