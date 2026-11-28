/*
 * XREFs of ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AAEXXZ @ 0x103B4E62
 * Callers:
 *     ?UpdateTabletModeAvailability@TabletModeController@@AAEXXZ @ 0x103B5A7C (-UpdateTabletModeAvailability@TabletModeController@@AAEXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ForceDesktopMode@TabletModeController@@AAEJXZ @ 0x103B4925 (-ForceDesktopMode@TabletModeController@@AAEJXZ.c)
 *     ?NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AAEJ_N@Z @ 0x103B4C1F (-NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AAEJ_N@Z.c)
 *     ?SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B5092 (-SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?RemoveToast@TabletModeToast@@SGJXZ @ 0x103B6477 (-RemoveToast@TabletModeToast@@SGJXZ.c)
 *     ?TabletModeToast_ShowToast@@YGJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B6D25 (-TabletModeToast_ShowToast@@YGJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 */

void __thiscall TabletModeController::OnTabletModeAvailabiltyUpdated(TabletModeController *this)
{
  void *v2; // eax
  void *v3; // eax
  void *v4; // eax
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  TabletModeController::NotifyTabletModeAvailabilityChangeListeners(this, *((_BYTE *)this + 404));
  if ( *((_BYTE *)this + 404) )
  {
    if ( *((_DWORD *)this + 109) == 5 )
    {
      v2 = (void *)TabletModeController::SetModeInternal(this, 1, 6);
      if ( (int)v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
          v2,
          v5,
          v6,
          savedregs);
      v3 = (void *)TabletModeToast::RemoveToast();
      if ( (int)v3 < 0 )
LABEL_11:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
          v3,
          v5,
          v6,
          savedregs);
    }
  }
  else if ( *((_DWORD *)this + 25) == 1 )
  {
    v4 = (void *)TabletModeController::ForceDesktopMode(this);
    if ( (int)v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        v4,
        v5,
        v6,
        savedregs);
    v3 = (void *)TabletModeToast_ShowToast(*((_DWORD *)this + 25));
    if ( (int)v3 < 0 )
      goto LABEL_11;
  }
}
