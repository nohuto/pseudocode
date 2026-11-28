/*
 * XREFs of sub_18007AAD8 @ 0x18007AAD8
 * Callers:
 *     sub_18007923C @ 0x18007923C (sub_18007923C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18007AAD8(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805BD810, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
