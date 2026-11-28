/*
 * XREFs of TcpInitializeOptions @ 0x1C011A580
 * Callers:
 *     TcpCreateListener @ 0x1C001AD74 (TcpCreateListener.c)
 *     TcpCreateAndConnectTcb @ 0x1C00837A8 (TcpCreateAndConnectTcb.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpInitializeOptions(_BYTE *a1, __int64 a2)
{
  char v3; // al
  char v4; // al
  char v5; // al
  char v6; // cl
  char result; // al

  v3 = *(_BYTE *)(a2 + 35) & 0xFD;
  *(_DWORD *)a2 = 0x2000;
  *(_DWORD *)(a2 + 4) = 7200000;
  *(_BYTE *)(a2 + 34) |= 1u;
  *(_BYTE *)(a2 + 33) |= 1u;
  *(_BYTE *)(a2 + 35) = v3 | 1;
  *(_WORD *)(a2 + 24) = 200;
  *(_DWORD *)(a2 + 8) = 1000;
  *(_BYTE *)(a2 + 31) = 10;
  *(_WORD *)(a2 + 27) = 1282;
  *(_DWORD *)(a2 + 18) = 65536300;
  v4 = a1[218];
  *(_BYTE *)(a2 + 38) &= 0xF3u;
  *(_BYTE *)(a2 + 36) &= 0xCFu;
  *(_BYTE *)(a2 + 29) = v4;
  v5 = *(_BYTE *)(a2 + 37) & 0xFA;
  *(_BYTE *)(a2 + 26) = 0;
  *(_BYTE *)(a2 + 37) = v5 | 2;
  v6 = *(_BYTE *)(a2 + 38) ^ (*(_BYTE *)(a2 + 38) ^ (16 * a1[222])) & 0x10;
  *(_BYTE *)(a2 + 38) = v6;
  result = v6 ^ (v6 ^ (2 * a1[220])) & 2;
  *(_BYTE *)(a2 + 38) = result;
  return result;
}
