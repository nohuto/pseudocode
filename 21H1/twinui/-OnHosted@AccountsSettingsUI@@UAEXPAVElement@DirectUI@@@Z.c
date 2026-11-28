/*
 * XREFs of ?OnHosted@AccountsSettingsUI@@UAEXPAVElement@DirectUI@@@Z @ 0x1035E270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall AccountsSettingsUI::OnHosted(AccountsSettingsUI *this, struct DirectUI::Element *a2)
{
  DirectUI::Element *Root; // eax

  DirectUI::Element::OnHosted(this, a2);
  Root = DirectUI::Element::GetRoot(this);
  DirectUI::Element::AddListener(Root, this != 0 ? (AccountsSettingsUI *)((char *)this + 132) : 0);
}
