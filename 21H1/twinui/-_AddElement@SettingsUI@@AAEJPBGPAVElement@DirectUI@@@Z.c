/*
 * XREFs of ?_AddElement@SettingsUI@@AAEJPBGPAVElement@DirectUI@@@Z @ 0x1035E589
 * Callers:
 *     ?_AddAccountsButton@SettingsController@@AAEXXZ @ 0x1035F9A8 (-_AddAccountsButton@SettingsController@@AAEXXZ.c)
 *     ?_AddAppCommandElements@SettingsController@@AAEXXZ @ 0x1035F9F0 (-_AddAppCommandElements@SettingsController@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall SettingsUI::_AddElement(SettingsUI *this, const unsigned __int16 *a2, struct DirectUI::Element *a3)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // eax
  DirectUI::Element *v6; // esi
  int result; // eax

  if ( !a3 )
    return -2147024809;
  v4 = StrToID(L"eApplicationButtonsSection");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  v6 = Descendent;
  if ( !Descendent )
    return -2147467259;
  result = DirectUI::Element::SetVisible(Descendent, 1);
  if ( result >= 0 )
    return DirectUI::Element::Add(v6, a3);
  return result;
}
