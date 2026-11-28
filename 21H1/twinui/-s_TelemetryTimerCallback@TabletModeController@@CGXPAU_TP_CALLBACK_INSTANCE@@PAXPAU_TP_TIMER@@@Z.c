/*
 * XREFs of ?s_TelemetryTimerCallback@TabletModeController@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x103B5AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCSMState@TabletModeStateHelper@@QAEXXZ @ 0x100AE12A (-SetCSMState@TabletModeStateHelper@@QAEXXZ.c)
 *     ?SetTMState@TabletModeStateHelper@@QAEXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x100AE206 (-SetTMState@TabletModeStateHelper@@QAEXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?UpdateAbsoluteTimer@TabletModeController@@AAEXXZ @ 0x10106A4D (-UpdateAbsoluteTimer@TabletModeController@@AAEXXZ.c)
 *     ??$TabletModeCSMEvent@AAW4CSMState@@AAW41@AAW4TabletModeState@@AAW42@AAW4_TMCTRIGGER@@AAW4SHELLMODE_TRIGGER_CONFIG@@AAH@TabletModeControllerTelemetry@@SGXAAW4CSMState@@0AAW4TabletModeState@@1AAW4_TMCTRIGGER@@AAW4SHELLMODE_TRIGGER_CONFIG@@AAH@Z @ 0x1014F5E6 (--$TabletModeCSMEvent@AAW4CSMState@@AAW41@AAW4TabletModeState@@AAW42@AAW4_TMCTRIGGER@@AAW4SHELLM.c)
 */

void __stdcall TabletModeController::s_TelemetryTimerCallback(PTP_CALLBACK_INSTANCE a1, char *a2, PTP_TIMER a3)
{
  _DWORD *v3; // ecx
  unsigned __int64 v4; // [esp-14h] [ebp-28h]
  int v5; // [esp+Ch] [ebp-8h] BYREF
  int v6; // [esp+10h] [ebp-4h] BYREF

  v6 = 1;
  v5 = 1;
  (*(void (__thiscall **)(_DWORD, char *, int *, int *))(*((_DWORD *)a2 + 13) + 24))(
    *(_DWORD *)(*((_DWORD *)a2 + 13) + 24),
    a2 + 52,
    &v6,
    &v5);
  *((_DWORD *)a2 + 89) = v6;
  *((_DWORD *)a2 + 90) = v5;
  TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)(a2 + 336));
  TabletModeStateHelper::SetTMState((_DWORD *)a2 + 84, *((_DWORD *)a2 + 25), -1);
  HIDWORD(v4) = a2 + 348;
  LODWORD(v4) = a2 + 344;
  TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &,enum SHELLMODE_TRIGGER_CONFIG &,int &>(
    v3,
    (_DWORD *)a2 + 85,
    v4,
    (_DWORD *)a2 + 88,
    (_DWORD *)a2 + 89,
    (_DWORD *)a2 + 90);
  TabletModeController::UpdateAbsoluteTimer((PTP_TIMER *)a2);
}
