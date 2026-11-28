/*
 * XREFs of ?OnListenedEvent@AccountsSettingsController@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x103626A0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x101A9B9B (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?Create@AccountsSettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@_NPAPAV1@@Z @ 0x10360B6A (-Create@AccountsSettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@_NPAPAV1@@Z.c)
 *     ?Destroy@AccountsSettingsUI@@QAEJXZ @ 0x10360D3D (-Destroy@AccountsSettingsUI@@QAEJXZ.c)
 *     ?Show@AccountsSettingsUI@@QAEJPAUIImmersiveMonitor@@@Z @ 0x10360F89 (-Show@AccountsSettingsUI@@QAEJPAUIImmersiveMonitor@@@Z.c)
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AAEX_N@Z @ 0x10362CB9 (-_ShowAppAccountSettings@AccountsSettingsController@@AAEX_N@Z.c)
 *     ?_ShowProgressUI@AccountsSettingsController@@AAEXXZ @ 0x10362E01 (-_ShowProgressUI@AccountsSettingsController@@AAEXXZ.c)
 */

void __userpurge AccountsSettingsController::OnListenedEvent(
        AccountsSettingsController *this@<ecx>,
        bool a2@<bl>,
        struct DirectUI::Element *a3,
        struct DirectUI::Event *a4)
{
  int v5; // ecx
  bool v6; // zf
  struct AccountsSettingsUI **v7; // [esp+0h] [ebp-Ch]
  HWND *v8; // [esp+8h] [ebp-4h] BYREF

  if ( !a4 )
    return;
  if ( *((_DWORD *)a4 + 3) == 1 )
  {
    v8 = (HWND *)DirectUI::Element::KeyboardNavigate;
    if ( operator==((_DWORD *)a4 + 1, &v8) && *((_DWORD *)a4 + 5) == 12 && *(_DWORD *)a4 == *((_DWORD *)this + 5) )
      *((_BYTE *)a4 + 8) = 1;
  }
  if ( *((_DWORD *)a4 + 3) )
    return;
  v5 = *((_DWORD *)a4 + 1);
  if ( v5 == AccountsSettingsUIEvent::ShowProgress )
  {
    AccountsSettingsController::_ShowProgressUI((AccountsSettingsController *)((char *)this - 28));
LABEL_28:
    *((_BYTE *)a4 + 8) = 1;
    return;
  }
  if ( v5 == AccountsSettingsUIEvent::MaxProgressComplete )
  {
    AccountsSettingsController::_ShowAppAccountSettings((AccountsSettingsController *)((char *)this - 28), 1);
    goto LABEL_28;
  }
  if ( v5 == AccountsSettingsUIEvent::MinProgressComplete )
  {
    if ( *((_BYTE *)this + 52) )
      AccountsSettingsController::_ShowAppAccountSettings(
        (AccountsSettingsController *)((char *)this - 28),
        *((_BYTE *)this + 53));
    goto LABEL_28;
  }
  if ( v5 == AccountsSettingsUIEvent::AppAccountSettingsRetrieved )
  {
    v6 = v5 == AccountsSettingsUIEvent::AppAccountSettingError;
    goto LABEL_23;
  }
  v6 = v5 == AccountsSettingsUIEvent::AppAccountSettingError;
  if ( v5 == AccountsSettingsUIEvent::AppAccountSettingError )
  {
LABEL_23:
    *((_BYTE *)this + 53) = v6;
    LOBYTE(v8) = v6;
    if ( **((_DWORD **)this + 10) || !**((_DWORD **)this + 11) && **((_DWORD **)this + 12) )
      AccountsSettingsController::_ShowAppAccountSettings((AccountsSettingsController *)((char *)this - 28), (bool)v8);
    else
      *((_BYTE *)this + 52) = 1;
    goto LABEL_28;
  }
  v8 = (HWND *)DirectUI::TouchButton::Click;
  if ( operator==((_DWORD *)a4 + 1, &v8) && a3 == *((struct DirectUI::Element **)this + 6) )
  {
    if ( AccountsSettingsUI::Create(
           *((struct AppInfo **)this + 2),
           (struct AppInfo *)1,
           (struct IPopupBase *)&v8,
           a2,
           v7) >= 0
      && AccountsSettingsUI::Show(v8, 0) < 0 )
    {
      AccountsSettingsUI::Destroy((AccountsSettingsUI *)v8);
    }
    goto LABEL_28;
  }
}
