/*
 * XREFs of sub_18042DDEC @ 0x18042DDEC
 * Callers:
 *     sub_18042E9E0 @ 0x18042E9E0 (sub_18042E9E0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18042DDEC(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DF820, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
