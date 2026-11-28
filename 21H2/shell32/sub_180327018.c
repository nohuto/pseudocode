/*
 * XREFs of sub_180327018 @ 0x180327018
 * Callers:
 *     sub_180328770 @ 0x180328770 (sub_180328770.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180327018(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DE690, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
