/*
 * XREFs of sub_180583418 @ 0x180583418
 * Callers:
 *     sub_18058334C @ 0x18058334C (sub_18058334C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180583418(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned __int16 Atom; // bx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805D4408, 2, 0LL);
  Atom = DirectUI::Value::GetAtom(Value);
  DirectUI::Value::Release(Value);
  return Atom;
}
