/*
 * XREFs of ??$TabletModeCSMEvent@AAW4CSMState@@AAW41@AAW4TabletModeState@@AAW42@AAW4_TMCTRIGGER@@AAW4SHELLMODE_TRIGGER_CONFIG@@AAH@TabletModeControllerTelemetry@@SGXAAW4CSMState@@0AAW4TabletModeState@@1AAW4_TMCTRIGGER@@AAW4SHELLMODE_TRIGGER_CONFIG@@AAH@Z @ 0x1014F5E6
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UAGJH@Z @ 0x100A24D0 (-OnIdleStateChanged@TabletModeController@@UAGJH@Z.c)
 *     ?OnMessage@TabletModeController@@UAGJIIJ@Z @ 0x100CAF80 (-OnMessage@TabletModeController@@UAGJIIJ@Z.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QAEJXZ @ 0x10106759 (-RuntimeClassInitialize@TabletModeController@@QAEJXZ.c)
 *     _lambda_2121dba436afaa181f3fad873354b144_::operator() @ 0x1014F8CF (_lambda_2121dba436afaa181f3fad873354b144_--operator().c)
 *     ?ShutdownServices@TabletModeController@@UAGJPAUIProfferService@@@Z @ 0x103B5240 (-ShutdownServices@TabletModeController@@UAGJPAUIProfferService@@@Z.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x103B5AB0 (-s_TelemetryTimerCallback@TabletModeController@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?IsEnabled@TabletModeControllerTelemetry@@SG_NE_K@Z @ 0x100CB248 (-IsEnabled@TabletModeControllerTelemetry@@SG_NE_K@Z.c)
 *     ?Instance@TabletModeControllerTelemetry@@KGPAV1@XZ @ 0x100CF3EB (-Instance@TabletModeControllerTelemetry@@KGPAV1@XZ.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QAEXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x10150A72 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QAEXW4CSMState@@0W4TabletModeState@@1W4_TMCT.c)
 */

char __fastcall TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &,enum SHELLMODE_TRIGGER_CONFIG &,int &>(
        _DWORD *a1,
        _DWORD *a2,
        unsigned __int64 a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6)
{
  char result; // al
  unsigned __int64 v9; // [esp-4h] [ebp-Ch]

  LODWORD(v9) = a1;
  result = TabletModeControllerTelemetry::IsEnabled((unsigned __int8)a1, v9);
  if ( result )
  {
    TabletModeControllerTelemetry::Instance();
    return TabletModeControllerTelemetry::TabletModeCSMEvent_(
             *a1,
             *a2,
             *(_DWORD *)a3,
             *(_DWORD *)HIDWORD(a3),
             *a4,
             *a5,
             *a6);
  }
  return result;
}
