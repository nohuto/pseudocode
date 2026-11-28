/*
 * XREFs of sub_1805816B4 @ 0x1805816B4
 * Callers:
 *     sub_180581920 @ 0x180581920 (sub_180581920.c)
 *     sub_180581B00 @ 0x180581B00 (sub_180581B00.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall sub_1805816B4(DirectUI::Element *a1, DirectUI::Value **a2)
{
  DirectUI::Value *Value; // rax

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805D42E8, 2, 0LL);
  *a2 = Value;
  return DirectUI::Value::GetString(Value);
}
