/*
 * XREFs of ?OnEvent@CInfoBar@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF29E0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_DoPopupMenu@CInfoBar@@AAEJXZ @ 0x69BF2C9A (-_DoPopupMenu@CInfoBar@@AAEJXZ.c)
 */

void __thiscall CInfoBar::OnEvent(CInfoBar *this, struct DirectUI::Event *a2)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // eax
  int v9; // [esp+10h] [ebp-1Ch] BYREF
  DirectUI::Element *v10; // [esp+14h] [ebp-18h]
  unsigned int v11[4]; // [esp+18h] [ebp-14h] BYREF
  int v12; // [esp+28h] [ebp-4h]

  if ( *((_DWORD *)a2 + 3) != 2 )
    goto LABEL_14;
  v3 = StrToID(L"InfoBarRoot");
  if ( *(struct DirectUI::Element **)a2 == DirectUI::Element::FindDescendent(this, v3) )
  {
    v9 = DirectUI::Button::Click;
    if ( operator==((_DWORD *)a2 + 1, &v9) || (v9 = DirectUI::Button::Context, operator==((_DWORD *)a2 + 1, &v9)) )
    {
      if ( CInfoBar::_DoPopupMenu(this) == 1 )
        DirectUI::Element::Destroy(this, 1);
      *((_BYTE *)a2 + 8) = 1;
      return;
    }
  }
  v4 = StrToID(L"Close");
  if ( *(struct DirectUI::Element **)a2 != DirectUI::Element::FindDescendent(this, v4)
    || (v9 = DirectUI::Button::Click, !operator==((_DWORD *)a2 + 1, &v9)) )
  {
LABEL_14:
    DirectUI::Element::OnEvent(this, a2);
    return;
  }
  v10 = this;
  v11[0] = 0;
  DirectUI::Element::StartDefer(this, v11);
  v12 = 0;
  v5 = StrToID(L"Message");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  DirectUI::Element::SetVisible(Descendent, 0);
  v7 = StrToID(L"Close");
  v8 = DirectUI::Element::FindDescendent(this, v7);
  DirectUI::Element::SetVisible(v8, 0);
  if ( v11[0] )
  {
    DirectUI::Element::EndDefer(v10, v11[0]);
    v11[0] = 0;
  }
  DirectUI::Element::Destroy(this, 1);
  *((_BYTE *)a2 + 8) = 1;
  v12 = 1;
  if ( v11[0] )
    DirectUI::Element::EndDefer(v10, v11[0]);
}
