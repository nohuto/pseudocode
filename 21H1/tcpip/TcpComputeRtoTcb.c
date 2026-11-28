/*
 * XREFs of TcpComputeRtoTcb @ 0x1C000AB44
 * Callers:
 *     TcpComputeProbeRtoTcbSend @ 0x1C0001FA4 (TcpComputeProbeRtoTcbSend.c)
 *     TcpComputeRtoTcbSend @ 0x1C000AA74 (TcpComputeRtoTcbSend.c)
 *     TcpRetransmitTcbSend @ 0x1C000DDDC (TcpRetransmitTcbSend.c)
 *     TcpTcbSetReassembly @ 0x1C000EC2C (TcpTcbSetReassembly.c)
 *     TcpTcbHeaderSend @ 0x1C0011590 (TcpTcbHeaderSend.c)
 *     TcpDequeueTcbSend @ 0x1C00189E0 (TcpDequeueTcbSend.c)
 *     TcpGetTcbConnectionObject @ 0x1C002364C (TcpGetTcbConnectionObject.c)
 *     TcpEnqueueTcbSack @ 0x1C00501A8 (TcpEnqueueTcbSack.c)
 *     TcpEnqueueTcbSend @ 0x1C00535D0 (TcpEnqueueTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C00558B0 (TcpBeginTcbSend.c)
 *     TcpUpdateTcbEstats @ 0x1C0058CA8 (TcpUpdateTcbEstats.c)
 *     TcpIoControlTcb @ 0x1C0063440 (TcpIoControlTcb.c)
 *     TcpLoopbackTcbSend @ 0x1C00FF40C (TcpLoopbackTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeRtoTcb(__int64 a1)
{
  int v2; // r8d
  unsigned int v3; // r9d
  unsigned int v4; // r9d
  unsigned int v5; // eax
  unsigned int v6; // ecx
  int v8; // r10d
  int v9; // ecx

  v2 = *(_DWORD *)(a1 + 108);
  if ( (*(_WORD *)(a1 + 120) & 0x2000) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 616);
  }
  else if ( v2 < 4 )
  {
    v3 = *(unsigned __int16 *)(a1 + 668);
  }
  else
  {
    v3 = *(unsigned __int16 *)(a1 + 666);
    if ( v3 <= (unsigned int)(*(_DWORD *)(a1 + 604) + (*(_DWORD *)(a1 + 600) >> 3)) >> 10 )
      v3 = (unsigned int)(*(_DWORD *)(a1 + 604) + (*(_DWORD *)(a1 + 600) >> 3)) >> 10;
  }
  v4 = v3 << *(_BYTE *)(a1 + 640);
  if ( v2 >= 4 )
  {
    v5 = *(unsigned __int16 *)(a1 + 672) + 1;
    if ( v4 < v5 )
      v4 += v5;
  }
  v6 = *(_DWORD *)(a1 + 660);
  if ( v6 - 1 > 0xFFFFFFFD || (v8 = *(_DWORD *)(a1 + 636), v6 >= v8 + v4) )
  {
    if ( v2 < 4 && *(_WORD *)(a1 + 668) == 1000 && *(_BYTE *)(a1 + 677) == 4 )
    {
      v9 = *(_DWORD *)(a1 + 636);
      if ( v9 + v4 > 0x5208 )
        v4 = 21000 - v9;
    }
  }
  else
  {
    v4 = v6 - v8;
  }
  if ( v4 > 0xEA60 )
    return 60000;
  return v4;
}
