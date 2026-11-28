/*
 * XREFs of ?OnEvent@AccountActionsUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x10363790
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x101A9B9B (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?_PerformAction@AccountActionsUI@@AAEXW4ACCOUNT_ACTION@@@Z @ 0x10363D38 (-_PerformAction@AccountActionsUI@@AAEXW4ACCOUNT_ACTION@@@Z.c)
 */

void __thiscall AccountActionsUI::OnEvent(AccountActionsUI *this, struct DirectUI::Event *a2)
{
  int v3; // eax
  int v4; // [esp+Ch] [ebp-4h] BYREF

  if ( *((_DWORD *)a2 + 3) != 2 )
    goto LABEL_18;
  v4 = DirectUI::TouchButton::Click;
  if ( operator==((_DWORD *)a2 + 1, &v4) )
  {
    v3 = *(_DWORD *)a2;
    if ( *(_DWORD *)a2 == *((_DWORD *)this + 47) )
    {
      AccountActionsUI::_PerformAction(this, 1);
LABEL_13:
      *((_BYTE *)a2 + 8) = 1;
      goto LABEL_14;
    }
    if ( v3 == *((_DWORD *)this + 49) )
    {
      AccountActionsUI::_PerformAction(this, 4);
      goto LABEL_13;
    }
    if ( v3 == *((_DWORD *)this + 50) )
    {
      AccountActionsUI::_PerformAction(this, 8);
      goto LABEL_13;
    }
    if ( v3 == *((_DWORD *)this + 48) )
    {
      AccountActionsUI::_PerformAction(this, 2);
      goto LABEL_13;
    }
    if ( v3 == *((_DWORD *)this + 51) )
    {
      AccountActionsUI::_PerformAction(this, 16);
      goto LABEL_13;
    }
  }
LABEL_14:
  v4 = DirectUI::Element::KeyboardNavigate;
  if ( operator==((_DWORD *)a2 + 1, &v4) && *((_DWORD *)a2 + 5) == 12 && *(_DWORD *)a2 == *((_DWORD *)this + 52) )
    *((_BYTE *)a2 + 8) = 1;
LABEL_18:
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnEvent(this, a2);
}
