/*
 * XREFs of sub_180438638 @ 0x180438638
 * Callers:
 *     sub_180438730 @ 0x180438730 (sub_180438730.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180438638(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805D4228, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
