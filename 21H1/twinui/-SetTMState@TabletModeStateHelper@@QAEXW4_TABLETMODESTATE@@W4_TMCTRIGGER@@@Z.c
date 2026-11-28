/*
 * XREFs of ?SetTMState@TabletModeStateHelper@@QAEXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x100AE206
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UAGJH@Z @ 0x100A24D0 (-OnIdleStateChanged@TabletModeController@@UAGJH@Z.c)
 *     ?OnMessage@TabletModeController@@UAGJIIJ@Z @ 0x100CAF80 (-OnMessage@TabletModeController@@UAGJIIJ@Z.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QAEJXZ @ 0x10106759 (-RuntimeClassInitialize@TabletModeController@@QAEJXZ.c)
 *     _lambda_2121dba436afaa181f3fad873354b144_::operator() @ 0x1014F8CF (_lambda_2121dba436afaa181f3fad873354b144_--operator().c)
 *     ?ShutdownServices@TabletModeController@@UAGJPAUIProfferService@@@Z @ 0x103B5240 (-ShutdownServices@TabletModeController@@UAGJPAUIProfferService@@@Z.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x103B5AB0 (-s_TelemetryTimerCallback@TabletModeController@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall TabletModeStateHelper::SetTMState(_DWORD *this, int a2, int a3)
{
  int result; // eax

  this[2] = this[3];
  this[3] = a2 == 1;
  result = a3;
  this[4] = a3;
  return result;
}
