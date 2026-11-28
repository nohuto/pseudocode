/*
 * XREFs of ?OnPropertyChanging@ViewControl@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180106440
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800DA878 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

char __fastcall ViewControl::OnPropertyChanging(
        ViewControl *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  char v9; // bl

  v9 = 0;
  if ( !DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::MouseWithinProp)
    && !DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::KeyFocusedProp)
    && !DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::KeyWithinProp)
    && !DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::MouseFocusedProp)
    && !DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Button::PressedProp)
    && !DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::SelectedProp)
    || !*((_DWORD *)this + 66) )
  {
    return DirectUI::Element::OnPropertyChanging(this, a2, a3, a4, a5);
  }
  return v9;
}
