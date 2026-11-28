/*
 * XREFs of sub_1800234C8 @ 0x1800234C8
 * Callers:
 *     sub_180022120 @ 0x180022120 (sub_180022120.c)
 *     sub_180023230 @ 0x180023230 (sub_180023230.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1800234C8(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DF790, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
