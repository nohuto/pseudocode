/*
 * XREFs of ?GetReservedTargetId@CDUISizerElement@@QAEGXZ @ 0x698B6CE7
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UAGJXZ @ 0x698B6EA0 (-LayoutInitialized@CDUISizerElement@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

unsigned __int16 __thiscall CDUISizerElement::GetReservedTargetId(CDUISizerElement *this)
{
  DirectUI::Value *Value; // edi
  unsigned __int16 Atom; // si

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_6980173C, 2, 0);
  Atom = DirectUI::Value::GetAtom(Value);
  DirectUI::Value::Release(Value);
  return Atom;
}
