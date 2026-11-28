/*
 * XREFs of ?AddAccountCommandLink@AccountsSettingsUI@@QAEJPAVElement@DirectUI@@@Z @ 0x10360922
 * Callers:
 *     ?_AddAccountCommandElements@AccountsSettingsController@@AAEXXZ @ 0x103627F5 (-_AddAccountCommandElements@AccountsSettingsController@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall AccountsSettingsUI::AddAccountCommandLink(AccountsSettingsUI *this, struct DirectUI::Element *a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // eax
  DirectUI::Element *v7; // esi
  int result; // eax

  v3 = StrToID(L"eLinksPane");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  if ( Descendent )
    DirectUI::Element::SetLayoutPos(Descendent, 1);
  v5 = StrToID(L"eLinksSection");
  v6 = DirectUI::Element::FindDescendent(this, v5);
  v7 = v6;
  if ( !v6 )
    return -2147418113;
  result = DirectUI::Element::SetLayoutPos(v6, 1);
  if ( result >= 0 )
    return DirectUI::Element::Add(v7, a2);
  return result;
}
