/*
 * XREFs of ?_CleanUp@SettingsController@@AAEXXZ @ 0x1035FB11
 * Callers:
 *     ??1SettingsController@@MAE@XZ @ 0x1035EE92 (--1SettingsController@@MAE@XZ.c)
 *     ?_Close@SettingsController@@AAEXXZ @ 0x1035FB43 (-_Close@SettingsController@@AAEXXZ.c)
 * Callees:
 *     ?_StopTimers@SettingsController@@AAEXXZ @ 0x10360447 (-_StopTimers@SettingsController@@AAEXXZ.c)
 */

void __thiscall SettingsController::_CleanUp(DirectUI::Element **this)
{
  DirectUI::Element *v2; // ecx
  DirectUI::Element *v3; // ecx
  struct DirectUI::IElementListener *v4; // esi

  SettingsController::_StopTimers((SettingsController *)this);
  v2 = this[25];
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)(this + 7));
    v3 = this[25];
    v4 = (struct DirectUI::IElementListener *)(this + 24);
    if ( v3 )
    {
      DirectUI::Element::RemoveListener(v3, v4);
      *((_DWORD *)v4 + 1) = 0;
    }
  }
}
