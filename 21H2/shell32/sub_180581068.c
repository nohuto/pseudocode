/*
 * XREFs of sub_180581068 @ 0x180581068
 * Callers:
 *     sub_1805810D0 @ 0x1805810D0 (sub_1805810D0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180581068(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805D4258, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
