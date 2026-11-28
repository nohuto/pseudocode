/*
 * XREFs of ?_FailGracefully@CXElementModuleInner@@IAEXPAVElement@DirectUI@@@Z @ 0x69BF25CE
 * Callers:
 *     ?LayoutInitialized@CXElementModuleInner@@UAGJXZ @ 0x69BF1D70 (-LayoutInitialized@CXElementModuleInner@@UAGJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CXElementModuleInner::_FailGracefully(ElementWrapper **this, struct DirectUI::Element *a2)
{
  struct DirectUI::Value *DTBFill; // eax
  DirectUI::Value *v4; // esi
  struct DirectUI::Layout *v5; // [esp+8h] [ebp-20Ch] BYREF
  struct DirectUI::Element *v6; // [esp+Ch] [ebp-208h] BYREF
  WCHAR Buffer[256]; // [esp+10h] [ebp-204h] BYREF

  SafeRelease<IUnknown>(this + 41);
  if ( a2 )
    DirectUI::Element::Destroy(a2, 1);
  v6 = 0;
  DirectUI::Element::Create(0, (struct DirectUI::Element *)this, 0, &v6);
  DirectUI::FillLayout::Create(&v5);
  if ( v6 && v5 )
  {
    DirectUI::Element::SetLayout(v6);
    DirectUI::Element::SetLayoutPos(v6, 4);
    if ( IsAppThemed() && (GetThemeAppProperties() & 2) != 0 )
    {
      DTBFill = DirectUI::Value::CreateDTBFill(L"CONTROLPANEL", 2, 0);
      v4 = DTBFill;
      if ( DTBFill )
      {
        DirectUI::Element::SetValue(
          v6,
          (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::BackgroundProp,
          1,
          DTBFill);
        DirectUI::Value::Release(v4);
      }
    }
    else
    {
      DirectUI::Element::SetBackgroundStdColor(v6, 10005);
    }
    if ( LoadStringW(g_hinst, 0x2222u, Buffer, 256) )
    {
      DirectUI::Element::SetContentString(v6, Buffer);
      DirectUI::Element::SetContentAlign(v6, 5);
    }
    DirectUI::Element::Add((DirectUI::Element *)this, v6);
  }
}
