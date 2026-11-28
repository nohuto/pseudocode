/*
 * XREFs of ?GetShowMouseFocusedOnMouseWithin@CheckboxElement@@QAE_NXZ @ 0x69C2DFB3
 * Callers:
 *     ?OnPropertyChanged@CheckboxElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x69C2E410 (-OnPropertyChanged@CheckboxElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall CheckboxElement::GetShowMouseFocusedOnMouseWithin(CheckboxElement *this)
{
  DirectUI::Value *Value; // esi
  char Bool; // bl

  Value = DirectUI::Element::GetValue(
            this,
            (const struct DirectUI::PropertyInfo *(__stdcall *)())CheckboxElement::ShowMouseFocusedOnMouseWithinProp,
            2,
            0);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
