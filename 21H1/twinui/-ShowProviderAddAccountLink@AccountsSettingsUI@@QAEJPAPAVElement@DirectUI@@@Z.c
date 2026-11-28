/*
 * XREFs of ?ShowProviderAddAccountLink@AccountsSettingsUI@@QAEJPAPAVElement@DirectUI@@@Z @ 0x10361043
 * Callers:
 *     ?_AddProviderAddAccountLink@AccountsSettingsController@@AAEXXZ @ 0x1036298C (-_AddProviderAddAccountLink@AccountsSettingsController@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall AccountsSettingsUI::ShowProviderAddAccountLink(AccountsSettingsUI *this, struct DirectUI::Element **a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // eax
  struct DirectUI::Element *v7; // esi
  int result; // eax

  *a2 = 0;
  v3 = StrToID(L"eLinksPane");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  if ( Descendent )
    DirectUI::Element::SetLayoutPos(Descendent, 1);
  v5 = StrToID(L"eAddAccountLink");
  v6 = DirectUI::Element::FindDescendent(this, v5);
  v7 = v6;
  if ( !v6 )
    return -2147418113;
  result = DirectUI::Element::SetLayoutPos(v6, 1);
  if ( result >= 0 )
    *a2 = v7;
  return result;
}
