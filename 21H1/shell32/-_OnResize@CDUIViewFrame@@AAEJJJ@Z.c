/*
 * XREFs of ?_OnResize@CDUIViewFrame@@AAEJJJ@Z @ 0x698DC55B
 * Callers:
 *     ?_DUIHostWndProc@CDUIViewFrame@@CGJPAUHWND__@@IIJ@Z @ 0x698DC320 (-_DUIHostWndProc@CDUIViewFrame@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CDUIViewFrame::_OnResize(CDUIViewFrame *this, int a2, int a3)
{
  DirectUI::Element *v4; // ecx
  DirectUI::Element *v6; // [esp+10h] [ebp-18h]
  unsigned int v7[4]; // [esp+14h] [ebp-14h] BYREF
  int v8; // [esp+24h] [ebp-4h]

  DisableAnimations();
  v4 = (DirectUI::Element *)*((_DWORD *)this + 15);
  v7[0] = 0;
  v6 = v4;
  DirectUI::Element::StartDefer(v4, v7);
  v8 = 0;
  DirectUI::Element::SetWidth(*((DirectUI::Element **)this + 15), a2);
  DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 15), a3);
  if ( v7[0] )
  {
    DirectUI::Element::EndDefer(v6, v7[0]);
    v7[0] = 0;
  }
  EnableAnimations();
  v8 = 1;
  if ( v7[0] )
    DirectUI::Element::EndDefer(v6, v7[0]);
  return 0;
}
