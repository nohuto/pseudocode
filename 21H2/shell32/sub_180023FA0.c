/*
 * XREFs of sub_180023FA0 @ 0x180023FA0
 * Callers:
 *     sub_180020D10 @ 0x180020D10 (sub_180020D10.c)
 *     sub_18002FA90 @ 0x18002FA90 (sub_18002FA90.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180022614 @ 0x180022614 (sub_180022614.c)
 *     sub_180022870 @ 0x180022870 (sub_180022870.c)
 *     sub_1800240C4 @ 0x1800240C4 (sub_1800240C4.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_180023FA0(IUnknown **a1, int a2)
{
  HRESULT v4; // r14d
  char v5; // bl
  bool Visible; // al
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  IUnknown **v8; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-10h] BYREF

  ppvOut = 0LL;
  v4 = IUnknown_QueryService(a1[27], &stru_18061FB98, &stru_180620988, &ppvOut);
  v5 = sub_1800240C4();
  Visible = DirectUI::Element::GetVisible((DirectUI::Element *)a1);
  if ( v5 )
  {
    if ( !Visible || a2 )
    {
      v8 = a1;
      v9 = 0;
      DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v9);
      DirectUI::Element::SetVisible((DirectUI::Element *)a1, 1);
      DirectUI::Element::RemoveLocalValue(
        (DirectUI::Element *)a1,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::LayoutPosProp);
      if ( v4 >= 0 )
        PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"StatusBar_Visible", 1);
      sub_180022614((__int64)a1, 0);
      sub_1800D30DC(&v8);
    }
  }
  else if ( Visible || a2 )
  {
    v8 = a1;
    v9 = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v9);
    DirectUI::Element::SetLayoutPos((DirectUI::Element *)a1, -3);
    DirectUI::Element::SetVisible((DirectUI::Element *)a1, 0);
    if ( v4 >= 0 )
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"StatusBar_Visible", 0);
    sub_180022870((__int64)a1);
    sub_1800D30DC(&v8);
  }
  sub_1800056F0((__int64 *)&ppvOut);
}
