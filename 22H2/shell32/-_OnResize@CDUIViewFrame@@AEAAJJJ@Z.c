/*
 * XREFs of ?_OnResize@CDUIViewFrame@@AEAAJJJ@Z @ 0x1800C24A8
 * Callers:
 *     ?_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800C2360 (-_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800499CC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDUIViewFrame::_OnResize(DirectUI::Element **this, int a2, int a3)
{
  DirectUI::Element *v7; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-30h] BYREF

  DisableAnimations(this);
  v7 = this[15];
  v8 = 0;
  DirectUI::Element::StartDefer(v7, &v8);
  DirectUI::Element::SetWidth(this[15], a2);
  DirectUI::Element::SetHeight(this[15], a3);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v7);
  EnableAnimations();
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v7);
  return 0LL;
}
