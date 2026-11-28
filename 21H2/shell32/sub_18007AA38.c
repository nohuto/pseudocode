/*
 * XREFs of sub_18007AA38 @ 0x18007AA38
 * Callers:
 *     sub_180079CF0 @ 0x180079CF0 (sub_180079CF0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18007AA38(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805BD7E0, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
