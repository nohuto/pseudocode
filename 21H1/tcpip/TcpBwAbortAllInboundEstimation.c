/*
 * XREFs of TcpBwAbortAllInboundEstimation @ 0x1C010F700
 * Callers:
 *     TcpBwStopInboundEstimation @ 0x1C000220C (TcpBwStopInboundEstimation.c)
 * Callees:
 *     TcpEndTcbRcvWndTuning @ 0x1C000213C (TcpEndTcbRcvWndTuning.c)
 *     TcpUpdateTcbEstats @ 0x1C0058CA8 (TcpUpdateTcbEstats.c)
 *     WPP_SF_q @ 0x1C00F5D78 (WPP_SF_q.c)
 */

char __fastcall TcpBwAbortAllInboundEstimation(__int64 a1)
{
  PDEVICE_OBJECT *v2; // rax

  *(_WORD *)(a1 + 664) &= ~0x80u;
  TcpUpdateTcbEstats(a1);
  v2 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    LODWORD(v2) = *((_DWORD *)WPP_GLOBAL_Control + 11);
    if ( (char)v2 < 0 )
      LOBYTE(v2) = WPP_SF_q(
                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                     0x13u,
                     (__int64)&WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
                     a1);
  }
  if ( (*(_WORD *)(a1 + 664) & 0x100) != 0 )
    LOBYTE(v2) = TcpEndTcbRcvWndTuning(a1);
  return (char)v2;
}
