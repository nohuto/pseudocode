/*
 * XREFs of sub_1803269C4 @ 0x1803269C4
 * Callers:
 *     sub_180328960 @ 0x180328960 (sub_180328960.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803269C4(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DE4E0, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
