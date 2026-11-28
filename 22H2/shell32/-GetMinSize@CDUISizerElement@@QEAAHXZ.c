/*
 * XREFs of ?GetMinSize@CDUISizerElement@@QEAAHXZ @ 0x1800347B4
 * Callers:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x18003437C (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x18057FEC0 (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::GetMinSize(CDUISizerElement *this)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_1805AC4B0, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
