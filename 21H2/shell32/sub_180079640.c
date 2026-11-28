/*
 * XREFs of sub_180079640 @ 0x180079640
 * Callers:
 *     sub_18007923C @ 0x18007923C (sub_18007923C.c)
 *     sub_18007A6E8 @ 0x18007A6E8 (sub_18007A6E8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180079640(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805BD5A0, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
