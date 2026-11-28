/*
 * XREFs of ?GetGrowTargetFirst@CDUISizerElement@@QAE_NXZ @ 0x698B6724
 * Callers:
 *     ?OnListenedPropertyChanged@CDUISizerElement@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x698B9A00 (-OnListenedPropertyChanged@CDUISizerElement@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValu.c)
 * Callees:
 *     <none>
 */

bool __thiscall CDUISizerElement::GetGrowTargetFirst(CDUISizerElement *this)
{
  DirectUI::Value *Value; // esi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_698016E8, 2, 0);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
