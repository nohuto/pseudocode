/*
 * XREFs of sub_18043A27C @ 0x18043A27C
 * Callers:
 *     sub_18043A3D4 @ 0x18043A3D4 (sub_18043A3D4.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18043A27C(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DF9C0, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
