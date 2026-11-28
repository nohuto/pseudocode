/*
 * XREFs of ?OnPropertyChanged@CheckboxElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x69C2E410
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ElementSetValue @ 0x69C2DD2D (ElementSetValue.c)
 *     ?GetShowMouseFocusedOnMouseWithin@CheckboxElement@@QAE_NXZ @ 0x69C2DFB3 (-GetShowMouseFocusedOnMouseWithin@CheckboxElement@@QAE_NXZ.c)
 *     ?SetCheckboxElementMouseWithin@CheckboxButtonElement@@QAEJ_N@Z @ 0x69C2EA59 (-SetCheckboxElementMouseWithin@CheckboxButtonElement@@QAEJ_N@Z.c)
 *     ?SetShowFocusRectOnKeywithin@CheckboxContentElement@@QAEJ_N@Z @ 0x69C2EC29 (-SetShowFocusRectOnKeywithin@CheckboxContentElement@@QAEJ_N@Z.c)
 *     ?_SetCheckedState@CheckboxElement@@AAEJW4CHECKED_STATE@@@Z @ 0x69C2F76C (-_SetCheckedState@CheckboxElement@@AAEJW4CHECKED_STATE@@@Z.c)
 */

void __thiscall CheckboxElement::OnPropertyChanged(
        DirectUI::Element **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct DirectUI::PropertyInfo *v6; // eax
  const struct DirectUI::PropertyInfo *v7; // eax
  int v8; // edx
  int v9; // ecx
  CheckboxButtonElement *v10; // esi
  char Bool; // al
  int v12; // edx
  int v13; // ecx
  DirectUI::Element *v14; // esi
  const struct DirectUI::PropertyInfo *v15; // eax
  int v16; // edx
  int v17; // ecx
  int Int; // eax
  int v19; // edx
  int v20; // ecx
  CheckboxContentElement *v21; // esi
  char v22; // al
  int v23; // [esp+0h] [ebp-Ch]
  int v24; // [esp+0h] [ebp-Ch]
  int v25; // [esp+0h] [ebp-Ch]
  int v26; // [esp+0h] [ebp-Ch]
  int v27; // [esp+0h] [ebp-Ch]
  int v28; // [esp+0h] [ebp-Ch]
  const struct DirectUI::PropertyInfo *v29; // [esp+4h] [ebp-8h]
  const struct DirectUI::PropertyInfo *v30; // [esp+4h] [ebp-8h]
  const struct DirectUI::PropertyInfo *v31; // [esp+4h] [ebp-8h]
  const struct DirectUI::PropertyInfo *v32; // [esp+4h] [ebp-8h]
  const struct DirectUI::PropertyInfo *v33; // [esp+4h] [ebp-8h]
  const struct DirectUI::PropertyInfo *v34; // [esp+4h] [ebp-8h]

  v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ClassProp();
  if ( DirectUI::PropNotify::IsEqual(a3, (int)a2, v6, v23, v29) )
  {
    ElementSetValue(this[38], a2, a5, (DirectUI::Element *)this);
    ElementSetValue(this[39], a2, a5, (DirectUI::Element *)this);
  }
  else
  {
    v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::MouseWithinProp();
    if ( DirectUI::PropNotify::IsEqual(a3, (int)a2, v7, v24, v30) )
    {
      if ( CheckboxElement::GetShowMouseFocusedOnMouseWithin((CheckboxElement *)this) )
      {
        v10 = this[38];
        Bool = DirectUI::Value::GetBool(a5);
        CheckboxButtonElement::SetCheckboxElementMouseWithin(v10, Bool);
      }
    }
    else if ( DirectUI::PropNotify::IsEqual(v8, v9, (const struct DirectUI::PropertyInfo *)&off_69818AE4, v25, v31) )
    {
      v14 = this[38];
      v15 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentAlignProp();
      DirectUI::Element::SetValue(v14, v15, 1, a5);
    }
    else if ( DirectUI::PropNotify::IsEqual(v12, v13, (const struct DirectUI::PropertyInfo *)&off_69818AC8, v26, v32) )
    {
      Int = DirectUI::Value::GetInt(a5);
      CheckboxElement::_SetCheckedState(this, Int);
    }
    else if ( DirectUI::PropNotify::IsEqual(v16, v17, (const struct DirectUI::PropertyInfo *)&off_69818A58, v27, v33) )
    {
      v21 = this[39];
      v22 = DirectUI::Value::GetBool(a5);
      CheckboxContentElement::SetShowFocusRectOnKeywithin(v21, v22);
    }
    else if ( DirectUI::PropNotify::IsEqual(v19, v20, (const struct DirectUI::PropertyInfo *)&off_69818A74, v28, v34) )
    {
      this[41] = (DirectUI::Element *)DirectUI::Value::GetString(a5);
    }
  }
  DirectUI::AccessibleButton::OnPropertyChanged((DirectUI::AccessibleButton *)this, a2, a3, a4, a5);
}
