/*
 * XREFs of TcpEnterReceiveDpc @ 0x1C000B200
 * Callers:
 *     TcpReceive @ 0x1C000CAC0 (TcpReceive.c)
 * Callees:
 *     TcpMppQuerySynDropRate @ 0x1C000B260 (TcpMppQuerySynDropRate.c)
 *     TcpReenterReceiveDpc @ 0x1C000B310 (TcpReenterReceiveDpc.c)
 */

char *__fastcall TcpEnterReceiveDpc(unsigned int a1, __int64 a2)
{
  char *v2; // rbx
  unsigned int v3; // ecx
  int v5; // eax
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  LOBYTE(a2) = 1;
  v2 = (char *)ReceiveDpcTable + 64 * (unsigned __int64)a1;
  v6 = 0;
  TcpReenterReceiveDpc(v2, a2);
  TcpMppQuerySynDropRate(v2 + 12, v2 + 16, &v6, *((unsigned int *)v2 + 1));
  v3 = v6;
  *((_DWORD *)v2 + 2) = v6;
  if ( SynAttackInProgress )
  {
    v5 = SynDropRate;
    if ( v3 > SynDropRate )
      v5 = v3;
    *((_DWORD *)v2 + 2) = v5;
  }
  return v2;
}
