/*
 * XREFs of ?OnPropertyChanged@SharableItemSelectorButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x1037C870
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x101CB6A9 (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ?GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x10238A12 (-GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 */

void __thiscall SharableItemSelectorButton::OnPropertyChanged(
        DirectUI::Element **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct DirectUI::PropertyInfo *v6; // eax
  unsigned int Color; // eax
  unsigned int v8; // eax
  const struct DirectUI::PropertyInfo *v9; // eax
  unsigned int v10; // eax
  const struct DirectUI::PropertyInfo *v11; // eax
  const struct DirectUI::PropertyInfo *v12; // eax
  int v13; // [esp+0h] [ebp-8h]
  int v14; // [esp+0h] [ebp-8h]
  int v15; // [esp+0h] [ebp-8h]
  int v16; // [esp+0h] [ebp-8h]
  int v17; // [esp+0h] [ebp-8h]
  int v18; // [esp+0h] [ebp-8h]
  const struct DirectUI::PropertyInfo *v19; // [esp+4h] [ebp-4h]
  const struct DirectUI::PropertyInfo *v20; // [esp+4h] [ebp-4h]
  const struct DirectUI::PropertyInfo *v21; // [esp+4h] [ebp-4h]
  const struct DirectUI::PropertyInfo *v22; // [esp+4h] [ebp-4h]

  v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::MouseWithinProp();
  if ( DirectUI::PropNotify::IsEqual(a3, (int)a2, v6, v13, v19)
    && DirectUI::Value::GetBool(a5)
    && !DirectUI::TouchButton::GetPressed((DirectUI::TouchButton *)this) )
  {
    Color = CImmersiveColor::GetColor((void *)0x18);
    DirectUI::Element::SetForegroundColor(this[64], Color);
    v8 = CImmersiveColor::GetColor((void *)0x18);
LABEL_8:
    DirectUI::Element::SetForegroundColor(this[65], v8);
    goto LABEL_14;
  }
  v9 = (const struct DirectUI::PropertyInfo *)DirectUI::TouchButton::PressedProp(v14);
  if ( DirectUI::PropNotify::IsEqual(a3, (int)a2, v9, v15, v20) && DirectUI::Value::GetBool(a5) )
  {
    v10 = CImmersiveColor::GetColor((void *)0x19);
    DirectUI::Element::SetForegroundColor(this[64], v10);
    v8 = CImmersiveColor::GetColor((void *)0x19);
    goto LABEL_8;
  }
  v11 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::MouseWithinProp();
  if ( DirectUI::PropNotify::IsEqual(a3, (int)a2, v11, v16, v21) && !DirectUI::Value::GetBool(a5)
    || (v12 = (const struct DirectUI::PropertyInfo *)DirectUI::TouchButton::PressedProp(v17),
        DirectUI::PropNotify::IsEqual(a3, (int)a2, v12, v18, v22))
    && !DirectUI::Value::GetBool(a5) )
  {
    DirectUI::Element::RemoveLocalValue(
      this[64],
      (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ForegroundProp);
    DirectUI::Element::RemoveLocalValue(
      this[65],
      (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ForegroundProp);
  }
LABEL_14:
  DirectUI::TouchButton::OnPropertyChanged((DirectUI::TouchButton *)this, a2, a3, a4, a5);
}
