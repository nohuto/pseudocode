/*
 * XREFs of ?UnFreeze@ViewControl@@QAEXXZ @ 0x69BADD96
 * Callers:
 *     ?WndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z @ 0x69BAE0DE (-WndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Release@CViewSlider@@QAEKXZ @ 0x69BAD96B (-Release@CViewSlider@@QAEKXZ.c)
 */

void __thiscall ViewControl::UnFreeze(ViewControl *this)
{
  CViewSlider *v2; // ecx
  unsigned __int16 v3; // ax
  DirectUI::Button *Descendent; // eax
  unsigned __int16 v5; // ax
  DirectUI::Button *v6; // eax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // eax
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // eax
  unsigned int v11[4]; // [esp+14h] [ebp-14h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  v2 = (CViewSlider *)*((_DWORD *)this + 44);
  *((_DWORD *)this + 41) = 0;
  *((_DWORD *)this + 44) = 0;
  if ( v2 )
    CViewSlider::Release(v2);
  v11[0] = 0;
  DirectUI::Element::StartDefer(this, v11);
  v12 = 0;
  v3 = StrToID(L"SplitMenuButton");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  DirectUI::Button::SetPressed(Descendent, 0);
  v5 = StrToID(L"ActionButton");
  v6 = DirectUI::Element::FindDescendent(this, v5);
  DirectUI::Button::SetPressed(v6, 0);
  if ( *((_DWORD *)this + 42) )
  {
    *((_DWORD *)this + 42) = 0;
  }
  else
  {
    v7 = StrToID(L"SplitMenuButton");
    v8 = DirectUI::Element::FindDescendent(this, v7);
    DirectUI::Element::SetSelected(v8, 0);
  }
  v9 = StrToID(L"ActionButton");
  v10 = DirectUI::Element::FindDescendent(this, v9);
  DirectUI::Element::SetSelected(v10, 0);
  v12 = 1;
  if ( v11[0] )
    DirectUI::Element::EndDefer(this, v11[0]);
}
