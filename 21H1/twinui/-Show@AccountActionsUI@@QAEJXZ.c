/*
 * XREFs of ?Show@AccountActionsUI@@QAEJXZ @ 0x10363A1B
 * Callers:
 *     ?OnEvent@AccountsSettingsButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x103615D0 (-OnEvent@AccountsSettingsButton@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z @ 0x101CA2B9 (--$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z.c)
 *     ?SetDefaultFocusableElement@AccountActionsUI@@QAEXXZ @ 0x103639F9 (-SetDefaultFocusableElement@AccountActionsUI@@QAEXXZ.c)
 *     ?_RefreshShowKeyFocusState@AccountActionsUI@@AAEX_N@Z @ 0x10363E7C (-_RefreshShowKeyFocusState@AccountActionsUI@@AAEX_N@Z.c)
 */

int __thiscall AccountActionsUI::Show(AccountActionsUI *this)
{
  char v2; // bl
  struct DirectUI::Element *Root; // eax
  DirectUI::HWNDElement *v4; // eax
  bool v5; // cl
  int v6; // esi

  v2 = 1;
  DirectUI::Element::SetVisible(this, 1);
  Root = DirectUI::Element::GetRoot(this);
  v4 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>(Root);
  if ( v4 && DirectUI::HWNDElement::ShowFocus(v4) )
    AccountActionsUI::_RefreshShowKeyFocusState(this, v5);
  else
    v2 = 0;
  v6 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 45) + 136))(
         *(_DWORD *)(**((_DWORD **)this + 45) + 136),
         *((_DWORD *)this + 45));
  if ( v6 >= 0 && v2 )
    AccountActionsUI::SetDefaultFocusableElement(this);
  return v6;
}
