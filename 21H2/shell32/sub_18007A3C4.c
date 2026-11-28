/*
 * XREFs of sub_18007A3C4 @ 0x18007A3C4
 * Callers:
 *     sub_180079F8C @ 0x180079F8C (sub_180079F8C.c)
 *     sub_180581240 @ 0x180581240 (sub_180581240.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18007A3C4(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805BD690, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
