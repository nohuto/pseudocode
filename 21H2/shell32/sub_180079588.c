/*
 * XREFs of sub_180079588 @ 0x180079588
 * Callers:
 *     sub_18007923C @ 0x18007923C (sub_18007923C.c)
 *     sub_18007AA94 @ 0x18007AA94 (sub_18007AA94.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180079588(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805BD600, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
