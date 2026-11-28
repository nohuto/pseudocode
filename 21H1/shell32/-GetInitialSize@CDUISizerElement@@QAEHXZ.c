/*
 * XREFs of ?GetInitialSize@CDUISizerElement@@QAEHXZ @ 0x698B6750
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QAEJXZ @ 0x698B6D71 (-LoadFromStream@CDUISizerElement@@QAEJXZ.c)
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AAEJPAH@Z @ 0x698BED11 (-_ReadSizeFromPropBag@CDUISizerElement@@AAEJPAH@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CDUISizerElement::GetInitialSize(CDUISizerElement *this)
{
  DirectUI::Value *Value; // edi
  int Int; // esi

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_698017C8, 2, 0);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
