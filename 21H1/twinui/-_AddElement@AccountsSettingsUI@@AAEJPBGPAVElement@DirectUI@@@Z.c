/*
 * XREFs of ?_AddElement@AccountsSettingsUI@@AAEJPBGPAVElement@DirectUI@@@Z @ 0x103610B1
 * Callers:
 *     ?_AddAppAccountProviderElements@AccountsSettingsController@@AAEXXZ @ 0x1036287C (-_AddAppAccountProviderElements@AccountsSettingsController@@AAEXXZ.c)
 *     ?_AddAppCredentialElements@AccountsSettingsController@@AAEXXZ @ 0x10362904 (-_AddAppCredentialElements@AccountsSettingsController@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall AccountsSettingsUI::_AddElement(
        AccountsSettingsUI *this,
        const unsigned __int16 *a2,
        struct DirectUI::Element *a3)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // eax
  DirectUI::Element *v6; // esi
  int result; // eax

  if ( !a3 )
    return -2147024809;
  v4 = StrToID(L"eApplicationAccountsSection");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  v6 = Descendent;
  if ( !Descendent )
    return -2147467259;
  result = DirectUI::Element::SetVisible(Descendent, 1);
  if ( result >= 0 )
    return DirectUI::Element::Add(v6, a3);
  return result;
}
