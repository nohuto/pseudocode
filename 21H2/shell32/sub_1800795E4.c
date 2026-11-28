/*
 * XREFs of sub_1800795E4 @ 0x1800795E4
 * Callers:
 *     sub_18007923C @ 0x18007923C (sub_18007923C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1800795E4(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805BD5D0, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
