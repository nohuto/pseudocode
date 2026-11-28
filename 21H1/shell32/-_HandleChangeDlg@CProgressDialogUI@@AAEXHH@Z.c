/*
 * XREFs of ?_HandleChangeDlg@CProgressDialogUI@@AAEXHH@Z @ 0x69BC272C
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z @ 0x69BC1CA4 (-_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_AnimationFromAction@CProgressDialogUI@@AAEXW4_SPACTION@@@Z @ 0x69BC0F8A (-_AnimationFromAction@CProgressDialogUI@@AAEXW4_SPACTION@@@Z.c)
 *     ?_ChangeFromToFields@CProgressDialogUI@@AAEXXZ @ 0x69BC1117 (-_ChangeFromToFields@CProgressDialogUI@@AAEXXZ.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AAEXXZ @ 0x69BC14B7 (-_ChangeHeader@CProgressDialogUI@@AAEXXZ.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AAEXPAUPDSIZEUPDATE@@@Z @ 0x69BC2CD2 (-_ProcessUpdate@CProgressDialogUI@@AAEXPAUPDSIZEUPDATE@@@Z.c)
 */

void __thiscall CProgressDialogUI::_HandleChangeDlg(CProgressDialogUI *this, int a2, int a3)
{
  int v4; // eax

  *((_DWORD *)this + 102) = 0;
  *((_DWORD *)this + 103) = 0;
  CProgressDialogUI::_ChangeHeader(this, 0);
  CProgressDialogUI::_ChangeFromToFields(this);
  CProgressDialogUI::_ProcessUpdate(this, 0);
  if ( a2 )
  {
    v4 = *((_DWORD *)this + 41);
    if ( *(_DWORD *)(v4 + 124) )
      CProgressDialogUI::_AnimationFromAction(this, *(enum _SPACTION *)(v4 + 120));
  }
}
