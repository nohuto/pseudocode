/*
 * XREFs of TcpMppEventHandler @ 0x1C01130B8
 * Callers:
 *     TcpMppNotifyConsumerStop @ 0x1C011334C (TcpMppNotifyConsumerStop.c)
 * Callees:
 *     TcpMppEvaluateFootprint @ 0x1C0112EDC (TcpMppEvaluateFootprint.c)
 *     TcpMppStartEpisode @ 0x1C01136A0 (TcpMppStartEpisode.c)
 *     TcpMppStartEpoch @ 0x1C011386C (TcpMppStartEpoch.c)
 *     TcpMppStopEpisode @ 0x1C0113BB8 (TcpMppStopEpisode.c)
 *     TcpMppStopEpoch @ 0x1C0113DB0 (TcpMppStopEpoch.c)
 */

void __fastcall TcpMppEventHandler(int *a1)
{
  int v2; // ecx
  signed __int32 v3; // edi
  signed __int32 v4; // eax
  int v5; // ecx
  int v6; // edx
  bool v7; // al
  unsigned __int32 v8; // eax
  unsigned __int32 v9; // ecx
  int v10; // eax

  v2 = *a1;
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      TcpMppStopEpoch();
      if ( LODWORD(TcpMpcb[2 * (qword_1C0206F60 & 1) + 1]) || !dword_1C0206F78 )
        TcpMppStartEpoch((unsigned int)a1[1], (unsigned int)a1[2], 0LL);
      else
        TcpMppStopEpisode();
    }
    return;
  }
  v3 = _InterlockedCompareExchange(&dword_1C0206F78, a1[4], a1[4] == 0);
  v4 = _InterlockedCompareExchange(&dword_1C0206F74, a1[3], a1[3] == 0);
  v5 = a1[3];
  v6 = a1[4];
  if ( v4 == v5 )
  {
    v8 = _InterlockedExchangeAdd(&dword_1C0207000, 0);
    v9 = _InterlockedExchangeAdd(&dword_1C0207004, 0);
    if ( !v6 && v8 && v9 > v8 )
    {
LABEL_14:
      if ( TcpMppEvaluateFootprint() )
        TcpMppStartEpisode((unsigned int)a1[1], (unsigned int)a1[2]);
      goto LABEL_16;
    }
    v7 = 0;
  }
  else
  {
    v7 = v5 != 0;
  }
  if ( v7 )
    goto LABEL_14;
LABEL_16:
  v10 = a1[4];
  if ( v10 != v3 && v10 && !_InterlockedExchangeAdd(&dword_1C0206FAC, 0) )
    _InterlockedIncrement64((_QWORD *)&xmmword_1C0207C00 + 1);
}
