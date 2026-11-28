/*
 * XREFs of TcpBwStopInboundEstimation @ 0x1C000222C
 * Callers:
 *     TcpEndTcbRcvWndTuning @ 0x1C000215C (TcpEndTcbRcvWndTuning.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00026E4 (TcpBeginTcbRcvWndTuning.c)
 *     TcpSetTcbConnectionObject @ 0x1C000284C (TcpSetTcbConnectionObject.c)
 *     TcpBwUpdateEre @ 0x1C00569E4 (TcpBwUpdateEre.c)
 *     TcpUpdatePathInfoTcb @ 0x1C005F340 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     WPP_SF_qDD @ 0x1C010096C (WPP_SF_qDD.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C010F420 (TcpBwAbortAllInboundEstimation.c)
 */

__int64 __fastcall TcpBwStopInboundEstimation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  v3 = 0LL;
  if ( (_BYTE)a2 )
  {
    a3 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 56LL);
    *(_BYTE *)(a3 + 44) = 0;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    LOBYTE(v3) = (_BYTE)a2 != 0;
    WPP_SF_qDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      25LL,
      &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
      a1,
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 56LL) + 40LL),
      v3);
  }
  result = (unsigned int)_InterlockedExchangeAdd(
                           (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 56LL) + 40LL),
                           0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return TcpBwAbortAllInboundEstimation(a1, a2, a3, v3);
  return result;
}
