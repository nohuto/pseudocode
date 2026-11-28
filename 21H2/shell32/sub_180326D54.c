/*
 * XREFs of sub_180326D54 @ 0x180326D54
 * Callers:
 *     sub_180328770 @ 0x180328770 (sub_180328770.c)
 *     sub_1803288A0 @ 0x1803288A0 (sub_1803288A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180326D54(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DE670, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
