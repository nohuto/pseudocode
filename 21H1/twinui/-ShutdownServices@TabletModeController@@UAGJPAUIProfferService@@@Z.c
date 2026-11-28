/*
 * XREFs of ?ShutdownServices@TabletModeController@@UAGJPAUIProfferService@@@Z @ 0x103B5240
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCSMState@TabletModeStateHelper@@QAEXXZ @ 0x100AE12A (-SetCSMState@TabletModeStateHelper@@QAEXXZ.c)
 *     ?SetTMState@TabletModeStateHelper@@QAEXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x100AE206 (-SetTMState@TabletModeStateHelper@@QAEXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$TabletModeCSMEvent@AAW4CSMState@@AAW41@AAW4TabletModeState@@AAW42@AAW4_TMCTRIGGER@@AAW4SHELLMODE_TRIGGER_CONFIG@@AAH@TabletModeControllerTelemetry@@SGXAAW4CSMState@@0AAW4TabletModeState@@1AAW4_TMCTRIGGER@@AAW4SHELLMODE_TRIGGER_CONFIG@@AAH@Z @ 0x1014F5E6 (--$TabletModeCSMEvent@AAW4CSMState@@AAW41@AAW4TabletModeState@@AAW42@AAW4_TMCTRIGGER@@AAW4SHELLM.c)
 */

int __stdcall TabletModeController::ShutdownServices(TabletModeController *this, struct IProfferService *a2)
{
  _TP_TIMER *v2; // eax
  int v3; // esi
  _DWORD *v4; // ecx
  unsigned __int64 v6; // [esp-14h] [ebp-28h]
  int v7; // [esp+Ch] [ebp-8h] BYREF
  int v8; // [esp+10h] [ebp-4h] BYREF

  v2 = (_TP_TIMER *)*((_DWORD *)this + 106);
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 106), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 106));
    *((_DWORD *)this + 106) = 0;
  }
  v8 = 1;
  v3 = *((_DWORD *)this + 8);
  v7 = 1;
  (*(void (__thiscall **)(_DWORD, char *, int *, int *))(v3 + 24))(*(_DWORD *)(v3 + 24), (char *)this + 32, &v8, &v7);
  *((_DWORD *)this + 84) = v8;
  *((_DWORD *)this + 85) = v7;
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 316));
  TabletModeStateHelper::SetTMState((_DWORD *)this + 79, *((_DWORD *)this + 20), 11);
  HIDWORD(v6) = (char *)this + 328;
  LODWORD(v6) = (char *)this + 324;
  TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &,enum SHELLMODE_TRIGGER_CONFIG &,int &>(
    v4,
    (_DWORD *)this + 80,
    v6,
    (_DWORD *)this + 83,
    (_DWORD *)this + 84,
    (_DWORD *)this + 85);
  return 0;
}
