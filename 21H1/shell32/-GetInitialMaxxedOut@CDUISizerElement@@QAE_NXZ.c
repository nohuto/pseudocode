/*
 * XREFs of ?GetInitialMaxxedOut@CDUISizerElement@@QAE_NXZ @ 0x698B677C
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QAEJXZ @ 0x698B6D71 (-LoadFromStream@CDUISizerElement@@QAEJXZ.c)
 * Callees:
 *     <none>
 */

bool __thiscall CDUISizerElement::GetInitialMaxxedOut(CDUISizerElement *this)
{
  DirectUI::Value *Value; // esi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_698017AC, 2, 0);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
