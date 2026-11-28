/*
 * XREFs of sub_180023430 @ 0x180023430
 * Callers:
 *     sub_180023230 @ 0x180023230 (sub_180023230.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall sub_180023430(DirectUI::Element *a1, DirectUI::Value **a2)
{
  DirectUI::Value *Value; // rax

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DF750, 2, 0LL);
  *a2 = Value;
  return DirectUI::Value::GetString(Value);
}
