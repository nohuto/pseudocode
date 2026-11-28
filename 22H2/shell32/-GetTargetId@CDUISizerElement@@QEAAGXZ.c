/*
 * XREFs of ?GetTargetId@CDUISizerElement@@QEAAGXZ @ 0x180034B7C
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x180033370 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::GetTargetId(CDUISizerElement *this)
{
  DirectUI::Value *Value; // rdi
  unsigned __int16 Atom; // bx

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_1805AC5A0, 2, 0LL);
  Atom = DirectUI::Value::GetAtom(Value);
  DirectUI::Value::Release(Value);
  return Atom;
}
