/*
 * XREFs of ?AddDescription@AccountsSettingsUI@@QAEJPBG@Z @ 0x10360991
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AAEX_N@Z @ 0x10362CB9 (-_ShowAppAccountSettings@AccountsSettingsController@@AAEX_N@Z.c)
 * Callees:
 *     ?DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z @ 0x103CCEAB (-DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z.c)
 */

int __thiscall AccountsSettingsUI::AddDescription(AccountsSettingsUI *this, const unsigned __int16 *a2)
{
  int v2; // esi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // ebx
  const unsigned __int16 *v7; // [esp+0h] [ebp-Ch]
  HINSTANCE v8; // [esp+4h] [ebp-8h]

  v2 = 0;
  if ( a2 && *a2 )
  {
    v4 = StrToID(L"eDescriptionText");
    Descendent = DirectUI::Element::FindDescendent(this, v4);
    if ( Descendent )
    {
      v2 = DUI_SetElementTextAndAccName(0, v7, v8);
      if ( v2 >= 0 )
        return DirectUI::Element::SetLayoutPos(Descendent, 1);
    }
    else
    {
      return -2147418113;
    }
  }
  return v2;
}
