/*
 * XREFs of ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x1803DA000
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x180042890 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ??$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@AEAW4SHELLMODE_TRIGGER_CONFIG@@AEAH@TabletModeControllerTelemetry@@SAXAEAW4CSMState@@0AEAW4TabletModeState@@1AEAW4_TMCTRIGGER@@AEAW4SHELLMODE_TRIGGER_CONFIG@@AEAH@Z @ 0x1800D1B54 (--$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@AEAW4.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeController::ShutdownServices(TabletModeController *this, struct IProfferService *a2)
{
  int v3; // r14d
  _TP_TIMER *v4; // rcx
  __int64 v5; // rax
  bool v6; // zf
  int v8; // [rsp+60h] [rbp+8h] BYREF
  int v9; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0;
  v4 = (_TP_TIMER *)*((_QWORD *)this + 89);
  if ( v4 )
  {
    SetThreadpoolTimer(v4, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 89), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 89));
    *((_QWORD *)this + 89) = 0LL;
  }
  v8 = 1;
  v5 = *((_QWORD *)this + 8);
  v9 = 1;
  (*(void (__fastcall **)(char *, int *, int *))(v5 + 48))((char *)this + 64, &v8, &v9);
  *((_DWORD *)this + 138) = v8;
  *((_DWORD *)this + 139) = v9;
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 532));
  v6 = *((_DWORD *)this + 38) == 1;
  *((_DWORD *)this + 135) = *((_DWORD *)this + 136);
  LOBYTE(v3) = v6;
  *((_DWORD *)this + 137) = 11;
  *((_DWORD *)this + 136) = v3;
  TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &,enum SHELLMODE_TRIGGER_CONFIG &,int &>(
    (unsigned int *)this + 133,
    (unsigned int *)this + 134,
    (unsigned int *)this + 135,
    (_DWORD *)this + 136,
    (unsigned int *)this + 137,
    (_DWORD *)this + 138,
    (_DWORD *)this + 139);
  return 0LL;
}
