/*
 * XREFs of ?OnEvent@CProgressDialogUI@@EAEXPAUEvent@DirectUI@@@Z @ 0x69BBFD40
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?_SetExpandedState@CProgressDialogUI@@AAEJHH@Z @ 0x69BC2DB6 (-_SetExpandedState@CProgressDialogUI@@AAEJHH@Z.c)
 *     ?_UserCancelled@CProgressDialogUI@@AAEXXZ @ 0x69BC494C (-_UserCancelled@CProgressDialogUI@@AAEXXZ.c)
 *     ?_UserPaused@CProgressDialogUI@@AAEXXZ @ 0x69BC4B0D (-_UserPaused@CProgressDialogUI@@AAEXXZ.c)
 */

void __thiscall CProgressDialogUI::OnEvent(CProgressDialogUI *this, struct DirectUI::Event *a2)
{
  int v3; // eax
  int v4; // [esp+Ch] [ebp-4h] BYREF

  if ( *((_DWORD *)a2 + 3) == 2 )
  {
    v4 = DirectUI::Button::Click;
    if ( operator==((_DWORD *)a2 + 1, &v4) )
    {
      v3 = *(_DWORD *)a2;
      if ( *((_DWORD *)this + 52) == *(_DWORD *)a2 )
      {
        CProgressDialogUI::_SetExpandedState(this, 1, 1);
      }
      else if ( *((_DWORD *)this + 53) == v3 )
      {
        CProgressDialogUI::_SetExpandedState(this, 0, 1);
      }
      else if ( *((_DWORD *)this + 50) == v3 )
      {
        CProgressDialogUI::_UserCancelled(this);
      }
      else if ( *((_DWORD *)this + 51) == v3 )
      {
        CProgressDialogUI::_UserPaused(this);
      }
    }
  }
  DirectUI::HWNDElement::OnEvent(this, a2);
}
