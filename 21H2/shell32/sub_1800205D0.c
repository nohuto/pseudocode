/*
 * XREFs of sub_1800205D0 @ 0x1800205D0
 * Callers:
 *     sub_18004C620 @ 0x18004C620 (sub_18004C620.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800205D0(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DECB0, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
