/*
 * XREFs of ?OnEvent@AccountsSettingsButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x103615D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??8@YG_NABQ6G?AVUID@@XZABV0@@Z @ 0x10283F58 (--8@YG_NABQ6G-AVUID@@XZABV0@@Z.c)
 *     ?Create@AccountActionsUI@@SGJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupBase@@IPBG3W4ACCOUNT_ACTION@@PAPAV1@@Z @ 0x103634AC (-Create@AccountActionsUI@@SGJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupBase@@IPBG3W4ACCOUNT_ACTIO.c)
 *     ?Destroy@AccountActionsUI@@QAEJXZ @ 0x103635AD (-Destroy@AccountActionsUI@@QAEJXZ.c)
 *     ?Show@AccountActionsUI@@QAEJXZ @ 0x10363A1B (-Show@AccountActionsUI@@QAEJXZ.c)
 */

void __thiscall AccountsSettingsButton::OnEvent(AccountsSettingsButton *this, struct DirectUI::Event *a2)
{
  AccountActionsUI *v3; // eax
  AccountActionsUI *v4; // [esp+8h] [ebp-4h] BYREF

  if ( *((_DWORD *)a2 + 3) )
    goto LABEL_12;
  v4 = (AccountActionsUI *)DirectUI::TouchButton::Click;
  if ( !operator==(&v4, (_DWORD *)a2 + 1) )
    goto LABEL_12;
  if ( *((_DWORD *)this + 75) )
  {
    if ( *((_DWORD *)a2 + 9) != 1 )
      (*(void (__thiscall **)(AccountsSettingsButton *))(*(_DWORD *)this + 84))(this);
    if ( AccountActionsUI::Create(
           *((_DWORD *)this + 72),
           *((_DWORD *)this + 64),
           *((_DWORD *)this + 74),
           *((_DWORD *)this + 66),
           *((_DWORD *)this + 69),
           *((_DWORD *)this + 73),
           &v4) >= 0
      && AccountActionsUI::Show(v4) < 0 )
    {
      AccountActionsUI::Destroy(v4);
    }
  }
  else
  {
    v3 = (AccountActionsUI *)*((_DWORD *)this + 65);
    v4 = v3;
    if ( !v3 )
      goto LABEL_12;
    (**(void (__thiscall ***)(AccountActionsUI *, _DWORD))v3)(v4, *((_DWORD *)this + 64));
  }
  *((_BYTE *)a2 + 8) = 1;
LABEL_12:
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::TouchButton::OnEvent(this, a2);
}
