/*
 * XREFs of ?GetCheckboxInnerAlign@CheckboxElement@@QAE?AW4CHECKBOX_ALIGN@@XZ @ 0x69C2DEAF
 * Callers:
 *     ?_CreateAndAddGlyph@CheckboxElement@@AAEJXZ @ 0x69C2ED86 (-_CreateAndAddGlyph@CheckboxElement@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CheckboxElement::GetCheckboxInnerAlign(DirectUI::Element *this)
{
  DirectUI::Value *Value; // edi
  int Int; // esi

  Value = DirectUI::Element::GetValue(
            this,
            (const struct DirectUI::PropertyInfo *(__stdcall *)())CheckboxElement::CheckboxInnerAlignProp,
            2,
            0);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
