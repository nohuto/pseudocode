/*
 * XREFs of ?_AddProviderAddAccountLink@AccountsSettingsController@@AAEXXZ @ 0x1036298C
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AAEX_N@Z @ 0x10362CB9 (-_ShowAppAccountSettings@AccountsSettingsController@@AAEX_N@Z.c)
 * Callees:
 *     ?ShowProviderAddAccountLink@AccountsSettingsUI@@QAEJPAPAVElement@DirectUI@@@Z @ 0x10361043 (-ShowProviderAddAccountLink@AccountsSettingsUI@@QAEJPAPAVElement@DirectUI@@@Z.c)
 */

void __thiscall AccountsSettingsController::_AddProviderAddAccountLink(AccountsSettingsController *this)
{
  DirectUI::Element **v2; // edi
  bool v3; // zf
  DirectUI::Element *v4; // ecx

  if ( !*((_BYTE *)this + 124) )
  {
    if ( *((_BYTE *)this + 84) )
    {
      v2 = (DirectUI::Element **)((char *)this + 52);
      if ( AccountsSettingsUI::ShowProviderAddAccountLink(
             *((AccountsSettingsUI **)this + 15),
             (struct DirectUI::Element **)this + 13) >= 0 )
      {
        v3 = *((_DWORD *)this + 12) == 0;
        v4 = *v2;
        *((_DWORD *)this + 11) = *v2;
        if ( v3 )
          *((_DWORD *)this + 12) = v4;
        DirectUI::Element::AddListener(v4, (AccountsSettingsController *)((char *)this + 28));
      }
    }
  }
}
