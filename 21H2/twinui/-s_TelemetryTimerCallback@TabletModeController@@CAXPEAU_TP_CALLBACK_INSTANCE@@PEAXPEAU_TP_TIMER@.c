/*
 * XREFs of ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1803DAC30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x180042890 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ @ 0x180088748 (-UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ.c)
 *     ??$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@AEAW4SHELLMODE_TRIGGER_CONFIG@@AEAH@TabletModeControllerTelemetry@@SAXAEAW4CSMState@@0AEAW4TabletModeState@@1AEAW4_TMCTRIGGER@@AEAW4SHELLMODE_TRIGGER_CONFIG@@AEAH@Z @ 0x1800D1B54 (--$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@AEAW4.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TabletModeController::s_TelemetryTimerCallback(PTP_CALLBACK_INSTANCE a1, char *a2, PTP_TIMER a3)
{
  __int64 v3; // rax
  int v5; // edx
  int v6; // [rsp+68h] [rbp+10h] BYREF
  int v7; // [rsp+78h] [rbp+20h] BYREF

  v6 = 1;
  v3 = *((_QWORD *)a2 + 13);
  v7 = 1;
  (*(void (__fastcall **)(char *, int *, int *))(v3 + 48))(a2 + 104, &v6, &v7);
  *((_DWORD *)a2 + 148) = v6;
  *((_DWORD *)a2 + 149) = v7;
  TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)(a2 + 572));
  v5 = *((_DWORD *)a2 + 48);
  *((_DWORD *)a2 + 145) = *((_DWORD *)a2 + 146);
  *((_DWORD *)a2 + 146) = v5 == 1;
  *((_DWORD *)a2 + 147) = -1;
  TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &,enum SHELLMODE_TRIGGER_CONFIG &,int &>(
    (unsigned int *)a2 + 143,
    (unsigned int *)a2 + 144,
    (unsigned int *)a2 + 145,
    (_DWORD *)a2 + 146,
    (unsigned int *)a2 + 147,
    (_DWORD *)a2 + 148,
    (_DWORD *)a2 + 149);
  TabletModeController::UpdateAbsoluteTimer((TabletModeController *)a2);
}
