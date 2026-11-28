/*
 * XREFs of sub_18007A78C @ 0x18007A78C
 * Callers:
 *     sub_180078F80 @ 0x180078F80 (sub_180078F80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18007A78C(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned __int16 Atom; // bx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805BD780, 2, 0LL);
  Atom = DirectUI::Value::GetAtom(Value);
  DirectUI::Value::Release(Value);
  return Atom;
}
