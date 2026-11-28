/*
 * XREFs of TcpTimelineGetSeqByTimeStamp @ 0x1C0002E94
 * Callers:
 *     TcpRackGetRecoverySeq @ 0x1C0002DF4 (TcpRackGetRecoverySeq.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpTimelineGetSeqByTimeStamp(unsigned __int16 *a1, int a2, _DWORD *a3)
{
  char v3; // r10
  unsigned __int16 v4; // r9

  v3 = 0;
  if ( a1[14] )
  {
    v4 = *a1;
    while ( 1 )
    {
      if ( v4 )
        --v4;
      else
        v4 = 15;
      if ( *(_DWORD *)&a1[4 * v4 + 18] - a2 <= 0 )
        break;
      if ( v4 == a1[1] )
        return v3;
    }
    v3 = 1;
    *a3 = *(_DWORD *)&a1[4 * v4 + 16];
  }
  return v3;
}
