/*
 * XREFs of ?OnUnHosted@AccountsSettingsUI@@UAEXPAVElement@DirectUI@@@Z @ 0x1035E2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall AccountsSettingsUI::OnUnHosted(AccountsSettingsUI *this, struct DirectUI::Element *a2)
{
  DirectUI::Element *Root; // eax
  struct DirectUI::IElementListener *v4; // [esp-4h] [ebp-8h]

  v4 = this != 0 ? (AccountsSettingsUI *)((char *)this + 132) : 0;
  Root = DirectUI::Element::GetRoot(this);
  DirectUI::Element::RemoveListener(Root, v4);
  DirectUI::Element::OnUnHosted(this, a2);
}
