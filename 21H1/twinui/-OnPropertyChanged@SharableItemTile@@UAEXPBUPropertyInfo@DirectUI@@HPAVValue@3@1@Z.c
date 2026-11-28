/*
 * XREFs of ?OnPropertyChanged@SharableItemTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x1037B2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x101CB6A9 (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ?GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x10238A12 (-GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?OnPropertyChanged@AnimatedTouchButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x1037AAB0 (-OnPropertyChanged@AnimatedTouchButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?s_SetTileTooltip@@YGXPAVElement@DirectUI@@@Z @ 0x1037BC22 (-s_SetTileTooltip@@YGXPAVElement@DirectUI@@@Z.c)
 */

void __userpurge SharableItemTile::OnPropertyChanged(
        DirectUI::Element **this@<ecx>,
        int a2@<esi>,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  const struct DirectUI::PropertyInfo *v7; // eax
  const struct DirectUI::PropertyInfo *v8; // eax
  const struct DirectUI::PropertyInfo *v9; // eax
  const struct DirectUI::PropertyInfo *v10; // eax
  unsigned int Color; // eax
  unsigned int v12; // eax
  const struct DirectUI::PropertyInfo *v13; // eax
  const struct DirectUI::PropertyInfo *v14; // eax
  int v15; // [esp-4h] [ebp-Ch]
  int v16; // [esp-4h] [ebp-Ch]
  int v17; // [esp-4h] [ebp-Ch]
  int v18; // [esp-4h] [ebp-Ch]
  int v19; // [esp+0h] [ebp-8h]
  struct DirectUI::Element *v20; // [esp+0h] [ebp-8h]
  const struct DirectUI::PropertyInfo *v21; // [esp+0h] [ebp-8h]
  const struct DirectUI::PropertyInfo *v22; // [esp+0h] [ebp-8h]
  const struct DirectUI::PropertyInfo *v23; // [esp+0h] [ebp-8h]
  const struct DirectUI::PropertyInfo *v24; // [esp+0h] [ebp-8h]
  const struct DirectUI::PropertyInfo *v25; // [esp+4h] [ebp-4h]

  v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ExtentProp();
  if ( DirectUI::PropNotify::IsEqual(a4, (int)a3, v7, v19, v25) )
  {
    s_SetTileTooltip(v20);
  }
  else
  {
    v8 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::MouseWithinProp();
    if ( DirectUI::PropNotify::IsEqual(a4, (int)a3, v8, a2, v20) && DirectUI::Value::GetBool(a6)
      || (v9 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::KeyFocusedProp(),
          DirectUI::PropNotify::IsEqual(a4, (int)a3, v9, v15, v21))
      && DirectUI::Value::GetBool(a6)
      && DirectUI::TouchButton::GetShowKeyFocus((DirectUI::TouchButton *)this)
      || (v10 = (const struct DirectUI::PropertyInfo *)DirectUI::TouchButton::ShowKeyFocusProp(),
          DirectUI::PropNotify::IsEqual(a4, (int)a3, v10, v16, v22))
      && DirectUI::Value::GetBool(a6)
      && (*((unsigned __int8 (__thiscall **)(DirectUI::Element **))*this + 34))(this) )
    {
      Color = CImmersiveColor::GetColor((void *)0x39C);
      DirectUI::Element::SetForegroundColor(this[68], Color);
      v12 = CImmersiveColor::GetColor((void *)0x39C);
      DirectUI::Element::SetForegroundColor(this[69], v12);
    }
    else
    {
      v13 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::MouseWithinProp();
      if ( DirectUI::PropNotify::IsEqual(a4, (int)a3, v13, v17, v23)
        && !DirectUI::Value::GetBool(a6)
        && (!(*((unsigned __int8 (__thiscall **)(DirectUI::Element **))*this + 34))(this)
         || !DirectUI::TouchButton::GetShowKeyFocus((DirectUI::TouchButton *)this))
        || (v14 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::KeyFocusedProp(),
            DirectUI::PropNotify::IsEqual(a4, (int)a3, v14, v18, v24))
        && !DirectUI::Value::GetBool(a6)
        && !DirectUI::Element::GetMouseWithin((DirectUI::Element *)this) )
      {
        DirectUI::Element::RemoveLocalValue(
          this[68],
          (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ForegroundProp);
        DirectUI::Element::RemoveLocalValue(
          this[69],
          (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ForegroundProp);
      }
    }
  }
  AnimatedTouchButton::OnPropertyChanged((AnimatedTouchButton *)this, a3, a4, a5, a6);
}
