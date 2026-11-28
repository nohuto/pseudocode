/*
 * XREFs of TcpRtbNotifyInputReleased @ 0x1C00A494C
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C000B790 (TcpDeliverDataToClient.c)
 *     TcpFlushTcbInput @ 0x1C00A4844 (TcpFlushTcbInput.c)
 * Callees:
 *     TcpStartRcvWndTuningTimer @ 0x1C00A49A0 (TcpStartRcvWndTuningTimer.c)
 */

__int64 __fastcall TcpRtbNotifyInputReleased(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // r10
  char *v5; // r8
  int v6; // eax
  __int64 result; // rax

  v4 = a3;
  v5 = (char *)ReceiveDpcTable + 64 * (unsigned __int64)a3;
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 192 * v4 + 72) -= a2;
  v6 = *((_DWORD *)v5 + 5);
  if ( (v6 & 1) == 0 )
    return TcpStartRcvWndTuningTimer(a4);
  result = v6 | 2u;
  *((_DWORD *)v5 + 5) = result;
  return result;
}
