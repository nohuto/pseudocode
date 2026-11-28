/*
 * XREFs of ?_StopTimers@SettingsController@@AAEXXZ @ 0x10360447
 * Callers:
 *     ?Initialize@SettingsController@@IAEJPAVSettingsUI@@PAVAppInfo@@@Z @ 0x1035F437 (-Initialize@SettingsController@@IAEJPAVSettingsUI@@PAVAppInfo@@@Z.c)
 *     ?_CleanUp@SettingsController@@AAEXXZ @ 0x1035FB11 (-_CleanUp@SettingsController@@AAEXXZ.c)
 *     ?_ShowAppCommands@SettingsController@@AAEX_N@Z @ 0x10360063 (-_ShowAppCommands@SettingsController@@AAEX_N@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x101A4C65 (-Stop@SimpleTimer@DirectUI@@QAE_NXZ.c)
 */

void __thiscall SettingsController::_StopTimers(SettingsController *this)
{
  DirectUI::SimpleTimer *v2; // ecx
  DirectUI::SimpleTimer *v3; // ecx
  DirectUI::SimpleTimer *v4; // ecx

  v2 = (DirectUI::SimpleTimer *)*((_DWORD *)this + 27);
  if ( v2 )
    DirectUI::SimpleTimer::Stop(v2);
  v3 = (DirectUI::SimpleTimer *)*((_DWORD *)this + 28);
  if ( v3 )
    DirectUI::SimpleTimer::Stop(v3);
  v4 = (DirectUI::SimpleTimer *)*((_DWORD *)this + 29);
  if ( v4 )
    DirectUI::SimpleTimer::Stop(v4);
}
