/*
 * XREFs of ?GetReservedMasterId@CDUISizerElement@@QAEGXZ @ 0x698B6B93
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UAGJXZ @ 0x698B6EA0 (-LayoutInitialized@CDUISizerElement@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

unsigned __int16 __thiscall CDUISizerElement::GetReservedMasterId(CDUISizerElement *this)
{
  DirectUI::Value *Value; // edi
  unsigned __int16 Atom; // si

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_69801774, 2, 0);
  Atom = DirectUI::Value::GetAtom(Value);
  DirectUI::Value::Release(Value);
  return Atom;
}
