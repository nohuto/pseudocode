/*
 * XREFs of ?_CleanUp@AccountsSettingsController@@AAEXXZ @ 0x103629C9
 * Callers:
 *     ??1AccountsSettingsController@@MAE@XZ @ 0x1036220E (--1AccountsSettingsController@@MAE@XZ.c)
 *     ?_Close@AccountsSettingsController@@AAEXXZ @ 0x103629FB (-_Close@AccountsSettingsController@@AAEXXZ.c)
 * Callees:
 *     ?_StopTimers@AccountsSettingsController@@AAEXXZ @ 0x10363063 (-_StopTimers@AccountsSettingsController@@AAEXXZ.c)
 */

void __thiscall AccountsSettingsController::_CleanUp(DirectUI::Element **this)
{
  DirectUI::Element *v2; // ecx
  DirectUI::Element *v3; // ecx
  struct DirectUI::IElementListener *v4; // esi

  AccountsSettingsController::_StopTimers((AccountsSettingsController *)this);
  v2 = this[15];
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)(this + 7));
    v3 = this[15];
    v4 = (struct DirectUI::IElementListener *)(this + 14);
    if ( v3 )
    {
      DirectUI::Element::RemoveListener(v3, v4);
      *((_DWORD *)v4 + 1) = 0;
    }
  }
}
