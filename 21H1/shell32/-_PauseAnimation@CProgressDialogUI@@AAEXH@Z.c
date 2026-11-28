/*
 * XREFs of ?_PauseAnimation@CProgressDialogUI@@AAEXH@Z @ 0x69BC2C86
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z @ 0x69BC1CA4 (-_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_UserPaused@CProgressDialogUI@@AAEXXZ @ 0x69BC4B0D (-_UserPaused@CProgressDialogUI@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CProgressDialogUI::_PauseAnimation(CProgressDialogUI *this, int a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Movie *Descendent; // ecx

  if ( *((_DWORD *)this + 61) && *((_DWORD *)this + 58) )
  {
    v3 = StrToID(L"headeranimation");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    if ( a2 )
      DirectUI::Movie::Pause(Descendent);
    else
      DirectUI::Movie::Resume(Descendent);
  }
}
