/*
 * XREFs of ?SetShowFocusRectOnKeywithin@CheckboxContentElement@@QAEJ_N@Z @ 0x69C2EC29
 * Callers:
 *     ?OnPropertyChanged@CheckboxElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x69C2E410 (-OnPropertyChanged@CheckboxElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CheckboxContentElement::SetShowFocusRectOnKeywithin(CheckboxContentElement *this, bool a2)
{
  struct DirectUI::Value *Bool; // eax
  DirectUI::Value *v4; // edi
  int v6; // esi

  Bool = DirectUI::Value::CreateBool(a2);
  v4 = Bool;
  if ( !Bool )
    return -2147024882;
  v6 = DirectUI::Element::SetValue(
         this,
         (const struct DirectUI::PropertyInfo *(__stdcall *)())CheckboxContentElement::ShowFocusRectOnKeywithinProp,
         1,
         Bool);
  DirectUI::Value::Release(v4);
  return v6;
}
