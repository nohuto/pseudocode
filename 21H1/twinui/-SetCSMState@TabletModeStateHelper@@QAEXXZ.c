/*
 * XREFs of ?SetCSMState@TabletModeStateHelper@@QAEXXZ @ 0x100AE12A
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UAGJH@Z @ 0x100A24D0 (-OnIdleStateChanged@TabletModeController@@UAGJH@Z.c)
 *     ?OnMessage@TabletModeController@@UAGJIIJ@Z @ 0x100CAF80 (-OnMessage@TabletModeController@@UAGJIIJ@Z.c)
 *     ??0TabletModeController@@QAE@XZ @ 0x100FD7B3 (--0TabletModeController@@QAE@XZ.c)
 *     _lambda_2121dba436afaa181f3fad873354b144_::operator() @ 0x1014F8CF (_lambda_2121dba436afaa181f3fad873354b144_--operator().c)
 *     ?ShutdownServices@TabletModeController@@UAGJPAUIProfferService@@@Z @ 0x103B5240 (-ShutdownServices@TabletModeController@@UAGJPAUIProfferService@@@Z.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x103B5AB0 (-s_TelemetryTimerCallback@TabletModeController@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOL@@YGJPAUHKEY__@@PBG1PAH@Z @ 0x101CBE2E (-SHRegGetBOOL@@YGJPAUHKEY__@@PBG1PAH@Z.c)
 */

void __thiscall TabletModeStateHelper::SetCSMState(TabletModeStateHelper *this)
{
  const unsigned __int16 *v2; // [esp+0h] [ebp-8h]
  unsigned __int16 v3[2]; // [esp+4h] [ebp-4h] BYREF

  if ( SHRegGetBOOL((HKEY)&stru_10046FCC, v3, v2, *(int **)v3) >= 0 )
  {
    if ( *(_DWORD *)v3 )
    {
      *(_DWORD *)this = *((_DWORD *)this + 1);
      *((_DWORD *)this + 1) = GetSystemMetrics(8195) == 0;
    }
  }
}
