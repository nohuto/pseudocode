/*
 * XREFs of ?_AnimationFromAction@CProgressDialogUI@@AAEXW4_SPACTION@@@Z @ 0x69BC0F8A
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z @ 0x69BC1CA4 (-_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_DisplayDialog@CProgressDialogUI@@AAEXXZ @ 0x69BC23AC (-_DisplayDialog@CProgressDialogUI@@AAEXXZ.c)
 *     ?_HandleChangeDlg@CProgressDialogUI@@AAEXHH@Z @ 0x69BC272C (-_HandleChangeDlg@CProgressDialogUI@@AAEXHH@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CProgressDialogUI::_AnimationFromAction(CProgressDialogUI *this, enum _SPACTION a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Movie *Descendent; // esi

  if ( *((_DWORD *)this + 58) )
  {
    if ( *((_DWORD *)this + 61) )
    {
      v3 = StrToID(L"headeranimation");
      Descendent = DirectUI::Element::FindDescendent(this, v3);
      DirectUI::Movie::LoadFromResource(Descendent, g_hinst, dword_6988B54C[4 * a2]);
      DirectUI::Movie::Play(Descendent);
    }
  }
}
