/*
 * XREFs of sub_1800233D4 @ 0x1800233D4
 * Callers:
 *     sub_18002318C @ 0x18002318C (sub_18002318C.c)
 *     sub_180023230 @ 0x180023230 (sub_180023230.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800233D4(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DF760, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
