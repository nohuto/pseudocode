/*
 * XREFs of ?OnPropertyChanged@SelectorButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698B9D30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ?OnPropertyChanged@Button3d@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698B9F90 (-OnPropertyChanged@Button3d@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 */

void __thiscall SelectorButton::OnPropertyChanged(
        SelectorButton *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct DirectUI::PropertyInfo *v6; // eax
  const struct DirectUI::PropertyInfo *v7; // eax
  bool Selected; // al
  int v9; // [esp+0h] [ebp-4h]
  int v10; // [esp+0h] [ebp-4h]
  const struct DirectUI::PropertyInfo *savedregs; // [esp+4h] [ebp+0h]
  const struct DirectUI::PropertyInfo *savedregsa; // [esp+4h] [ebp+0h]

  v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Button::PressedProp();
  if ( DirectUI::PropNotify::IsEqual(v6, v9, savedregs) && !(unsigned __int8)DirectUI::Value::GetBool(a5)
    || (v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::SelectedProp(),
        DirectUI::PropNotify::IsEqual(v7, v10, savedregsa)) )
  {
    Selected = DirectUI::Element::GetSelected(this);
    DirectUI::Button::SetPressed(this, Selected);
  }
  Button3d::OnPropertyChanged(this, a2, a3, a4, a5);
}
