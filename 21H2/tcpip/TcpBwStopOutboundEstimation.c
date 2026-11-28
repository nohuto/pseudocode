/*
 * XREFs of TcpBwStopOutboundEstimation @ 0x1C010F528
 * Callers:
 *     TcpSetTcbConnectionObject @ 0x1C000284C (TcpSetTcbConnectionObject.c)
 *     TcpBwUpdateEre @ 0x1C00569E4 (TcpBwUpdateEre.c)
 *     TcpUpdatePathInfoTcb @ 0x1C005F340 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     WPP_SF_qDD @ 0x1C010096C (WPP_SF_qDD.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C010F498 (TcpBwAbortAllOutboundEstimation.c)
 */

__int64 __fastcall TcpBwStopOutboundEstimation(__int64 a1, char a2)
{
  int v2; // r9d
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-18h]
  int v6; // [rsp+28h] [rbp-10h]

  v2 = 0;
  if ( a2 )
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 48LL) + 44LL) = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    LOBYTE(v2) = a2 != 0;
    v6 = v2;
    v5 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 48LL) + 40LL);
    WPP_SF_qDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x17u,
      (__int64)&WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
      a1,
      v5,
      v6);
  }
  result = (unsigned int)_InterlockedExchangeAdd(
                           (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 48LL) + 40LL),
                           0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return TcpBwAbortAllOutboundEstimation(a1);
  return result;
}
