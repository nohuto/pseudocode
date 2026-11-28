/*
 * XREFs of sub_1803DF488 @ 0x1803DF488
 * Callers:
 *     sub_1803DF878 @ 0x1803DF878 (sub_1803DF878.c)
 * Callees:
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803DE278 @ 0x1803DE278 (sub_1803DE278.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1803DF488(__int64 a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Button *Descendent; // rax
  unsigned __int16 v4; // ax
  DirectUI::Button *v5; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-20h] BYREF

  *(_DWORD *)(a1 + 264) = 0;
  sub_1803DE278((__int64 *)(a1 + 280));
  v10 = a1;
  v11 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v11);
  v2 = StrToID(L"SplitMenuButton");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v2);
  DirectUI::Button::SetPressed(Descendent, 0);
  v4 = StrToID(L"ActionButton");
  v5 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v4);
  DirectUI::Button::SetPressed(v5, 0);
  if ( *(_DWORD *)(a1 + 268) )
  {
    *(_DWORD *)(a1 + 268) = 0;
  }
  else
  {
    v6 = StrToID(L"SplitMenuButton");
    v7 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v6);
    DirectUI::Element::SetSelected(v7, 0);
  }
  v8 = StrToID(L"ActionButton");
  v9 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v8);
  DirectUI::Element::SetSelected(v9, 0);
  sub_1800D30DC((__int64)&v10);
}
